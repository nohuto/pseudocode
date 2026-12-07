/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        POINT a2)
{
  float v4; // xmm2_4
  float v5; // xmm3_4
  HWND v6; // rax
  HWND Ancestor; // rbx
  HSTRING v8; // r8
  HSTRING v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  HSTRING v13; // [rsp+30h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 80) <= 1u )
  {
    v4 = *((float *)this + 93);
    v5 = *((float *)this + 92);
    rc = 0LL;
    if ( SetRect(
           &rc,
           (int)v5,
           (int)v4,
           (int)(float)(v5 + *((float *)this + 94)),
           (int)(float)(v4 + *((float *)this + 95))) )
    {
      if ( PtInRect(&rc, a2) )
      {
        v6 = WindowFromPoint(a2);
        Ancestor = GetAncestor(v6, 2u);
        if ( Ancestor == GetAncestor(*((HWND *)this + 52), 2u) )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               *((Microsoft::WRL::Wrappers::Details **)this + 44),
                               0LL,
                               v8) )
          {
            v9 = (HSTRING)*((_QWORD *)this + 44);
            v13 = 0LL;
            v10 = UriUnescapeString(v9, &v13);
            if ( v10 < 0 )
            {
              v11 = 1271LL;
LABEL_10:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                v11,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v10);
              return 0LL;
            }
            v10 = ProcessCreativeEvent(1, v13);
            if ( v10 < 0 )
            {
              v11 = 1274LL;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
