/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180234350
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x18022D070 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18009ADAC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70C0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF2B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180236EA0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180241064 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v11; // ebx
  __int64 v12; // rdx
  _WORD *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  _DWORD v17[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v19[40]; // [rsp+78h] [rbp-120h] BYREF
  int v20[44]; // [rsp+A0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xFDu,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  if ( a6 )
  {
    switch ( a6 )
    {
      case 1u:
        v13 = &unk_1804390EC;
        break;
      case 2u:
        v13 = &unk_1804390F4;
        break;
      case 3u:
        v13 = &unk_180439108;
        break;
      case 4u:
        v13 = &unk_1804390F0;
        break;
      case 5u:
        v13 = &unk_180439180;
        break;
      case 6u:
        v13 = &unk_180439178;
        break;
      case 7u:
        v13 = &unk_180439184;
        break;
      case 8u:
        v13 = &unk_1804390FC;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          0x131u,
          "Invalid Icon");
        v11 = -2147024809;
        v12 = 306LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
    }
  }
  else
  {
    v13 = &unk_18041B598;
  }
  v17[0] = a7;
  v17[1] = 0;
  std::wstring::wstring((__int64)v18, v13);
  std::wstring::wstring((__int64)v19, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v20, (const struct InputDialToolInfo *)v17);
  v14 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 24),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v20);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v20);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
    return v15;
  }
  InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v20);
  InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
  v11 = InputDialMenuStateModel::_DismissMenu(this);
  if ( v11 < 0 )
  {
    v12 = 301LL;
    goto LABEL_24;
  }
  return 0LL;
}
