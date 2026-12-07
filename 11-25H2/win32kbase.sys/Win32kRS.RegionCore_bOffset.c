/*
 * XREFs of ?RegionCore_bOffset@Win32kRS@@YAHPEAVREGION_CORE@@PEBU_POINTL@@@Z
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bOffset(Win32kRS *this, struct REGION_CORE *a2, const struct _POINTL *a3)
{
  __int64 *v3; // rdi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v10; // [rsp+40h] [rbp-18h]

  v3 = qword_1402AEA78;
  v6 = qword_1402AEA78 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v6, 2u);
  v7 = *v3;
  v8 = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *))(v7 + 136))(this, a2);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v7 + 216))(this) )
  {
    LODWORD(v10) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)this, 0LL, 0LL, 0LL, 0LL, v10);
  }
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
  return v8;
}
