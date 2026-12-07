/*
 * XREFs of ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 * Callers:
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?RegisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UCursorVisualData@@@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@AEAAPEAUCursorVisualData@@QEAU2@$$QEAU2@@Z
 *     ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 *     ??0CursorVisualData@@QEAA@$$QEAU0@@Z
 *     ??1CursorVisualData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

__int64 __fastcall CComposition::AddCursorVisual(CComposition *this, struct CResource *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // bl
  int v10; // eax
  CResource **v11; // rsi
  CResource **i; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  struct CVisualTree *v17[5]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+48h] [rbp-10h]

  v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v6,
                           v7,
                           v8);
  if ( CComposition::FindCursorVisual(this, a2) )
  {
    if ( v9 )
    {
      v13 = *((_QWORD *)this + 771);
      v14 = *((_QWORD *)this + 772);
      while ( v13 != v14 )
      {
        if ( CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)v13) == a2 )
        {
          v15 = *(_DWORD *)(a3 + 8);
          *(_QWORD *)(v13 + 32) = *(_QWORD *)a3;
          *(_DWORD *)(v13 + 40) = v15;
          return 0LL;
        }
        v13 += 48LL;
      }
    }
  }
  else
  {
    CExcludeVisualReference::CExcludeVisualReference((CExcludeVisualReference *)v17, a2);
    v17[3] = 0LL;
    LOBYTE(v18) = 0;
    if ( v9 )
    {
      v10 = *(_DWORD *)(a3 + 8);
      v17[4] = *(struct CVisualTree **)a3;
      v18 = v10;
    }
    if ( *((_QWORD *)this + 774) != *((_QWORD *)this + 775) )
    {
      CursorVisualData::EnsureVisualTree(v17);
    }
    if ( *((_QWORD *)this + 772) == *((_QWORD *)this + 773) )
    {
      std::vector<CursorVisualData>::_Emplace_reallocate<CursorVisualData>(
        (__int64 *)this + 771,
        *((_QWORD *)this + 772),
        (__int64)v17);
    }
    else
    {
      CursorVisualData::CursorVisualData(*((_QWORD *)this + 772), (__int64)v17);
      *((_QWORD *)this + 772) += 48LL;
    }
    v11 = (CResource **)*((_QWORD *)this + 775);
    for ( i = (CResource **)*((_QWORD *)this + 774); i != v11; ++i )
    {
      CResource::RegisterNotifier(*i, a2);
    }
    CursorVisualData::~CursorVisualData((CursorVisualData *)v17);
  }
  return 0LL;
}
