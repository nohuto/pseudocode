/*
 * XREFs of ?OnEventQueued@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowFlyout@MeetNowExperienceManager@@AEAAJAEBURect@Foundation@Windows@@_K_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::OnEventQueued(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v5; // rax
  HMONITOR v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  LONG right; // ecx
  LONG bottom; // edx
  int v12; // eax
  unsigned int v13; // ebx
  _BYTE v14[12]; // [rsp+20h] [rbp-60h] BYREF
  int v15; // [rsp+2Ch] [rbp-54h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER v17; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_QWORD *)v14 = a3;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v17,
         (const WCHAR **)&MeetNowExperienceEvents::ShowExperienceFromUri);
  if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)v14, (__int64)v5) )
  {
    return 0LL;
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v6 = MonitorFromWindow(0LL, 1u);
  if ( !GetMonitorInfoW(v6, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x164,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
             v8);
  }
  right = mi.rcWork.right;
  bottom = mi.rcWork.bottom;
  if ( mi.rcWork.top <= mi.rcMonitor.top )
  {
    if ( mi.rcWork.left > mi.rcMonitor.left )
    {
      right = mi.rcWork.left;
    }
  }
  else
  {
    bottom = mi.rcWork.top;
  }
  v15 = 0;
  *(float *)v14 = (float)right;
  *(_QWORD *)&v14[4] = COERCE_UNSIGNED_INT((float)bottom);
  v12 = MeetNowExperienceManager::ShowFlyout(
          (MeetNowExperienceManager *)((char *)this - 56),
          (const struct Windows::Foundation::Rect *)v14,
          v7,
          1);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    380LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
