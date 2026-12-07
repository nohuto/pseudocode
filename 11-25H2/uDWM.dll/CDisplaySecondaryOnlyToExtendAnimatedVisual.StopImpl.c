/*
 * XREFs of ?StopImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::StopImpl(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CTimelineBase *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int *v9[3]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v2 )
  {
    CBaseObject::Release((CBaseObject *)(v2 + 8));
  }
  v3 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v3 )
  {
    CBaseObject::Release((CBaseObject *)(v3 + 8));
  }
  v4 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = 0LL;
  if ( v4 )
  {
    CBaseObject::Release((CBaseObject *)(v4 + 8));
  }
  v5 = (CTimelineBase *)*((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v5 )
  {
    CTimelineBase::Release(v5);
  }
  v9[0] = (unsigned int *)((char *)this + 432);
  v9[1] = (unsigned int *)((char *)this + 436);
  v9[2] = (unsigned int *)((char *)this + 440);
  v6 = CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
         v5,
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         v9,
         3u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    178LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
