/*
 * XREFs of VidSchCreateDoorbell
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchCreateDoorbell(__int64 a1)
{
  _QWORD *Pool2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v6; // rbx
  _BYTE v7[48]; // [rsp+50h] [rbp-38h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, '3biV');
  if ( Pool2 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
    AcquireSpinLock::AcquireSpinLock(
      (AcquireSpinLock *)v7,
      (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 24LL) + 1984LL),
      1,
      0);
    *(_DWORD *)Pool2 = 862087510;
    Pool2[2] = a1;
    Pool2[1] = v6;
    *(_QWORD *)(v6 + 264) = Pool2;
    AcquireSpinLock::Release((AcquireSpinLock *)v7);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2299;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"ExAllocatePool for doorbell failed, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
