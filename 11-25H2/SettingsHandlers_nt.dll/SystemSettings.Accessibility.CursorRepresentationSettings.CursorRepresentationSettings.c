/*
 * XREFs of ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VCursorRepresentationSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@0@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@QEAAAEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??A?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Accessibility::CursorRepresentationSettings *__fastcall SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings(
        SystemSettings::Accessibility::CursorRepresentationSettings *this)
{
  _QWORD *v2; // r14
  __int64 *v3; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  unsigned __int32 USValueW; // eax
  char *v30; // [rsp+48h] [rbp-9h] BYREF
  int pvData; // [rsp+50h] [rbp-1h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp+7h] BYREF
  SystemSettings::Accessibility::CursorRepresentationSettings *v33; // [rsp+60h] [rbp+Fh]
  void *v34[4]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v33 = this;
  *(_DWORD *)this = 0;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v3 = (__int64 *)((char *)this + 32);
  *(_QWORD *)pcbData = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v3 = (__int64)v5;
  v30 = (char *)this + 48;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = std::_Get_size_of_n<72>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 6) = v7;
  v8 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots78");
  LODWORD(v30) = 0;
  v9 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
         v3,
         &v30);
  std::wstring::operator=(v9, (__int64)v8);
  std::wstring::_Tidy_deallocate(v34);
  v10 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots87BetweenCells");
  LODWORD(v30) = 1;
  v11 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v30);
  std::wstring::operator=(v11, (__int64)v10);
  std::wstring::_Tidy_deallocate(v34);
  v12 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dot8");
  LODWORD(v30) = 2;
  v13 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v30);
  std::wstring::operator=(v13, (__int64)v12);
  std::wstring::_Tidy_deallocate(v34);
  v14 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"AllDots");
  LODWORD(v30) = 3;
  v15 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v30);
  std::wstring::operator=(v15, (__int64)v14);
  std::wstring::_Tidy_deallocate(v34);
  v16 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"NoCursor");
  LODWORD(v30) = 4;
  v17 = std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
          v3,
          &v30);
  std::wstring::operator=(v17, (__int64)v16);
  std::wstring::_Tidy_deallocate(v34);
  v18 = (unsigned __int16 *)std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots78");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v18) = 0;
  std::wstring::_Tidy_deallocate(v34);
  v19 = (unsigned __int16 *)std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots87BetweenCells");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v19) = 1;
  std::wstring::_Tidy_deallocate(v34);
  v20 = (unsigned __int16 *)std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dot8");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v20) = 2;
  std::wstring::_Tidy_deallocate(v34);
  v21 = (unsigned __int16 *)std::operator+<unsigned short>(v34, &qword_18042A6D8, L"AllDots");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v21) = 3;
  std::wstring::_Tidy_deallocate(v34);
  v22 = (unsigned __int16 *)std::operator+<unsigned short>(v34, &qword_18042A6D8, L"NoCursor");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v22) = 4;
  std::wstring::_Tidy_deallocate(v34);
  v23 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots78");
  std::vector<std::wstring>::push_back(v2, (__int64)v23);
  std::wstring::_Tidy_deallocate(v34);
  v24 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dots87BetweenCells");
  std::vector<std::wstring>::push_back(v2, (__int64)v24);
  std::wstring::_Tidy_deallocate(v34);
  v25 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"Dot8");
  std::vector<std::wstring>::push_back(v2, (__int64)v25);
  std::wstring::_Tidy_deallocate(v34);
  v26 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"AllDots");
  std::vector<std::wstring>::push_back(v2, (__int64)v26);
  std::wstring::_Tidy_deallocate(v34);
  v27 = std::operator+<unsigned short>(v34, &qword_18042A6D8, L"NoCursor");
  std::vector<std::wstring>::push_back(v2, (__int64)v27);
  std::wstring::_Tidy_deallocate(v34);
  pvData = 0;
  pcbData[0] = 4;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleCursorRepresentation",
               0LL,
               &pvData,
               pcbData,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      2301LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW);
    *((_DWORD *)this + 1) = *(_DWORD *)this;
  }
  else
  {
    *((_DWORD *)this + 1) = pvData;
  }
  return this;
}
