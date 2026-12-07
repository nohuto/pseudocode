/*
 * XREFs of ?GetXamlTypeByFullName@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAsync@?$consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics@UITileCollectionStatics@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollectionCreateOptions@StartScreen@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK,winrt::Microsoft::UI::Xaml::Markup::IXamlMetadataProvider>::GetXamlTypeByFullName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  DWORD LastError; // edi
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16[4]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]

  v13 = 0;
  *a3 = 0LL;
  v6 = a1 + 40;
  if ( !a1 )
  {
    v6 = 72LL;
  }
  AcquireSRWLockExclusive((PSRWLOCK)v6);
  v17 = v6;
  v16[0] = a2;
  v7 = a1 + 24;
  if ( !a1 )
  {
    v7 = 56LL;
  }
  try
  {
    winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics<winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>::CreateAsync(
      (__int64 **)v7,
      &v14,
      v16);
    v13 = 1;
    if ( v6 )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive((PSRWLOCK)v6);
      SetLastError(LastError);
    }
    v17 = 0LL;
    if ( !v14 )
    {
      v16[0] = a2;
      v10 = a1 + 16;
      if ( !a1 )
      {
        v10 = 48LL;
      }
      v11 = winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics<winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>::CreateAsync(
              (__int64 **)v10,
              &v15,
              v16);
      if ( &v14 != v11 )
      {
        if ( v14 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
        }
        v12 = *v11;
        *v11 = 0LL;
        v14 = v12;
      }
      if ( v15 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
      }
    }
    *a3 = v14;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v13);
  }
  return result;
}
