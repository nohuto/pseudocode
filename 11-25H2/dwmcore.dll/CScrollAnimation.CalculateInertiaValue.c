/*
 * XREFs of ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 * Callers:
 *     ?CalculateValueForState@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@PEAM@Z
 * Callees:
 *     ?CalculateCurrentElapsedTime@CScrollAnimation@@AEAAMXZ
 *     ?CalculateInContactValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SelectInertiaModifier@CScrollAnimation@@QEAAJXZ
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollAnimation::CalculateInertiaValue(
        CScrollAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float *a4)
{
  struct CInteractionTracker *InteractionTracker; // rax
  double CurrentValue; // xmm0_8
  __int64 (__fastcall *v9)(CScrollAnimation *, struct CExpressionValueStack *, __int64); // rbx
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  float v16; // [rsp+50h] [rbp+8h] BYREF

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v16 = 0.0;
  if ( *((_DWORD *)this + 80) == 1 )
  {
    v13 = CScrollAnimation::CalculateInContactValue(this, a2, a3, &v16);
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2CDu, 0LL);
      return v11;
    }
    *(float *)&CurrentValue = v16;
  }
  else
  {
    CurrentValue = CInteractionTracker::GetCurrentValue((__int64)InteractionTracker, *((_DWORD *)this + 81));
    v16 = *(float *)&CurrentValue;
  }
  if ( *((_DWORD *)this + 80) == 2 )
  {
    if ( (*((_BYTE *)this + 352) & 4) != 0 )
    {
      CScrollAnimation::StartInertia(this, *(float *)&CurrentValue, 1);
    }
  }
  else
  {
    CScrollAnimation::StartInertia(this, *(float *)&CurrentValue, 0);
    v15 = CScrollAnimation::SelectInertiaModifier(this);
    v11 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x2E3u, 0LL);
      return v11;
    }
  }
  if ( (*((_BYTE *)this + 380) & 1) != 0 && (v14 = CScrollAnimation::SelectInertiaModifier(this), v11 = v14, v14 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x2F1u, 0LL);
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(CScrollAnimation *, struct CExpressionValueStack *, __int64))(*(_QWORD *)this + 352LL);
    CScrollAnimation::CalculateCurrentElapsedTime(this);
    v10 = v9(this, a2, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2F4u, 0LL);
    }
    else
    {
      return 0;
    }
  }
  return v11;
}
