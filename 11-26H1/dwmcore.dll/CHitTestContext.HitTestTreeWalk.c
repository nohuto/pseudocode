/*
 * XREFs of ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callees:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ?Grow@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CHitTestContext::HitTestTreeWalk(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // xmm2_4
  int v6; // xmm3_4
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // r8
  signed __int32 v13; // eax
  unsigned __int32 v14; // ebx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)(a1 + 216) = a5;
  *(_DWORD *)(a1 + 80) = v5;
  *(_DWORD *)(a1 + 84) = v6;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  v9 = *(_QWORD *)(a1 + 128);
  if ( v9 != *(_QWORD *)(a1 + 136) )
  {
    *(_QWORD *)(a1 + 136) = v9;
  }
  v10 = a1 + 168;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( *(_DWORD *)(a1 + 176) == *(_DWORD *)(a1 + 180)
    && (v16 = CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Grow(a1 + 168, a2, a3, a4, (const void **)v10),
        v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v16);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(v10 + 8)) = 0;
    v11 = *(_DWORD *)(v10 + 20);
    if ( v11 <= ++*(_DWORD *)(v10 + 8) )
    {
      v11 = *(_DWORD *)(v10 + 8);
    }
    *(_DWORD *)(v10 + 20) = v11;
  }
  v12 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 64) = a2;
  v13 = CVisualTreeIterator::WalkSubtree<CHitTestContext>(a1 + 8, *(_QWORD *)(a2 + 72), v12, (CHitTestContext *)a1);
  v14 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x22Cu, 0LL);
  }
  return v14;
}
