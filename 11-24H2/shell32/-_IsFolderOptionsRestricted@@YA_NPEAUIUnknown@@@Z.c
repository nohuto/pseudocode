/*
 * XREFs of ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x180181098
 * Callers:
 *     ?GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180181070 (-GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD094 (-_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall _IsFolderOptionsRestricted(IUnknown *punk)
{
  bool v2; // bl
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(punk, &IID_IShellBrowser, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
    {
      v5 = 6LL;
      if ( (*(int (__fastcall **)(void *, const GUID *, __int64, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             &CGID_Explorer,
             1LL,
             &v5,
             0LL) >= 0 )
        v2 = (v5 & 0x200000000LL) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
