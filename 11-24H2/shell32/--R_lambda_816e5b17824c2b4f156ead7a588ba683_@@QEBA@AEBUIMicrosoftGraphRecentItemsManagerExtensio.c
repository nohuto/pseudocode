/*
 * XREFs of ??R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensionStatics@Internal@Windows@winrt@@@Z @ 0x180373A30
 * Callers:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z @ 0x180373404 (--$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@-$factory_cache_entry@UUri@Foundation@Wi.c)
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z @ 0x180373984 (--0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z.c)
 *     ??$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@Z @ 0x18046F80C (--$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ?Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z @ 0x180473C84 (-Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ??$call@AEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@?$factory_cache_entry@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@UIMicrosoftGraphRecentItemsManagerExtensionStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@Z @ 0x1804C4738 (--$call@AEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@-$factory_cache_entry@UMicrosoftGraphRec.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // eax
  _QWORD *result; // rax
  int v10; // [rsp+24h] [rbp-34h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  _QWORD *v13; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a1;
  v13 = a2;
  v5 = *a3;
  v13 = 0LL;
  v6 = *v4;
  v11 = 0;
  v7 = *v5;
  v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD **))(v7 + 48))(v5, v6, &v13);
  winrt::check_hresult(&v10, v8, (__int64)&v11);
  result = a2;
  *a2 = v13;
  return result;
}
