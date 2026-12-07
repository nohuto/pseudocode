/*
 * XREFs of ?Initialize@CInteractionTrackerPositionAnimation@@QEAAJPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 * Callers:
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callees:
 *     ?Initialize@CScrollAnimation@@IEAAJPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CInteractionTrackerPositionAnimation::Initialize(__int64 a1, int *a2, int a3)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // xmm2_4
  int v8; // xmm0_4
  int v9; // xmm4_4
  int v10; // xmm3_4
  int v11; // xmm1_4
  _DWORD *v12; // rax

  v5 = CScrollAnimation::Initialize(a1, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x22u, 0LL);
  }
  else
  {
    v6 = 0;
    v7 = a2[142];
    v8 = a2[141];
    v9 = a2[138];
    v10 = a2[137];
    v11 = a2[136];
    *(_DWORD *)(a1 + 476) = *(_DWORD *)(a1 + 324);
    v12 = *(_DWORD **)(a1 + 456);
    *(_DWORD *)(a1 + 520) = v8;
    *(_DWORD *)(a1 + 516) = v7;
    v12[4] = v11;
    v12[5] = v10;
    v12[6] = v9;
  }
  return v6;
}
