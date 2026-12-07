/*
 * XREFs of ?ScheduleEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?push_back@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::ScheduleEntranceAnimation(CDisplayMixedModeAnimatedVisual *this)
{
  const struct tagRECT *v2; // rdi
  const struct tagRECT *v3; // rbp
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CAnimatedTransitionVisual *v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = 0LL;
  GetDesktopID(1LL, (__int64)&v13);
  v2 = (const struct tagRECT *)*((_QWORD *)this + 56);
  v3 = (const struct tagRECT *)*((_QWORD *)this + 57);
  while ( 1 )
  {
    if ( v2 == v3 )
    {
      v7 = CDisplayAnimatedVisual::ScheduleAnimation(
             (CDisplayMixedModeAnimatedVisual *)((char *)this + 240),
             (CAnimatedTransitionVisual ***)this + 53,
             (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
             *((_DWORD *)this + 78),
             *((_DWORD *)this + 79),
             (unsigned int *)this + 122);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v9 = CDisplayAnimatedVisual::ScheduleAnimation(
               (CAnimatedTransitionVisual *)*((unsigned int *)this + 79),
               (CAnimatedTransitionVisual ***)this + 50,
               (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
               *((_DWORD *)this + 78),
               *((_DWORD *)this + 79),
               (unsigned int *)this + 121);
        v10 = v9;
        if ( v9 >= 0 )
        {
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            386LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
            (const char *)(unsigned int)v9);
          return v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          378LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
    }
    v12 = 0LL;
    v4 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v13, v2, &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      break;
    }
    std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::push_back(
      (__int64)this + 424,
      (__int64 *)&v12);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v12);
    ++v2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    368LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
    (const char *)(unsigned int)v4);
  if ( v12 )
  {
    CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v12 + 8));
  }
  return v5;
}
