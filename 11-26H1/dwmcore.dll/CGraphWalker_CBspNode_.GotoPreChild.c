/*
 * XREFs of ?GotoPreChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCBspNode@@@@$0EA@$01$09@@QEAAJAEBUCFrame@?$CGraphWalker@VCBspNode@@@@@Z
 */

__int64 __fastcall CGraphWalker<CBspNode>::GotoPreChild(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // edi
  bool v5; // cf
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 28) != 0;
  *a2 = 0LL;
  v8 = -(__int64)v5 & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = *(_QWORD *)(v8 + *(_QWORD *)(a1 + 8) + 24);
  if ( v9 )
  {
    *(_QWORD *)&v13 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v13 + 1) = *(unsigned int *)(a1 + 24);
    v10 = CWatermarkStack<CGraphWalker<CBspNode>::CFrame,64,2,10>::Push(a1 + 32, &v13, v8, a4);
    v4 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x13Cu, 0LL);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 4);
      *(_QWORD *)(a1 + 16) = v11;
      *(_QWORD *)(a1 + 8) = v9;
      *a2 = v9;
    }
  }
  return v4;
}
