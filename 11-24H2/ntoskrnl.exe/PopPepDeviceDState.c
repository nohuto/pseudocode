/*
 * XREFs of PopPepDeviceDState
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopHandleDevicePowerIrpCompletion
 *     PopIrpWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxUpdateComponentAccountingEnhanced
 *     PopFxUpdateComponentPerfStateNominalChange
 *     PopFxUpdateDeviceAccountingEnhanced
 *     PopPepUpdateConstraints
 *     PopPepUpdateIdleStateRefCount
 *     PopPlNotifyDeviceDState
 */

void __fastcall PopPepDeviceDState(__int64 a1, int a2, char a3, int a4)
{
  unsigned int v4; // ebp
  __int64 v5; // r14
  char v7; // r12
  int v9; // edx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // r13d
  int v13; // edx
  unsigned int v14; // r12d
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  unsigned int i; // ebx
  __int64 v19; // rdx
  int v20; // [rsp+70h] [rbp+8h]

  v4 = 0;
  v5 = a2;
  v7 = a3;
  if ( a3 )
  {
    if ( a2 == 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 132), 0xFFFFFFFF) == 1 )
    {
      PopPepUpdateConstraints(a1, 4, 1);
    }
  }
  else
  {
    if ( a2 > 1 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 132), 2);
      PopPepUpdateConstraints(a1, 4, 0);
      if ( (unsigned int)(a4 - 1) <= 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 132));
      }
    }
    v9 = *(_DWORD *)(a1 + 168);
    if ( v9 != (_DWORD)v5 )
    {
      PopPlNotifyDeviceDState(*(_QWORD *)(a1 + 32), v9, v5, 0);
    }
  }
  if ( !*(_BYTE *)(a1 + 124) && !*(_BYTE *)(a1 + 188) )
  {
    if ( !v7 )
    {
      return;
    }
    goto LABEL_24;
  }
  v10 = 0;
  if ( (_DWORD)v5 != 4 )
  {
    v10 = *(_DWORD *)(a1 + 4 * v5 + 140);
  }
  v11 = *(int *)(a1 + 168);
  v20 = v10;
  v12 = 0;
  if ( (_DWORD)v11 != 4 )
  {
    v12 = *(_DWORD *)(a1 + 4 * v11 + 140);
  }
  if ( !v7 && (_DWORD)v11 != (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 && *(_DWORD *)(a1 + 180) )
    {
      v14 = 0;
      do
      {
        v15 = 208LL * v14;
        v16 = *(unsigned int *)(v15 + a1 + 368);
        PopPepUpdateIdleStateRefCount(
          0,
          *(_DWORD *)(*(_QWORD *)(v15 + a1 + 392) + 24 * v16 + 16),
          1u,
          (volatile signed __int32 *)(v15 + a1 + 384));
        PopFxUpdateComponentAccountingEnhanced(*(_QWORD *)(a1 + 32), *(_DWORD *)(v15 + a1 + 200), v16, 0);
        ++v14;
      }
      while ( v14 < *(_DWORD *)(a1 + 180) );
      v7 = a3;
      v10 = v20;
    }
    PopPepUpdateIdleStateRefCount(v12, v10, 1u, (volatile signed __int32 *)(a1 + 184));
    PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 0);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    guard_dispatch_icall_no_overrides(5LL);
  }
  if ( v7 )
  {
    if ( *(_DWORD *)(a1 + 168) != (_DWORD)v5 )
    {
      if ( PopFxPerfQueryOnDevicePowerChanges && (*(_BYTE *)(a1 + 177) || *(_BYTE *)(a1 + 176) && (_DWORD)v5 == 1) )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 180); ++i )
        {
          v19 = 208LL * i;
          if ( *(_BYTE *)(v19 + a1 + 376) )
          {
            PopFxUpdateComponentPerfStateNominalChange(*(_QWORD *)(a1 + 32), *(_DWORD *)(v19 + a1 + 200), 1u, v5);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 168) == 1 && *(_DWORD *)(a1 + 180) )
      {
        do
        {
          v17 = 208LL * v4;
          PopPepUpdateIdleStateRefCount(
            *(_DWORD *)(*(_QWORD *)(v17 + a1 + 392) + 24LL * *(unsigned int *)(v17 + a1 + 368) + 16),
            0,
            0,
            (volatile signed __int32 *)(v17 + a1 + 384));
          PopFxUpdateComponentAccountingEnhanced(
            *(_QWORD *)(a1 + 32),
            *(_DWORD *)(v17 + a1 + 200),
            *(_DWORD *)(v17 + a1 + 380) - 1,
            1);
          ++v4;
        }
        while ( v4 < *(_DWORD *)(a1 + 180) );
      }
      PopPepUpdateIdleStateRefCount(v12, v10, 0, (volatile signed __int32 *)(a1 + 184));
      PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 1);
    }
LABEL_24:
    v13 = *(_DWORD *)(a1 + 168);
    if ( v13 != (_DWORD)v5 )
    {
      PopPlNotifyDeviceDState(*(_QWORD *)(a1 + 32), v13, v5, v7);
      *(_DWORD *)(a1 + 168) = v5;
    }
  }
}
