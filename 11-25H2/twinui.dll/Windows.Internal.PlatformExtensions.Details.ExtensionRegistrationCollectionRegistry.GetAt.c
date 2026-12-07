/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z
 *     ?reset@?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAXPEAUAsyncEventWorkItemBase@details@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        __int64 a1,
        DWORD a2,
        __int64 (__fastcall ****a3)(_QWORD, __int64))
{
  unsigned __int32 v5; // eax
  _QWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  DWORD cchName[4]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  cchName[0] = 128;
  v5 = RegEnumKeyExW(*(HKEY *)(a1 + 8), a2, Name, cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             321LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
             (const char *)v5);
  }
  v7 = operator new(280LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *v7 = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`vftable';
    v7[1] = 0LL;
    *((_BYTE *)v7 + 16) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_WORD *)v7 + 12) = 0;
    memset_0((char *)v7 + 26, 0, 0xFEuLL);
    v8 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
           (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
           *(HKEY *)(a1 + 8),
           Name);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
        a3,
        (__int64 (__fastcall ***)(_QWORD, __int64))v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        324LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v8);
      Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
        (HKEY *)v7,
        1);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      323LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
