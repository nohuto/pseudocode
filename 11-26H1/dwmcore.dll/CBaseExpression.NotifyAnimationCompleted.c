/*
 * XREFs of ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITIONANIMATION@@@Z
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDSCALEANIMATION@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?empty@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::NotifyAnimationCompleted(CBaseExpression *this)
{
  __int64 v1; // rax
  unsigned __int32 v2; // ebx
  __int64 v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // edx
  signed __int32 v7; // esi
  unsigned int v8; // eax
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 7);
  v2 = 0;
  if ( (!v1 || !*(_DWORD *)(v1 + 116) || !*((_DWORD *)this + 18))
    && detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::empty((_QWORD *)this + 4) )
  {
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 3) + 856LL);
  if ( *((int *)this + 2) <= 0 )
  {
    goto LABEL_9;
  }
  v5 = *(_DWORD *)(v4 + 296);
  LODWORD(v10) = 1;
  *((_QWORD *)&v10 + 1) = this;
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
  {
    v7 = -2147024362;
    v8 = 183;
    goto LABEL_12;
  }
  if ( v6 > *(_DWORD *)(v4 + 292) )
  {
    v7 = DynArrayImpl<1>::AddMultipleAndSet(v4 + 272, 0x10u, v4, &v10);
    if ( v7 >= 0 )
    {
      goto LABEL_8;
    }
    v8 = 194;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v8, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x23Eu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x501u, 0LL);
    v2 = v7;
    goto LABEL_13;
  }
  *(_OWORD *)(*(_QWORD *)(v4 + 272) + 16LL * v5) = v10;
  *(_DWORD *)(v4 + 296) = v6;
LABEL_8:
  (*(void (__fastcall **)(CBaseExpression *))(*(_QWORD *)this + 8LL))(this);
LABEL_9:
  if ( (*((_BYTE *)this + 217) & 1) != 0 )
  {
    CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
      *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL),
      this);
  }
LABEL_13:
  result = v2;
  *((_DWORD *)this + 56) = 1;
  return result;
}
