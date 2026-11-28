/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E4FA8
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1802E495C (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802E0FA4 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E1CEC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1802E52D4 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803728C4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  const WCHAR *v12; // r14
  int v17; // ebx
  HINSTANCE v18; // r9
  __int64 v19; // xmm1_8
  HINSTANCE v20; // r9
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  __int64 v26; // r8
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  __int128 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]

  v12 = (const WCHAR *)a5;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 432), a9);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)(a1 + 368), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 376), a12);
  *(_DWORD *)(a1 + 440) = a7;
  *(_DWORD *)(a1 + 444) = a10;
  *(_DWORD *)(a1 + 448) = a8;
  if ( !a3
    || !*a3
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 384,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL),
        v17 >= 0)
    && (v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v18),
        v17 >= 0) )
  {
    v19 = *((_QWORD *)a4 + 2);
    v30 = *a4;
    v31 = v19;
    v17 = AccountsSettingsButton::_PopulateIcon(a1, &v30);
  }
  v30 = 0uLL;
  v31 = 0LL;
  if ( v17 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 408,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v17 < 0 )
        goto LABEL_34;
      if ( a6 != 2 )
      {
        v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsUserNameText",
                a5,
                v20);
        if ( v17 < 0 )
          goto LABEL_34;
        v21 = StrToID(L"eAccountsSettingsErrorText");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
        if ( Descendent )
        {
          v17 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v17 < 0 )
            goto LABEL_34;
        }
        if ( !a5 )
          v12 = &pszDefault;
        if ( !a3 )
          a3 = (const unsigned __int16 *)&pszDefault;
        v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)&v30,
                (HINSTANCE)&_ImageBase,
                11417LL,
                a3,
                v12);
        goto LABEL_29;
      }
      v17 = DUI_SetDescendentElementTextAndAccName(
              (struct DirectUI::Element *)a1,
              L"eAccountsSettingsErrorText",
              g_spszError,
              v20);
      if ( v17 < 0 )
        goto LABEL_34;
      v24 = StrToID(L"eAccountsSettingsUserNameText");
      v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v24);
      if ( v25 )
      {
        v17 = DirectUI::Element::SetLayoutPos(v25, -3);
        if ( v17 < 0 )
          goto LABEL_34;
      }
      v26 = 11418LL;
    }
    else
    {
      v17 = DUI_SetDescendentElementTextAndAccName(
              (struct DirectUI::Element *)a1,
              L"eAccountsSettingsUserNameText",
              g_spszConnect,
              v18);
      if ( v17 < 0 )
        goto LABEL_34;
      v27 = StrToID(L"eAccountsSettingsErrorText");
      v28 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v27);
      if ( v28 )
      {
        v17 = DirectUI::Element::SetLayoutPos(v28, -3);
        if ( v17 < 0 )
          goto LABEL_34;
      }
      v26 = 11416LL;
    }
    if ( !a3 )
      a3 = (const unsigned __int16 *)&pszDefault;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)&v30,
            (HINSTANCE)&_ImageBase,
            v26,
            a3);
LABEL_29:
    v17 = v23;
    if ( v23 >= 0 )
    {
      v17 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v30);
      if ( v17 >= 0 && a2 && *a2 )
        v17 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
    }
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v17;
}
