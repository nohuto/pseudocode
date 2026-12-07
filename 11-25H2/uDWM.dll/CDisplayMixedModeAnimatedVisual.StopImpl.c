/*
 * XREFs of ?StopImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayMixedModeAnimatedVisual::StopImpl(__int64 **this)
{
  CTimelineBase *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int *v6[3]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear(this + 50);
  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear(this + 53);
  v2 = (CTimelineBase *)this[59];
  this[59] = 0LL;
  if ( v2 )
  {
    CTimelineBase::Release(v2);
  }
  v6[0] = (unsigned int *)(this + 60);
  v6[1] = (unsigned int *)this + 121;
  v6[2] = (unsigned int *)(this + 61);
  v3 = CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
         v2,
         (struct IAnimationListener *)((unsigned __int64)(this + 30) & -(__int64)(this != 0LL)),
         v6,
         3u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    77LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
