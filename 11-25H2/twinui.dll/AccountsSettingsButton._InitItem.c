/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        _WORD *a2,
        const WCHAR *a3,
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
  __int64 Descendent; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // r8
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int128 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]

  v12 = a5;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 432), a9);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)(a1 + 368), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 376), a12);
  *(_DWORD *)(a1 + 440) = a7;
  *(_DWORD *)(a1 + 444) = a10;
  *(_DWORD *)(a1 + 448) = a8;
  if ( !a3
    || !*a3
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)(a1 + 384),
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
    v17 = AccountsSettingsButton::_PopulateIcon((_DWORD *)a1, (__int64)&v30);
  }
  v30 = 0uLL;
  v31 = 0LL;
  if ( v17 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)(a1 + 408),
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v17 < 0 )
      {
        goto LABEL_34;
      }
      if ( a6 != 2 )
      {
        v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsUserNameText",
                a5,
                v20);
        if ( v17 < 0 )
        {
          goto LABEL_34;
        }
        v21 = StrToID((__int64)L"eAccountsSettingsErrorText");
        Descendent = DirectUI::Element::FindDescendent(a1, v21);
        if ( Descendent )
        {
          v17 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
          if ( v17 < 0 )
          {
            goto LABEL_34;
          }
        }
        if ( !a5 )
        {
          v12 = &pszDefault;
        }
        if ( !a3 )
        {
          a3 = &pszDefault;
        }
        v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)&v30,
                &_ImageBase,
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
      {
        goto LABEL_34;
      }
      v24 = StrToID((__int64)L"eAccountsSettingsUserNameText");
      v25 = DirectUI::Element::FindDescendent(a1, v24);
      if ( v25 )
      {
        v17 = DirectUI::Element::SetLayoutPos(v25, 4294967293LL);
        if ( v17 < 0 )
        {
          goto LABEL_34;
        }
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
      {
        goto LABEL_34;
      }
      v27 = StrToID((__int64)L"eAccountsSettingsErrorText");
      v28 = DirectUI::Element::FindDescendent(a1, v27);
      if ( v28 )
      {
        v17 = DirectUI::Element::SetLayoutPos(v28, 4294967293LL);
        if ( v17 < 0 )
        {
          goto LABEL_34;
        }
      }
      v26 = 11416LL;
    }
    if ( !a3 )
    {
      a3 = &pszDefault;
    }
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)&v30,
            &_ImageBase,
            v26,
            a3);
LABEL_29:
    v17 = v23;
    if ( v23 >= 0 )
    {
      v17 = DirectUI::Element::SetAccName(a1, v30);
      if ( v17 >= 0 && a2 && *a2 )
      {
        v17 = DirectUI::Element::SetID(a1, (__int64)a2);
      }
    }
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v17;
}
