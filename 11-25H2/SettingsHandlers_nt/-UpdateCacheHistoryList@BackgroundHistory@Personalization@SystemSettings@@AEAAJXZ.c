/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x180183090
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180181EAC (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801822E0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  char *v2; // rax
  __int64 v3; // r8
  _WORD *v4; // rdx
  unsigned int i; // ebx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // r8
  void **v11; // [rsp+20h] [rbp-E0h]
  void *Src; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v2 = (char *)this + 256;
  v3 = 5LL;
  do
  {
    v4 = v2;
    if ( *((_QWORD *)v2 + 3) > 7uLL )
      v4 = *(_WORD **)v2;
    *((_QWORD *)v2 + 2) = 0LL;
    *v4 = 0;
    v2 += 32;
    --v3;
  }
  while ( v3 );
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      return 0LL;
    LODWORD(v11) = i;
    v6 = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", v11);
    v7 = v6;
    if ( v6 < 0 )
      break;
    Src = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                (const WCHAR *)Buffer,
                v8,
                &Src) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
      return 0LL;
    }
    std::wstring::assign((_QWORD *)this + 4 * i + 32, Src, v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Src);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
