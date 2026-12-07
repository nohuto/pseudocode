/*
 * XREFs of ?SetTrigger@CAnimationResource@@QEAAJPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?GetAnimationResourceNoRef@CAnimatedTransitionVisual@@UEAAJW4TransformAnimationType@@PEAPEAVCAnimationResource@@@Z
 *     ?SetStartTrigger@CAnimatedTransitionVisual@@UEAAJPEAVCAnimationTriggerProxy@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

__int64 __fastcall CAnimationResource::SetTrigger(CAnimationResource *this, struct CAnimationTriggerProxy *a2)
{
  __int64 result; // rax

  result = 2147942405LL;
  if ( !*((_BYTE *)this + 65) && !*((_QWORD *)this + 11) )
  {
    *((_QWORD *)this + 11) = a2;
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
    return 0LL;
  }
  return result;
}
