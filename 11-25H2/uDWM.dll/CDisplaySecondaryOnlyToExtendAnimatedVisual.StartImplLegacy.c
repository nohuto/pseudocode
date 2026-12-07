/*
 * XREFs of ?StartImplLegacy@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@$$CBVCDWMDisplay@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?GetPrimaryDisplay@CDWMDisplaySet@@QEBAJPEAPEBVCDWMDisplay@@@Z
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::StartImplLegacy(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  struct tagPOINT **v4; // rsi
  int PrimaryDisplay; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rax
  int v9; // eax
  int v10; // eax
  int updated; // eax
  struct CDWMDisplay *v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( *((_QWORD *)this + 37) != *((_QWORD *)this + 36) )
  {
    v14 = 0LL;
    GetDesktopID(1LL, (__int64)&v14);
    v15.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v15.right = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97) + v15.left;
    v15.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
    v15.bottom = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98) + v15.top;
    v4 = (struct tagPOINT **)((char *)this + 400);
    if ( !*((_QWORD *)this + 50) )
    {
      *v4 = 0LL;
      v2 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v14, &v15, (struct CAnimatedTransitionVisual **)this + 50);
      if ( (v2 & 0x80000000) != 0 )
      {
        v3 = 116LL;
        goto LABEL_3;
      }
    }
    v13 = 0LL;
    PrimaryDisplay = CDWMDisplaySet::GetPrimaryDisplay(*((CDWMDisplaySet **)this + 35), &v13);
    v2 = PrimaryDisplay;
    if ( PrimaryDisplay >= 0 )
    {
      MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(
                                      *((CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
                                      v13);
      if ( MatchedPhysicalDisplayNoRef )
      {
        *(_OWORD *)((char *)this + 460) = *(_OWORD *)((char *)MatchedPhysicalDisplayNoRef + 56);
        CAnimatedTransitionVisual::SetBeginRect(*v4, (const struct tagRECT *)((char *)this + 460));
        CAnimatedTransitionVisual::SetEndRect(
          (CAnimatedTransitionVisual *)*v4,
          (const struct tagRECT *)((char *)this + 460));
        v9 = CDisplayAnimatedVisual::ScheduleAnimation(
               (CDisplaySecondaryOnlyToExtendAnimatedVisual *)((char *)this + 240),
               (struct CAnimatedTransitionVisual *)*v4,
               (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
               *((_DWORD *)this + 78),
               *((_DWORD *)this + 80),
               (unsigned int *)this + 108);
        v2 = v9;
        if ( v9 >= 0 )
        {
          v10 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this);
          v2 = v10;
          if ( v10 >= 0 )
          {
            updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
            v2 = updated;
            if ( updated >= 0 )
            {
              *(_OWORD *)((char *)this + 444) = *(_OWORD *)(**((_QWORD **)this + 36) + 56LL);
              v2 = 0;
              goto LABEL_19;
            }
            v6 = (unsigned int)updated;
            v7 = 150LL;
          }
          else
          {
            v6 = (unsigned int)v10;
            v7 = 147LL;
          }
        }
        else
        {
          v6 = (unsigned int)v9;
          v7 = 145LL;
        }
      }
      else
      {
        v2 = -2147467259;
        v6 = 2147500037LL;
        v7 = 131LL;
      }
    }
    else
    {
      v6 = (unsigned int)PrimaryDisplay;
      v7 = 123LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
      (const char *)v6);
LABEL_19:
    wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v13);
    return v2;
  }
  v2 = -2147418113;
  v3 = 106LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
    (const char *)v2);
  return v2;
}
