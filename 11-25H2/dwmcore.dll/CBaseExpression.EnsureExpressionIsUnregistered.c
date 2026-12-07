/*
 * XREFs of ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?ProcessSetBindingBroken@CBaseExpression@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     ?UnregisterExpression@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?UnregisterExpressionWorker@CExpressionManager@@AEAAXPEAVCBaseExpression@@PEAV?$CWeakReference@VCResource@@@@IPEAVSubchannelMaskInfo@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::EnsureExpressionIsUnregistered(CBaseExpression *this)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  CExpressionManager *v4; // rsi
  __int64 v5; // rax
  bool (__fastcall *v6)(CKeyframeAnimation *); // rax
  bool IsAutoCompleteOnScreenOccluded; // al
  int v8; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 37);
  v3 = *((_QWORD *)this + 36);
  v4 = *(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL);
  while ( v3 != v2 )
  {
    CExpressionManager::UnregisterExpressionWorker(
      (__int64)v4,
      (__int64)this,
      *(_QWORD *)v3,
      *(_DWORD *)(v3 + 8),
      v8,
      1);
    v3 += 16LL;
  }
  v5 = *((_QWORD *)this + 36);
  if ( v5 != *((_QWORD *)this + 37) )
  {
    *((_QWORD *)this + 37) = v5;
  }
  if ( (*((_BYTE *)this + 224) & 0x10) != 0 )
  {
    v6 = *(bool (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 240LL);
    if ( v6 == CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
    {
      IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(this);
    }
    else
    {
      IsAutoCompleteOnScreenOccluded = v6(this);
    }
    if ( IsAutoCompleteOnScreenOccluded )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(v4, this);
    }
    CExpressionManager::UnregisterExpression(v4, this);
    *((_BYTE *)this + 224) &= ~0x10u;
  }
}
