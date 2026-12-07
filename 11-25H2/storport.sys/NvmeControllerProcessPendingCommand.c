/*
 * XREFs of NvmeControllerProcessPendingCommand
 * Callers:
 *     NvmeAdapterActiveCondition
 *     NvmeCompletionDpcRoutine
 *     NvmeControllerProcessCommand
 *     StorRefillShadowQueue
 *     StorRestartDeviceCommandQueue
 * Callees:
 *     NvmeControllerSendNonReadWriteCommand
 *     StorCheckDpcWatchdogTimerExpire
 */

bool __fastcall NvmeControllerProcessPendingCommand(__int64 a1, int a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v5; // rsi
  _DWORD *v6; // rdx
  int v9; // r8d
  _DWORD *v10; // r15
  __int64 i; // rbx
  unsigned int v12; // eax
  unsigned __int16 *v13; // r14
  KIRQL v14; // bp
  __int64 v15; // r9
  signed __int32 v16; // r8d
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ebp
  int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // eax
  bool v27; // al
  _DWORD *v29; // [rsp+30h] [rbp-58h]
  int v30; // [rsp+98h] [rbp+10h]

  LODWORD(v5) = a2;
  v6 = g_CpuInfo;
  v29 = g_CpuInfo;
  v9 = v5;
  v30 = v5;
  v10 = 0LL;
  while ( 2 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 1024) + 8LL * (unsigned int)v5 + 64);
          !*(_DWORD *)i && *(_DWORD *)(i + 48) == *(_DWORD *)(i + 52);
          i = *(_QWORD *)(*(_QWORD *)(a1 + 1024) + 8 * v5 + 64) )
    {
      v12 = v5 + 1;
      v5 = 0LL;
      if ( v12 < v6[2] )
      {
        v5 = v12;
      }
      if ( v9 == (_DWORD)v5 )
      {
        return a4 == 0LL;
      }
    }
    v13 = 0LL;
    v14 = KfRaiseIrql(2u);
    do
    {
      v15 = *(unsigned int *)(i + 52);
      if ( (_DWORD)v15 == *(_DWORD *)(i + 48) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)i, 0, 1) == 1 )
        {
          v25 = *(_QWORD *)(i + 24);
          if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 20LL) == 1 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v25 + 956));
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 16) + 952LL));
          }
        }
        KeLowerIrql(v14);
        goto LABEL_56;
      }
      v16 = 0;
      if ( (unsigned int)(v15 + 1) < *(_DWORD *)(*(_QWORD *)(i + 16) + 4LL) )
      {
        v16 = v15 + 1;
      }
    }
    while ( (_DWORD)v15 != _InterlockedCompareExchange((volatile signed __int32 *)(i + 52), v16, v15) );
    do
    {
      v10 = (_DWORD *)_InterlockedExchange64((volatile __int64 *)(8 * v15 + *(_QWORD *)(i + 56)), (__int64)v10);
    }
    while ( !v10 );
    if ( !*(_DWORD *)(*(_QWORD *)(i + 16) + 16LL)
      && (*(_DWORD *)i == 2 || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(i + 32) + 16LL * *(unsigned int *)(i + 8)))) )
    {
      if ( *(_DWORD *)(i + 48) == *(_DWORD *)(i + 52)
        || ((v17 = *(_DWORD *)(i + 48), v18 = *(_DWORD *)(i + 52), v17 != v18)
          ? (v17 <= v18
           ? ((v20 = *(_QWORD *)(i + 24), *(_BYTE *)(*(_QWORD *)(i + 16) + 20LL))
            ? (v21 = *(_QWORD *)(v20 + 1024))
            : (v21 = *(_QWORD *)(v20 + 256)),
              v19 = *(_DWORD *)(v21 + 4) - v18 + v17)
           : (v19 = v17 - v18))
          : (v19 = 0),
            v19 <= *(_DWORD *)(*(_QWORD *)(i + 16) + 8LL)) )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(i + 16) + 16LL), 1, 0) )
        {
          v22 = *(_QWORD *)(i + 24);
          if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 20LL) )
          {
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v22 + 1032),
              NvmeControllerRefillShadowQueueRoutine,
              DelayedWorkQueue,
              *(PVOID *)(i + 24));
          }
          else
          {
            KeSetEvent((PRKEVENT)(v22 + 480), 0, 0);
          }
        }
      }
    }
    KeLowerIrql(v14);
    if ( (*(_BYTE *)(*(_QWORD *)(i + 24) + 136LL) & 2) != 0 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( a4 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v10 + 4256LL) & 1) != 0 )
        {
          if ( a5 )
          {
            v13 = a4;
          }
        }
        else if ( !a5 )
        {
          v13 = a4;
        }
      }
      v23 = *(_DWORD *)(*(_QWORD *)v10 + 4256LL) & 1;
      v24 = NvmeControllerSendNonReadWriteCommand(*(_QWORD *)(i + 24), v10, v5, a3, v13);
      if ( v24 == 259 )
      {
        v10 = 0LL;
        if ( v13 )
        {
          a4 = 0LL;
        }
      }
      else
      {
        v10 = 0LL;
      }
      if ( !(_BYTE)v23 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(i + 24) + 960LL));
      }
      if ( v24 == 259 )
      {
        goto LABEL_59;
      }
      if ( v24 == -2147483631 )
      {
        return a4 == 0LL;
      }
      if ( v24 != -2147483622 )
      {
        goto LABEL_59;
      }
    }
LABEL_56:
    v26 = v5 + 1;
    LODWORD(v5) = 0;
    if ( v26 < v29[2] )
    {
      LODWORD(v5) = v26;
    }
    if ( v30 == (_DWORD)v5 )
    {
      return a4 == 0LL;
    }
LABEL_59:
    v27 = StorCheckDpcWatchdogTimerExpire(0xAu, 5u);
    v6 = v29;
    v9 = v30;
    if ( !v27 )
    {
      continue;
    }
    return a4 == 0LL;
  }
}
