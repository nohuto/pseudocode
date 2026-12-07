/*
 * XREFs of ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?DemoteToBoundTracker@CInteractionTracker@@EEAAX_N@Z
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@EEAAX_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ??0CExpressionValueStack@@QEAA@XZ
 *     ??1?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?HoneyBadgerCalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker::DestroyDefaultAnimations(CInteractionTracker *this, char a2)
{
  CBaseExpression **v2; // rbx
  CBaseExpression **v5; // rbx
  __int64 v6[13]; // [rsp+20h] [rbp-78h] BYREF

  v2 = (CBaseExpression **)((char *)this + 552);
  if ( *((_QWORD *)this + 69) )
  {
    if ( a2 )
    {
      CExpressionValueStack::CExpressionValueStack((CExpressionValueStack *)v6);
      CBaseExpression::HoneyBadgerCalculateValue(*v2, (struct CExpressionValueStack *)v6);
      detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v6);
    }
    CResource::UnRegisterNotifierInternal(this, *v2);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v2);
  }
  v5 = (CBaseExpression **)((char *)this + 560);
  if ( *((_QWORD *)this + 70) )
  {
    if ( a2 )
    {
      CExpressionValueStack::CExpressionValueStack((CExpressionValueStack *)v6);
      CBaseExpression::HoneyBadgerCalculateValue(*v5, (struct CExpressionValueStack *)v6);
      detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v6);
    }
    CResource::UnRegisterNotifierInternal(this, *v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 70);
  }
}
