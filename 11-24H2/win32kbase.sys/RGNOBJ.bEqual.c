/*
 * XREFs of ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 * Callers:
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     _guard_dispatch_icall
 *     memcmp
 */

__int64 __fastcall RGNOBJ::bEqual(RGNOBJ *this, struct RGNOBJ *a2)
{
  unsigned __int64 *v2; // r15
  REGION_CORE *v3; // rdi
  unsigned int v4; // r14d
  REGION_CORE *v5; // rsi
  unsigned int pScan; // ebp
  struct REGION_CORE *v7; // rdx
  struct SCAN *v8; // rsi
  struct REGION_CORE *v9; // rdx
  struct SCAN *v10; // rbx
  unsigned int pscnTail; // eax
  int v12; // edi

  v2 = qword_1402ADA58;
  v3 = (REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v4 = 0;
  v5 = (REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
  if ( qword_1402ADA58 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v12 = (*(__int64 (__fastcall **)(REGION_CORE *, REGION_CORE *))(*v2 + 128))(v3, v5);
    ExReleasePushLockSharedEx(v2 + 1, 2u);
    KeLeaveCriticalRegion();
    LOBYTE(v4) = v12 != 0;
  }
  else if ( *(_DWORD *)(((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)) + 0x18) == *(_DWORD *)(((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x18) )
  {
    pScan = (unsigned int)REGION_CORE::get_pScan(v3, a2);
    v8 = REGION_CORE::get_pScan(v5, v7);
    v10 = REGION_CORE::get_pScan(v3, v9);
    pscnTail = (unsigned int)REGION_CORE::get_pscnTail(v3);
    return memcmp(v10, v8, pscnTail - pScan) == 0;
  }
  return v4;
}
