/*
 * XREFs of ?GotoPostChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCBspNode@@@@$0EA@$01$09@@QEAAJAEBUCFrame@?$CGraphWalker@VCBspNode@@@@@Z
 */

__int64 __fastcall CGraphWalker<CBspNode>::GotoPostChild(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int32 v5; // esi
  __int64 v8; // rdi
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 28) )
  {
    v8 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v8 = *(_QWORD *)(v4 + 16);
  }
  if ( v8 )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v12 + 1) = *(unsigned int *)(a1 + 24);
    v10 = CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Push(a1 + 32, &v12, a3, a4);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x169u, 0LL);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 4);
      *(_QWORD *)(a1 + 16) = v11;
      *(_QWORD *)(a1 + 8) = v8;
      *a2 = v8;
    }
  }
  return v5;
}
