/*
 * XREFs of ?RegionCore_fill_path_with_outline@Win32kRS@@YAHPEBVREGION_CORE@@AEAVEPATHOBJ@@PEBVEXFORMOBJ@@@Z
 * Callers:
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     GreExtCreateRegion
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_fill_path_with_outline(
        Win32kRS *this,
        const struct REGION_CORE *a2,
        struct EPATHOBJ *a3,
        const struct EXFORMOBJ *a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 *v8; // rbx

  v4 = qword_1402ADA58;
  v8 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  LODWORD(v4) = (*(__int64 (__fastcall **)(Win32kRS *, const struct REGION_CORE *, struct EPATHOBJ *))(*v4 + 312LL))(
                  this,
                  a2,
                  a3);
  ExReleasePushLockSharedEx(v8, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
