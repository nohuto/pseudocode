/*
 * XREFs of ?GetActivateArgs@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callers:
 *     ?MinimizeToBoxMode@SearchAppDesktopExperienceView@@UEAAJXZ
 *     ?Show@SearchAppDesktopExperienceView@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowWithStart@SearchAppDesktopExperienceView@@UEAAJE@Z
 * Callees:
 *     ?BuildAdditionalArgsString@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?GetSearchBoxHeight@SearchAppDesktopExperienceView@@AEAAHPEAUHMONITOR__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchAppDesktopExperienceView::GetActivateArgs(
        SearchAppDesktopExperienceView *this,
        HSTRING string1,
        HSTRING *newString)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  ExperienceManagerUtils *v8; // rax
  HMONITOR v9; // r8
  ExperienceManagerUtils *v10; // rsi
  unsigned int v11; // ebx
  int SearchBoxHeight; // r14d
  int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rdx
  const wchar_t *StringRawBuffer; // rax
  HMONITOR v17; // r8
  const wchar_t *v18; // rbx
  HMONITOR v19; // r8
  HSTRING newStringa; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string2; // [rsp+28h] [rbp-28h] BYREF
  UINT32 length; // [rsp+30h] [rbp-20h] BYREF
  RECT rc; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *newString = 0LL;
  v6 = *((float *)this + 45);
  rc.left = (int)v6;
  v7 = *((float *)this + 46);
  rc.top = (int)v7;
  rc.right = (int)(float)(v6 + *((float *)this + 47));
  rc.bottom = (int)(float)(v7 + *((float *)this + 48));
  v8 = (ExperienceManagerUtils *)MonitorFromRect(&rc, 0);
  v10 = v8;
  if ( v8 )
  {
    SearchBoxHeight = SearchAppDesktopExperienceView::GetSearchBoxHeight(this, v8, v9);
    WindowsDeleteString(0LL);
    string2 = 0LL;
    v13 = SearchAppDesktopExperienceView::BuildAdditionalArgsString(
            this,
            v10,
            (HMONITOR)(unsigned int)SearchBoxHeight,
            &string2);
    v11 = v13;
    if ( v13 >= 0 )
    {
      WindowsDeleteString(0LL);
      newStringa = 0LL;
      v14 = WindowsConcatString(string1, string2, &newStringa);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v14 = WindowsDuplicateString(newStringa, newString);
        v11 = v14;
        if ( v14 >= 0 )
        {
          length = 0;
          StringRawBuffer = WindowsGetStringRawBuffer(newStringa, &length);
          v18 = StringRawBuffer;
          if ( StringRawBuffer )
          {
            *((_BYTE *)this + 201) = wcsstr(StringRawBuffer, L"&QuerySource=StartButton") != 0LL;
          }
          *((float *)this + 43) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                           (ExperienceManagerUtils *)0x140,
                                           v10,
                                           v17);
          if ( !wcsstr(v18, L"StartMode=QFSearchBox") && !wcsstr(v18, L"StartMode=NotificationAnimation") )
          {
            SearchBoxHeight = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x290, v10, v19);
          }
          *((float *)this + 44) = (float)SearchBoxHeight;
          WindowsDeleteString(newStringa);
          newStringa = 0LL;
          v11 = 0;
          goto LABEL_16;
        }
        v15 = 1227LL;
      }
      else
      {
        v15 = 1226LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(newStringa);
      newStringa = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1223LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v13);
    }
LABEL_16:
    WindowsDeleteString(string2);
    return v11;
  }
  v11 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1219LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)0x8000FFFFLL);
  return v11;
}
