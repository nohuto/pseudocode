/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180233F98
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x18022CE50 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18009ADAC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70C0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF2B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180236EA0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180241064 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  _DWORD v20[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v21[32]; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v22[40]; // [rsp+78h] [rbp-120h] BYREF
  int v23[26]; // [rsp+A0h] [rbp-F8h] BYREF
  char v24[32]; // [rsp+108h] [rbp-90h] BYREF
  char v25[40]; // [rsp+128h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x159u,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a9);
  v20[0] = a9;
  v20[1] = 0;
  std::wstring::wstring((__int64)v21, a6);
  std::wstring::wstring((__int64)v22, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v23, (const struct InputDialToolInfo *)v20);
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a7[v12] );
  std::wstring::assign(v24, a7, v12);
  do
    ++v11;
  while ( a8[v11] );
  std::wstring::assign(v25, a8, v11);
  v13 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 24),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v23);
  v14 = v13;
  if ( v13 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v23);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v20);
    v16 = InputDialMenuStateModel::_DismissMenu(this);
    v17 = v16;
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v13);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v23);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v20);
    return v14;
  }
}
