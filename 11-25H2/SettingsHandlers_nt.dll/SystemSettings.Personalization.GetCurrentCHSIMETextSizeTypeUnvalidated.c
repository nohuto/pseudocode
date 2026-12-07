/*
 * XREFs of ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 * Callers:
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ
 *     ?GetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     memset_0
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
  __int64 v6; // r8
  wchar_t **v7; // rdx
  wchar_t **v8; // r11
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // r10
  int v13; // r9d
  int v14; // ecx
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  void *v17[4]; // [rsp+48h] [rbp-B8h] BYREF
  void *v18[5]; // [rsp+68h] [rbp-98h] BYREF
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
    {
      v2 = 1;
    }
  }
  if ( !v2 )
  {
    std::wstring::wstring(v17, pvData);
    v4 = v17;
    if ( v17[3] > (void *)7 )
    {
      v4 = (void **)v17[0];
    }
    v5 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v4, (__int64)v17[2], v3, 59);
    if ( v5 != -1LL )
    {
      std::wstring::substr((__int64)v17, v18, 0LL, v5);
      v6 = 0LL;
      v7 = off_180332838;
      v8 = off_180332878;
      while ( (__int64)v7 < (__int64)v8 )
      {
        v9 = std::wstring::c_str(v18, v7, v6);
        v12 = *v10 - (_QWORD)v9;
        do
        {
          v13 = *(unsigned __int16 *)((char *)v9 + v12);
          v14 = *(unsigned __int16 *)v9 - v13;
          if ( v14 )
          {
            break;
          }
          v9 = (_QWORD *)((char *)v9 + 2);
        }
        while ( v13 );
        if ( !v14 )
        {
          v0 = v11;
          break;
        }
        v6 = v11 + 1;
        v7 = (wchar_t **)(v10 + 2);
      }
      std::wstring::_Tidy_deallocate(v18);
    }
    std::wstring::_Tidy_deallocate(v17);
  }
  return v0;
}
