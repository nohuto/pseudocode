/*
 * XREFs of ?RegionCore_bMerge@Win32kRS@@YAHPEAVREGION_CORE@@PEBV2@1E@Z
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bMerge(
        Win32kRS *this,
        struct REGION_CORE *a2,
        const struct REGION_CORE *a3,
        const struct REGION_CORE *a4)
{
  __int64 *v4; // rdi
  char v5; // si
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // esi
  __int64 v14; // [rsp+40h] [rbp-28h]

  v4 = qword_1402ADA58;
  v5 = (char)a4;
  v9 = qword_1402ADA58 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v9, 2u);
  v10 = *v4;
  LOBYTE(v11) = v5;
  v12 = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, const struct REGION_CORE *, __int64))(v10 + 184))(
          this,
          a2,
          a3,
          v11);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v10 + 216))(this) )
  {
    LODWORD(v14) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)this, 0LL, 0LL, 0LL, 0LL, v14);
  }
  ExReleasePushLockSharedEx(v9, 2u);
  KeLeaveCriticalRegion();
  return v12;
}
