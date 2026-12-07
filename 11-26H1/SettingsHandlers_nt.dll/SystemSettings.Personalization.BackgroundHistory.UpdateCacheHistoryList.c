/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  _QWORD *v2; // rdx
  char *v3; // r8
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int i; // ebx
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  __int64 v10; // r9
  void **v12; // [rsp+20h] [rbp-E0h]
  void *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v2 = (_QWORD *)((char *)this + 272);
  v3 = (char *)this + 256;
  do
  {
    *v2 = 0LL;
    *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v3) = 0;
    v3 = (char *)(v4 + 32);
    v2 = (_QWORD *)(v5 + 32);
  }
  while ( v6 != 1 );
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      return 0LL;
    }
    LODWORD(v12) = i;
    v8 = StringCchPrintfW(v16, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                v16,
                v10,
                &v13) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      return 0LL;
    }
    std::wstring::assign((__int64)this + 32 * i + 256, (__int64)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    271LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
