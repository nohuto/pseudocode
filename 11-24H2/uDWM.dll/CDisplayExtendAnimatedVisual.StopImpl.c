/*
 * XREFs of ?StopImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::StopImpl(CDisplayExtendAnimatedVisual *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  CTimelineBase *v4; // rcx
  CDisplayAnimatedVisual *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int *v9[5]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v2 )
  {
    CBaseObject::Release((CBaseObject *)(v2 + 8));
  }
  v3 = *((_QWORD *)this + 54);
  *((_QWORD *)this + 54) = 0LL;
  if ( v3 )
  {
    CBaseObject::Release((CBaseObject *)(v3 + 8));
  }
  v4 = (CTimelineBase *)*((_QWORD *)this + 55);
  *((_QWORD *)this + 55) = 0LL;
  if ( v4 )
  {
    CTimelineBase::Release(v4);
  }
  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear((__int64 **)this + 51);
  v9[0] = (unsigned int *)((char *)this + 448);
  v9[1] = (unsigned int *)((char *)this + 452);
  v9[2] = (unsigned int *)((char *)this + 456);
  v9[3] = (unsigned int *)((char *)this + 460);
  v9[4] = (unsigned int *)((char *)this + 464);
  v6 = CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
         v5,
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         v9,
         5u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
