/*
 * XREFs of XilCoreCommonBuffer_AllocateBuffers
 * Callers:
 *     XilCoreCommonBuffer_AcquireBuffer
 *     XilCoreCommonBuffer_AcquireBuffers
 *     XilCoreCommonBuffer_Create
 *     XilCoreCommonBuffer_PreAllocateBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     DmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddqDddd
 *     WPP_RECORDER_SF_qDD
 */

void __fastcall XilCoreCommonBuffer_AllocateBuffers(__int64 **a1, __int64 a2, int a3)
{
  unsigned int v6; // ebp
  __int64 v7; // r13
  unsigned int v8; // r12d
  KSPIN_LOCK *v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  __int64 *v14; // r14
  KIRQL v15; // al
  __int64 v16; // rsi
  _QWORD *v17; // rax
  unsigned int v18; // r15d
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v29[8]; // [rsp+28h] [rbp-70h]
  __int64 v30; // [rsp+30h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+10h] BYREF

  v32 = 0LL;
  v31 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDD(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xCu,
      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
      a2,
      *(_DWORD *)(a2 + 24),
      *(_DWORD *)(a2 + 28));
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 52);
  v6 = (((a3 * *(_DWORD *)a2) & 0xFFF) != 0) + ((unsigned int)(a3 * *(_DWORD *)a2) >> 12);
  v7 = 0x1000u / *(_DWORD *)a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v30) = 0x1000u / *(_DWORD *)a2;
    *(_DWORD *)v29 = (((a3 * *(_DWORD *)a2) & 0xFFF) != 0) + ((unsigned int)(a3 * *(_DWORD *)a2) >> 12);
    WPP_RECORDER_SF_DD(
      (PVOID)a1[1][9],
      5u,
      8u,
      0xDu,
      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
      *(_QWORD *)v29,
      v30);
  }
  v8 = 0;
  v9 = (KSPIN_LOCK *)(a1 + 2);
  v10 = a2 + 48;
  while ( v8 < v6 )
  {
    v11 = **a1;
    v12 = 104 * v7 + 32;
    v13 = *((_BYTE *)*a1 + 80)
        ? SecureDmaEnabler_AllocateCommonBufferPage(*(_QWORD **)(v11 + 104), v12, 0x1000uLL, &v31, &v32)
        : DmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v11 + 96), v12, 4096LL, &v31, &v32);
    if ( v13 < 0 )
    {
      break;
    }
    v14 = (__int64 *)v31;
    if ( (*(_DWORD *)(v31 + 8) & 0xFFF) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_((PVOID)a1[1][9], 3u, 8u, 0xEu, (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids);
      }
      if ( *((_BYTE *)*a1 + 80) )
      {
        SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(**a1 + 104), (__int64)v14);
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, v14[2]);
      }
    }
    else
    {
      v15 = KeAcquireSpinLockRaiseToDpc(v9);
      v16 = v32;
      *((_BYTE *)a1 + 25) = v15;
      ++*((_DWORD *)a1 + 50);
      *(_QWORD *)(v16 + 24) = v14;
      *(_BYTE *)(v16 + 16) = 1;
      v17 = *(_QWORD **)(a2 + 56);
      if ( *v17 != v10 )
      {
        goto LABEL_15;
      }
      *(_QWORD *)v16 = v10;
      *(_QWORD *)(v16 + 8) = v17;
      v18 = 0;
      *v17 = v16;
      *(_QWORD *)(a2 + 56) = v16;
      if ( (_DWORD)v7 )
      {
        v19 = a2 + 32;
        while ( 1 )
        {
          v20 = *v14;
          v21 = 104LL * v18;
          *(_QWORD *)(v16 + v21 + 48) = *v14;
          *(_QWORD *)(v16 + v21 + 48) = *(_DWORD *)a2 * v18 + v20;
          v22 = v14[1];
          *(_QWORD *)(v16 + v21 + 56) = v22;
          v23 = *(_DWORD *)a2 * v18;
          *(_QWORD *)(v16 + v21 + 64) = v16;
          *(_QWORD *)(v16 + v21 + 56) = v23 + v22;
          *(_DWORD *)(v16 + v21 + 72) = *(_DWORD *)a2;
          v24 = *(__int64 **)(a2 + 40);
          if ( *v24 != v19 )
          {
            break;
          }
          *(_QWORD *)(v16 + v21 + 32) = v19;
          *(_QWORD *)(v16 + v21 + 40) = v24;
          v25 = v21 + v16 + 32;
          *v24 = v25;
          *(_QWORD *)(a2 + 40) = v25;
          v26 = a1[21];
          if ( (__int64 **)*v26 != a1 + 20 )
          {
            break;
          }
          *(_QWORD *)(v16 + v21 + 80) = a1 + 20;
          *(_QWORD *)(v16 + v21 + 88) = v26;
          v27 = v21 + v16 + 80;
          *v26 = v27;
          a1[21] = (__int64 *)v27;
          ++*(_DWORD *)(a2 + 24);
          ++*(_DWORD *)(a2 + 28);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_ddqDddd(
                (PVOID)a1[1][9],
                v21,
                *(unsigned int *)(a2 + 24),
                *(unsigned int *)(a2 + 28),
                MessageGuid,
                v8,
                v18,
                *(_QWORD *)(v16 + v21 + 48));
            }
          }
          ++v18;
          v19 = a2 + 32;
          if ( v18 >= (unsigned int)v7 )
          {
            goto LABEL_20;
          }
        }
LABEL_15:
        __fastfail(3u);
      }
LABEL_20:
      v9 = (KSPIN_LOCK *)(a1 + 2);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 2, *((_BYTE *)a1 + 25));
      v10 = a2 + 48;
    }
    ++v8;
  }
}
