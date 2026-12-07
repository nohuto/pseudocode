/*
 * XREFs of ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateValueForState@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@PEAM@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJM@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

__int64 __fastcall CScrollAnimation::CalculateValueWorker(
        CScrollAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  char *v4; // r12
  __int64 v5; // rsi
  struct CInteractionTracker *InteractionTracker; // rax
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  signed __int32 v14; // eax
  __int64 v15; // r9
  signed __int32 v16; // eax
  float v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v17 = 0.0;
  v4 = (char *)this + 384;
  *a4 = 0;
  v5 = 0LL;
  *((_QWORD *)this + 45) = a2;
  *((_QWORD *)this + 46) = a3;
  while ( (int)v5 < *((_DWORD *)this + 102) - 1 )
  {
    v15 = *(_QWORD *)v4;
    v18 = 0;
    v16 = CScrollAnimation::CalculateValueForState(this, a2, a3, *(_DWORD *)(v15 + 4 * v5), (float *)&v18);
    v12 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xF9u, 0LL);
      goto LABEL_5;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  *((_DWORD *)v4 + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)v4, 4u);
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v11 = CScrollAnimation::CalculateValueForState(this, a2, a3, *((_DWORD *)InteractionTracker + 46), &v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = CExpressionValueStack::PushConstant(a2, v17);
    v12 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x10Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x102u, 0LL);
  }
LABEL_5:
  *a4 = *((_BYTE *)this + 352) & 1;
  return v12;
}
