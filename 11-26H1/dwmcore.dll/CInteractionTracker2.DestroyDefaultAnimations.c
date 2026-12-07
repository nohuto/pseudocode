/*
 * XREFs of ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker2@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?DemoteToBoundTracker@CInteractionTracker2@@EEAAX_N@Z
 *     ?ScrollToPosition@CInteractionTracker2@@AEAAJAEBUD2DVector3@@MH@Z
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker2@@EEAAX_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToIdle@CInteractionTracker2@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ??0CExpressionValueStack@@QEAA@XZ
 *     ??1?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?HoneyBadgerCalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker2::DestroyDefaultAnimations(CInteractionTracker2 *this, char a2)
{
  CBaseExpression **v2; // rbx
  CBaseExpression **v5; // rbx
  __int64 v6[13]; // [rsp+20h] [rbp-78h] BYREF

  v2 = (CBaseExpression **)((char *)this + 784);
  if ( *((_QWORD *)this + 98) )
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
  v5 = (CBaseExpression **)((char *)this + 792);
  if ( *((_QWORD *)this + 99) )
  {
    if ( a2 )
    {
      CExpressionValueStack::CExpressionValueStack((CExpressionValueStack *)v6);
      CBaseExpression::HoneyBadgerCalculateValue(*v5, (struct CExpressionValueStack *)v6);
      detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v6);
    }
    CResource::UnRegisterNotifierInternal(this, *v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 99);
  }
}
