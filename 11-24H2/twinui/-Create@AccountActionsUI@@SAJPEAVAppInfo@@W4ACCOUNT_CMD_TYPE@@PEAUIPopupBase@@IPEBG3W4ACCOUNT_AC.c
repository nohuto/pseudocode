/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1802E8890
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E5E30 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012E190 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     CreateSettingsPopup @ 0x1802E524C (CreateSettingsPopup.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1802E8550 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x1802E8A60 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AccountActionsUI::Create(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  DirectUI::Element **v8; // r14
  int v13; // esi
  AccountActionsUI *v14; // rax
  DirectUI::Element *v15; // rdi
  __int64 v16; // rbx
  WCHAR *v18[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v18, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            v18,
            (HINSTANCE)&_ImageBase,
            11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a8);
      if ( (int)CreateSettingsPopup((__int64)v18[0], a3, (__int64 *)&a8) >= 0 )
      {
        v14 = (AccountActionsUI *)DirectUI::HAllocAndZero((DirectUI *)0x160);
        v15 = v14;
        if ( v14 )
        {
          AccountActionsUI::AccountActionsUI(v14);
          v16 = (__int64)a8;
          if ( (int)AccountActionsUI::Initialize(v15, a1, a2, a8, a4, a5, a6, a7) < 0
            || (*(int (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v16 + 352LL))(v16, v15) < 0 )
          {
            DirectUI::Element::Destroy(v15, 0);
          }
          else
          {
            *v8 = v15;
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
