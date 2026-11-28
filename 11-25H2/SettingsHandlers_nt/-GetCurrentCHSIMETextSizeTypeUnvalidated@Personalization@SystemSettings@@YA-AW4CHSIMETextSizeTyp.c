/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x180201984
 * Callers:
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DC020 (-GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x180206DB4 (-GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180055F60 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800CE2AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  __int64 v3; // r8
  void **v4; // rcx
  unsigned __int64 v5; // rax
  wchar_t **v6; // rdx
  wchar_t **v7; // r11
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // r10
  int v12; // r9d
  int v13; // ecx
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  void *v16[4]; // [rsp+48h] [rbp-B8h] BYREF
  void *v17[5]; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvData[264]; // [rsp+90h] [rbp-70h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             &pcbData);
  v2 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v2 = 1;
  }
  if ( !v2 )
  {
    std::wstring::wstring(v16, pvData);
    v4 = v16;
    if ( v16[3] > (void *)7 )
      v4 = (void **)v16[0];
    v5 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v4, (__int64)v16[2], v3, 59);
    if ( v5 != -1LL )
    {
      std::wstring::substr((__int64)v16, v17, 0LL, v5);
      v6 = off_180332838;
      v7 = off_180332878;
      while ( (__int64)v6 < (__int64)v7 )
      {
        v8 = std::wstring::c_str(v17);
        v11 = *v9 - (_QWORD)v8;
        do
        {
          v12 = *(unsigned __int16 *)((char *)v8 + v11);
          v13 = *(unsigned __int16 *)v8 - v12;
          if ( v13 )
            break;
          v8 = (_QWORD *)((char *)v8 + 2);
        }
        while ( v12 );
        if ( !v13 )
        {
          v0 = v10;
          break;
        }
        v6 = (wchar_t **)(v9 + 2);
      }
      std::wstring::_Tidy_deallocate(v17);
    }
    std::wstring::_Tidy_deallocate(v16);
  }
  return v0;
}
