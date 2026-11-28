/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801A6F50
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801A5200 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801A5CB0 (-ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801A6A30 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContactManagerBroker::_GetContactCardExperience(
        HWND a1,
        struct Windows::Internal::PlatformExtensions::IContactCardExperience **a2)
{
  int v3; // ebx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v7; // rcx
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v9; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v11 = 0LL;
  v3 = (int)a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v5 = Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(v11, v3, v4, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v9 )
    {
      *a2 = v9;
      return 0LL;
    }
    else
    {
      return 2147943568LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x299,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)v6);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
}
