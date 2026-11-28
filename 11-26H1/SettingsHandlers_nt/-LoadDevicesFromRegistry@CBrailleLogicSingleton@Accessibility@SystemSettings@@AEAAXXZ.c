/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004089C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180040FD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x1800289A4 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFF8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@ZU-$integral_con.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800405CC (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180047484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004768C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v2; // rdx
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rcx
  unsigned __int32 USValueW; // eax
  __int64 v5; // rax
  char v6; // bl
  const WCHAR *v7; // rax
  unsigned __int32 v8; // eax
  DWORD v9; // ebx
  DWORD i; // edx
  __int64 v11; // rax
  int v12; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v18; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE pvData[256]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pwzName[1000]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+990h] [rbp+888h]

  LODWORD(v18) = 0;
  v2 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 39);
  v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 38);
  if ( v3 != v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(v3, v2);
    *((_QWORD *)this + 39) = *((_QWORD *)this + 38);
  }
  v17[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v17, 0, 0LL, 0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x534,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    v5 = std::wstring::wstring((__int64)v19, (__int64)&LocaleName);
    v6 = 2;
  }
  else
  {
    v5 = std::wstring::wstring((__int64)v20, (__int64)pvData);
    v6 = 1;
  }
  std::wstring::operator=((_OWORD *)this + 17, v5);
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v20);
  phNewUSKey = 0LL;
  v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&unk_1803A2140);
  v8 = SHRegCreateUSKeyW(v7, 8u, 0LL, &phNewUSKey, 2u);
  if ( v8 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x53F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v8,
      pcbDataa);
  v9 = 0;
  pcchName[0] = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, pcchName, SHREGENUM_HKCU); i = v9 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( pwzName[v11] );
    if ( v11 )
    {
      v18 = phNewUSKey;
      v12 = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(this, pwzName, &v18);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v12);
      pcchName[0] = 1000;
      ++v9;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
}
