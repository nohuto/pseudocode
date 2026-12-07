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
  int v6; // ebx
  char v7; // r12
  int v9; // edx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // r13d
  __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // r12d
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rbx
  unsigned int i; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-48h] BYREF
  int v22; // [rsp+28h] [rbp-40h]
  char v23; // [rsp+2Ch] [rbp-3Ch]
  __int16 v24; // [rsp+2Dh] [rbp-3Bh]
  char v25; // [rsp+2Fh] [rbp-39h]
  int v26; // [rsp+70h] [rbp+8h]

  v4 = 0;
  v5 = a2;
  v6 = a4;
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
      if ( (unsigned int)(v6 - 1) <= 1 )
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
  v26 = v10;
  v12 = 0;
  if ( (_DWORD)v11 != 4 )
  {
    v12 = *(_DWORD *)(a1 + 4 * v11 + 140);
  }
  if ( !v7 && (_DWORD)v11 != (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 && *(_DWORD *)(a1 + 180) )
    {
      v15 = 0;
      do
      {
        v16 = 208LL * v15;
        v17 = *(unsigned int *)(v16 + a1 + 368);
        PopPepUpdateIdleStateRefCount(
          0,
          *(_DWORD *)(*(_QWORD *)(v16 + a1 + 392) + 24 * v17 + 16),
          1u,
          (volatile signed __int32 *)(v16 + a1 + 384));
        PopFxUpdateComponentAccountingEnhanced(*(_QWORD *)(a1 + 32), *(_DWORD *)(v16 + a1 + 200), v17, 0);
        ++v15;
      }
      while ( v15 < *(_DWORD *)(a1 + 180) );
      v7 = a3;
      v10 = v26;
      v6 = a4;
    }
    PopPepUpdateIdleStateRefCount(v12, v10, 1u, (volatile signed __int32 *)(a1 + 184));
    PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 0);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    v13 = *(_QWORD *)(a1 + 32);
    v25 = 0;
    v22 = v5;
    v23 = v7;
    v24 = v6 == 1;
    v21 = *(_QWORD *)(v13 + 72);
    guard_dispatch_icall_no_overrides(5LL, &v21);
  }
  if ( v7 )
  {
    if ( *(_DWORD *)(a1 + 168) != (_DWORD)v5 )
    {
      if ( PopFxPerfQueryOnDevicePowerChanges && (*(_BYTE *)(a1 + 177) || *(_BYTE *)(a1 + 176) && (_DWORD)v5 == 1) )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 180); ++i )
        {
          v20 = 208LL * i;
          if ( *(_BYTE *)(v20 + a1 + 376) )
          {
            PopFxUpdateComponentPerfStateNominalChange(*(_QWORD *)(a1 + 32), *(_DWORD *)(v20 + a1 + 200), 1u, v5);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 168) == 1 && *(_DWORD *)(a1 + 180) )
      {
        do
        {
          v18 = 208LL * v4;
          PopPepUpdateIdleStateRefCount(
            *(_DWORD *)(*(_QWORD *)(v18 + a1 + 392) + 24LL * *(unsigned int *)(v18 + a1 + 368) + 16),
            0,
            0,
            (volatile signed __int32 *)(v18 + a1 + 384));
          PopFxUpdateComponentAccountingEnhanced(
            *(_QWORD *)(a1 + 32),
            *(_DWORD *)(v18 + a1 + 200),
            *(_DWORD *)(v18 + a1 + 380) - 1,
            1);
          ++v4;
        }
        while ( v4 < *(_DWORD *)(a1 + 180) );
      }
      PopPepUpdateIdleStateRefCount(v12, v10, 0, (volatile signed __int32 *)(a1 + 184));
      PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 1);
    }
LABEL_24:
    v14 = *(_DWORD *)(a1 + 168);
    if ( v14 != (_DWORD)v5 )
    {
      PopPlNotifyDeviceDState(*(_QWORD *)(a1 + 32), v14, v5, v7);
      *(_DWORD *)(a1 + 168) = v5;
    }
  }
}
