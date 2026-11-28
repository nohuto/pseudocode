/*
 * XREFs of ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802026EC
 * Callers:
 *     ?SetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801DFF40 (-SetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x180202908 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800385E0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18006F704 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F704.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18006F76C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F76C.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800CE2AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::SetCurrentSelectingCHSIMETextSizeType(void **a1)
{
  LSTATUS ValueW; // eax
  bool v3; // sf
  __int64 v4; // r8
  _WORD *v5; // rcx
  unsigned __int64 v6; // rax
  void *v7; // rax
  void **v8; // rcx
  void *v9; // rax
  void **v10; // rcx
  void *v11; // rax
  unsigned __int16 **v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  void **v17; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v18[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[4]; // [rsp+78h] [rbp-90h] BYREF
  void *v20[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD pvData[264]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v17 = a1;
  memset_0(pvData, 0, 0x208uLL);
  std::wstring::wstring(v18, &LocaleName);
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v3 = 1;
  }
  if ( v3 )
  {
    v11 = std::operator+<unsigned short>(v20, (__int64)a1, L";;;");
    std::wstring::operator=((__int64)v18, (__int64)v11);
    v10 = v20;
  }
  else
  {
    std::wstring::wstring(v19, pvData);
    v5 = v19;
    if ( v19[3] > 7uLL )
      v5 = (_WORD *)v19[0];
    v6 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v5, v19[2], v4, 59);
    if ( v6 == -1LL )
    {
      v9 = std::operator+<unsigned short>(v20, (__int64)a1, L";;;");
      std::wstring::operator=((__int64)v18, (__int64)v9);
      v8 = v20;
    }
    else
    {
      std::wstring::substr((__int64)v19, v21, v6, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = std::operator+<unsigned short>(v20, (__int64)a1, v21);
      std::wstring::operator=((__int64)v18, (__int64)v7);
      std::wstring::_Tidy_deallocate(v20);
      v8 = (void **)v21;
    }
    std::wstring::_Tidy_deallocate(v8);
    v10 = (void **)v19;
  }
  std::wstring::_Tidy_deallocate(v10);
  v12 = v18;
  if ( v18[3] > (unsigned __int16 *)7 )
    v12 = (unsigned __int16 **)v18[0];
  v13 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
          L"FontStyleTSF3",
          (const BYTE *)v12);
  v14 = v13;
  if ( v13 >= 0 )
    v14 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate((void **)v18);
  std::wstring::_Tidy_deallocate(a1);
  return v14;
}
