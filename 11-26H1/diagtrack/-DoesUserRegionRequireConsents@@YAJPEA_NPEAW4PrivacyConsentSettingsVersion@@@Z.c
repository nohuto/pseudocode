/*
 * XREFs of ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x180299538
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186B88 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x18018A9C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DoesUserRegionRequireConsents(bool *a1, enum PrivacyConsentSettingsVersion *a2)
{
  int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 (__fastcall *v7)(__int64, HSTRING *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  wchar_t **i; // rdi
  wchar_t *v12; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.GeographicRegion",
    0x27u,
    0x26u);
  v15 = 0LL;
  v17 = 0LL;
  v3 = RoActivateInstance(v19, &v17);
  if ( v3 >= 0 )
  {
    if ( !memcmp_0(&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v4 = v17;
      v15 = v17;
      goto LABEL_6;
    }
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
           v17,
           &GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903,
           &v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v4 = v15;
LABEL_6:
  if ( v3 >= 0 )
  {
    string = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v4 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = v7(v4, &string);
    v9 = v8;
    if ( v8 >= 0 )
    {
      for ( i = &`DoesUserRegionRequireConsents'::`2'::RegionPrivacyRequirements; i != &off_1803AB3C0; i += 2 )
      {
        v12 = *i;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)v12, -1, 1) == 2 )
        {
          *a1 = 1;
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_20;
        }
      }
      *a1 = 0;
      WindowsDeleteString(string);
      string = 0LL;
LABEL_20:
      v14 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (int)"onecoreuap\\internal\\shell\\inc\\privacyconsenthelpers.h",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      v10 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (int)"onecoreuap\\internal\\shell\\inc\\privacyconsenthelpers.h",
      (const char *)(unsigned int)v3);
    v5 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)v3;
  }
}
