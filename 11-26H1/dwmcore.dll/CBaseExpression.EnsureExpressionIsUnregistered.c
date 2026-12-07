/*
 * XREFs of ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?ProcessSetBindingBroken@CBaseExpression@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?RemoveAnimationProducer@CResource@@QEAAXPEAVCBaseExpression@@@Z
 *     ?UnregisterExpression@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 */

void __fastcall CBaseExpression::EnsureExpressionIsUnregistered(CBaseExpression *this)
{
  __int64 *v2; // rbp
  __int64 *v3; // rdi
  CExpressionManager *v4; // rsi
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  CResource *TargetResource; // rax

  v2 = (__int64 *)*((_QWORD *)this + 33);
  v3 = (__int64 *)*((_QWORD *)this + 32);
  v4 = *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL);
  while ( v3 != v2 )
  {
    TargetResource = (CResource *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*v3);
    if ( TargetResource )
    {
      CResource::RemoveAnimationProducer(TargetResource, this);
    }
    ++v3;
  }
  v5 = (__int64 *)*((_QWORD *)this + 33);
  v6 = (__int64 *)*((_QWORD *)this + 32);
  if ( v6 != v5 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(v6, v5);
    *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
  }
  if ( (*((_BYTE *)this + 216) & 0x20) != 0 )
  {
    if ( (*((_BYTE *)this + 217) & 1) != 0 )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(v4, this);
    }
    CExpressionManager::UnregisterExpression(v4, this);
    *((_BYTE *)this + 216) &= ~0x20u;
  }
}
