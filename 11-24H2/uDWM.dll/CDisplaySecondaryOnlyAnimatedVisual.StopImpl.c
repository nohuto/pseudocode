/*
 * XREFs of ?StopImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::StopImpl(CDisplaySecondaryOnlyAnimatedVisual *this)
{
  __int64 v2; // rcx
  CTimelineBase *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v2 )
  {
    CBaseObject::Release((CBaseObject *)(v2 + 8));
  }
  v3 = (CTimelineBase *)*((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v3 )
  {
    CTimelineBase::Release(v3);
  }
  v8 = (unsigned int *)((char *)this + 416);
  v4 = CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
         v3,
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         &v8,
         1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
