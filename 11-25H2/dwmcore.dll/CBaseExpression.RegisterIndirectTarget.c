/*
 * XREFs of ?RegisterIndirectTarget@CBaseExpression@@QEAAJPEAV?$CWeakReference@VCResource@@@@I@Z
 * Callers:
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAV?$CWeakReference@VCResource@@@@AEAI@?$vector@U?$pair@PEAV?$CWeakReference@VCResource@@@@I@std@@V?$allocator@U?$pair@PEAV?$CWeakReference@VCResource@@@@I@std@@@2@@std@@AEAAPEAU?$pair@PEAV?$CWeakReference@VCResource@@@@I@1@QEAU21@AEAPEAV?$CWeakReference@VCResource@@@@AEAI@Z
 *     ??3@YAXPEAX_K@Z
 *     ?InsertExpressionIntoTargetMap@CExpressionManager@@AEAAJAEAVCTargetMapEntry@@PEAVCBaseExpression@@PEAVSubchannelMaskInfo@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBaseExpression::RegisterIndirectTarget(struct CBaseExpression *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  CExpressionManager *v7; // rsi
  signed __int32 inserted; // eax
  int v9; // edi
  void *v10; // rsi
  void *v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-30h]
  void *v16; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  int v19; // [rsp+80h] [rbp+18h] BYREF

  v19 = a3;
  v18 = a2;
  v3 = *((_QWORD *)a1 + 3);
  v16 = 0LL;
  v14 = a2;
  v15 = a3;
  v7 = *(CExpressionManager **)(v3 + 864);
  inserted = CExpressionManager::InsertExpressionIntoTargetMap(v7, (struct CTargetMapEntry *)&v14, a1, 0LL);
  v9 = inserted;
  if ( inserted < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inserted, 0xE4u, 0LL);
  }
  else
  {
    *((_BYTE *)v7 + 440) |= 4u;
    v9 = 0;
  }
  v10 = v16;
  while ( v10 )
  {
    v11 = v10;
    v10 = (void *)*((_QWORD *)v10 + 2);
    operator delete(v11);
  }
  if ( v9 >= 0 )
  {
    v13 = *((_QWORD *)a1 + 37);
    if ( v13 == *((_QWORD *)a1 + 38) )
    {
      std::vector<std::pair<CWeakReference<CResource> *,unsigned int>>::_Emplace_reallocate<CWeakReference<CResource> * &,unsigned int &>(
        (__int64)a1 + 288,
        (char *)v13,
        &v18,
        &v19);
    }
    else
    {
      *(_QWORD *)v13 = a2;
      *(_DWORD *)(v13 + 8) = a3;
      *((_QWORD *)a1 + 37) += 16LL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      275LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\baseexpression.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
}
