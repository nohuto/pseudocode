/*
 * XREFs of ACPIBuildDeviceResetPowerNode
 * Callers:
 *     ACPIBuildProcessDevicePhasePrr
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sLqss
 *     WPP_RECORDER_SF_sqss
 */

__int64 __fastcall ACPIBuildDeviceResetPowerNode(_QWORD *a1, __int64 *BugCheckParameter3, __int64 a3)
{
  _QWORD *Pool2; // rdi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  const char *v11; // rcx
  const char *v12; // rdx
  volatile signed __int32 *v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r8
  const char *v17; // rcx
  const char *v18; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-58h]
  HANDLE hHeap; // [rsp+90h] [rbp+18h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'PpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  a1[56] = Pool2;
  v8 = *(_QWORD *)(a3 + 32);
  hHeap = 0LL;
  v9 = AMLIGetNameSpaceObject(*(_BYTE **)(v8 + 40), BugCheckParameter3, &hHeap, 0);
  if ( v9 < 0 )
  {
    v10 = a1[1];
    v11 = byte_140073290;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v12 = (const char *)a1[76];
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v11 = (const char *)a1[77];
      }
    }
    else
    {
      v12 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v12,
        v10,
        0xFu,
        BugCheckParameter4,
        *(const char **)(v8 + 40),
        v9,
        (char)a1,
        v12,
        v11);
    }
    KeBugCheckEx(0xA5u, 6uLL, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter3, *(_QWORD *)(v8 + 40));
  }
  v13 = (volatile signed __int32 *)hHeap;
  if ( !hHeap || *(_WORD *)(*(_QWORD *)hHeap + 66LL) != 11 )
  {
    v16 = a1[1];
    v17 = byte_140073290;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v18 = (const char *)a1[76];
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v17 = (const char *)a1[77];
      }
    }
    else
    {
      v18 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0x10u,
        BugCheckParameter4,
        *(const char **)(v8 + 40),
        (char)a1,
        v18,
        v17);
    }
    KeBugCheckEx(0xA5u, 0x12uLL, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter3, *(_QWORD *)(v8 + 40));
  }
  v14 = *(_QWORD *)(*(_QWORD *)hHeap + 104LL);
  Pool2[1] = v14;
  *((_DWORD *)Pool2 + 4) = 7;
  Pool2[4] = a1;
  *((_DWORD *)Pool2 + 5) = 5;
  v15 = *(_QWORD **)(v14 + 56);
  if ( *v15 != v14 + 48 )
  {
    __fastfail(3u);
  }
  Pool2[6] = v15;
  Pool2[5] = v14 + 48;
  *v15 = Pool2 + 5;
  *(_QWORD *)(v14 + 56) = Pool2 + 5;
  AMLIDereferenceHandleEx(v13);
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return 0LL;
}
