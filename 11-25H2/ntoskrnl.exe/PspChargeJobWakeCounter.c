/*
 * XREFs of PspChargeJobWakeCounter
 * Callers:
 *     PspAssignProcessToJob
 *     PspChargeProcessWakeCounter
 * Callees:
 *     EtwTraceWakeCounter
 *     EtwTraceWakeEvent
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspRequestDeferredJobNotification
 */

void __fastcall PspChargeJobWakeCounter(_QWORD *Object, char *a2, int a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  char v7; // r12
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v9; // rbx
  char *v10; // rsi
  int v11; // r15d
  int v12; // r14d
  __int64 v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  bool v16; // r12
  char v17; // al
  char v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v24[12]; // [rsp+44h] [rbp-64h]

  v7 = a5;
  CurrentThread = KeGetCurrentThread();
  v9 = Object;
  *(_DWORD *)&v24[8] = 0;
  v10 = (char *)Object;
  v11 = a5 & 4;
  *(_QWORD *)v24 = (unsigned int)(1 << a3);
  v12 = a3;
  if ( (a5 & 1) != 0 )
  {
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    *(_QWORD *)&v24[4] = Object[164];
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)&v24[4] + 56LL), 1u);
    while ( *(_QWORD *)&v24[4] != v9[164] )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v24[4] + 56LL));
      *(_QWORD *)&v24[4] = v9[164];
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)&v24[4] + 56LL), 1u);
    }
  }
  do
  {
    if ( (a5 & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v10 + 56), 1u);
    }
    if ( v11 )
    {
      v13 = a4 + _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 147, a4);
      if ( *((_DWORD *)v10 + 266) )
      {
        if ( (v7 & 2) != 0 && (_BYTE)KdDebuggerEnabled )
        {
          __int2c();
        }
        if ( (xmmword_140FC7B50 & 0x200) != 0 )
        {
          EtwTraceWakeCounter((__int64)v9, 0, a3, 0LL, v13, a6, a7);
          EtwTraceWakeCounter((__int64)v9, 1, a3, 0LL, v13, a6, a7);
        }
      }
      if ( (a5 & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 56));
      }
    }
    else
    {
      v14 = a4 + _InterlockedExchangeAdd64((volatile signed __int64 *)&v10[8 * v12 + 1120], a4);
      v15 = *((_QWORD *)v10 + 148);
      v16 = (*((_DWORD *)v10 + 388) & 0x800) != 0;
      if ( (*((_DWORD *)v10 + 388) & 0x800) != 0 && !v14 && (HIDWORD(v15) & *(_DWORD *)v24) == 0 )
      {
        v16 = 0;
        _InterlockedOr((volatile signed __int32 *)v10 + 298, *(unsigned int *)v24);
      }
      if ( (a5 & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 56));
      }
      v13 = v14;
      if ( v16 )
      {
        v17 = 6;
        if ( a4 <= 0 )
        {
          v17 = 0;
        }
        v18 = v17 | 1;
        if ( (a5 & 1) == 0 )
        {
          v18 = v17;
        }
        if ( (*(_DWORD *)v24 & HIDWORD(v15)) != 0 && !v14
          || (*(_DWORD *)v24 & (unsigned int)v15) != 0 && (v18 & 2) != 0 && (v14 == 1 || v14 > 1 && (v18 & 1) != 0) )
        {
          ObfReferenceObjectWithTag(v10, 'oNsP');
          if ( (xmmword_140FC7B50 & 0x400) != 0 && (v18 & 4) != 0 && v14 == 1 )
          {
            EtwTraceWakeEvent((__int64)v10, a3);
          }
          v13 = v14;
          if ( !PspRequestDeferredJobNotification((signed __int64)v10, 0x2000u) )
          {
            ObfDereferenceObjectWithTag(v10, 'oNsP');
          }
        }
      }
      v9 = Object;
      v11 = a5 & 4;
      v7 = a5;
    }
    if ( (xmmword_140FC7B50 & 0x2000) != 0 )
    {
      EtwTraceWakeCounter((__int64)v10, v11 != 0, a3, a4, v13, a6, a7);
    }
    v10 = (char *)*((_QWORD *)v10 + 163);
    if ( v10 == a2 )
    {
      break;
    }
    v12 = a3;
  }
  while ( (*((_DWORD *)v10 + 388) & 0x1000) != 0 );
  if ( (a5 & 1) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v24[4] + 56LL));
    if ( CurrentThread )
    {
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v20, v19, v21, v22);
      }
    }
  }
}
