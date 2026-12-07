/*
 * XREFs of ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callers:
 *     ?CalculateValueWorker@CInteractionTrackerScaleAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?CalculateValueForState@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@W4ScrollState@@PEAM@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXM@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollAnimation::CalculateValueWorker(
        CScrollAnimation *this,
        struct CExpressionValueStack *a2,
        struct CalculateValueResult *a3)
{
  unsigned __int32 v3; // edi
  __int64 v7; // rax
  __int64 v8; // rsi
  struct CInteractionTrackerBase *InteractionTracker; // rax
  signed __int32 v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  struct CInteractionTrackerBase *v14; // rax
  __int64 v15; // r8
  signed __int32 v16; // eax
  float v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 36)
    || (*(unsigned __int8 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 248LL))(this)
    || (v14 = CScrollAnimation::GetInteractionTracker(this),
        (*(unsigned __int8 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)v14 + 592LL))(v14)) )
  {
    v7 = *((_QWORD *)this + 3);
    v17 = 0.0;
    v8 = 0LL;
    *((_QWORD *)this + 40) = a2;
    *((_QWORD *)this + 41) = *(_QWORD *)(v7 + 920);
    while ( (int)v8 < *((_DWORD *)this + 92) - 1 )
    {
      v15 = *((_QWORD *)this + 43);
      v18 = 0;
      v16 = CScrollAnimation::CalculateValueForState(this, a2, *(_DWORD *)(v15 + 4 * v8), (float *)&v18);
      v3 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xFFu, 0LL);
        goto LABEL_6;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    *((_DWORD *)this + 92) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 344, 4u);
    InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
    v10 = CScrollAnimation::CalculateValueForState(this, a2, *((_DWORD *)InteractionTracker + 22), &v17);
    v3 = v10;
    if ( v10 >= 0 )
    {
      CExpressionValueStack::PushConstant(a2, v17, v11, v12);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x107u, 0LL);
    }
  }
  else
  {
    *((_BYTE *)a3 + 1) = 1;
  }
LABEL_6:
  *(_BYTE *)a3 = *((_BYTE *)this + 312) & 1;
  return v3;
}
