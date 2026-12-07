/*
 * XREFs of ?RegionCore_iCombine@Win32kRS@@YAJPEAVREGION_CORE@@00J@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_iCombine(
        Win32kRS *this,
        struct REGION_CORE *a2,
        struct REGION_CORE *a3,
        struct REGION_CORE *a4)
{
  __int64 *v4; // rdi
  unsigned int v5; // esi
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = qword_1402ADA58;
  v5 = (unsigned int)a4;
  v9 = qword_1402ADA58 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v9, 2u);
  v10 = *v4;
  v11 = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, struct REGION_CORE *, _QWORD))(v10 + 192))(
          this,
          a2,
          a3,
          v5);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v10 + 216))(this) )
  {
    LODWORD(v13) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)this, 0LL, 0LL, 0LL, 0LL, v13);
  }
  ExReleasePushLockSharedEx(v9, 2u);
  KeLeaveCriticalRegion();
  return v11;
}
