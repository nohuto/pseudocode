/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E40B0
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E41B0 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801685FC (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802A8ED8 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x1803C1520 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOpera_ea_1803C1520.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x1803E03D8 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z @ 0x1804A58A4 (-CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown **v3; // rbx
  int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  HWND v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (struct IUnknown **)&a1[6];
  if ( a2 )
    return SHInvokeCommandOnSelection(*v3, a2, 2u, (__int64)"undelete");
  v10 = 0LL;
  IUnknown_GetParentWindow(*v3, &v10);
  v5 = 7;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    v9 = 4;
    v7 = MessageBoxConfirmation::CreateAndConfirm(8964, 16710, 16917, v10, (enum CONFIRMATIONRESPONSE *)&v9);
    if ( v7 >= 0 )
    {
      if ( !v9 )
        return SHInvokeCommandOnSelection(*v3, a2, 2u, (__int64)"undelete");
      goto LABEL_6;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A9,
      (int)"shell\\shell32\\bbckfldr.cpp",
      (const char *)(unsigned int)v7);
  }
  v5 = MessageBoxHelper::ShellMessageBoxTextScaled___5(v6, v10, (const WCHAR *)0x4215);
LABEL_6:
  if ( v5 == 7 )
    return 0LL;
  return SHInvokeCommandOnSelection(*v3, a2, 2u, (__int64)"undelete");
}
