/*
 * XREFs of ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 * Callers:
 *     ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??1InputDialToolInfo@@QEAA@XZ
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddIconEntryToCustomMenuSection(
        struct IWICBitmapSource ***this,
        HWND a2,
        int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *),
        unsigned int a7)
{
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  _DWORD v17[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v19[40]; // [rsp+78h] [rbp-120h] BYREF
  int v20; // [rsp+A0h] [rbp-F8h] BYREF
  char v21[168]; // [rsp+A8h] [rbp-F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    315,
    "AddIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  v17[0] = a7;
  v17[1] = 0;
  std::wstring::wstring((__int64)v18, &pszDefault);
  std::wstring::wstring((__int64)v19, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)&v20, (const struct InputDialToolInfo *)v17);
  v11 = InputDialMenuStateModel::AddImagePixelBufferToMenuItem(this, (struct InputDialMenuItem *)&v20, a6);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      322LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    std::wstring::assign(v21, &unk_18043862C, 1uLL);
  }
  v12 = AppCustomizedMenuMap::AddToolToMenuSection(
          (AppCustomizedMenuMap *)(this + 3),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)&v20);
  v13 = v12;
  if ( v12 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)&v20);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
    v15 = InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)this);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        329LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      326LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)&v20);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v17);
    return v13;
  }
}
