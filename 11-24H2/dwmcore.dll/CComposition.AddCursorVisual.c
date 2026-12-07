/*
 * XREFs of ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 * Callers:
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UCursorVisualData@@@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@AEAAPEAUCursorVisualData@@QEAU2@$$QEAU2@@Z
 *     ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 *     ??0CursorVisualData@@QEAA@$$QEAU0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CExcludeVisualReference@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CComposition::AddCursorVisual(CComposition *this, struct CVisual *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // di
  int v9; // eax
  CResource **v10; // rdi
  CResource **i; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  struct CVisualTree *v16[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-10h]

  v8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v6,
                           v7);
  if ( CComposition::FindCursorVisual(this, a2) )
  {
    if ( v8 )
    {
      v12 = *((_QWORD *)this + 772);
      v13 = *((_QWORD *)this + 773);
      while ( v12 != v13 )
      {
        if ( CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)v12) == a2 )
        {
          v14 = *(_DWORD *)(a3 + 8);
          *(_QWORD *)(v12 + 32) = *(_QWORD *)a3;
          *(_DWORD *)(v12 + 40) = v14;
          return 0LL;
        }
        v12 += 48LL;
      }
    }
  }
  else
  {
    CExcludeVisualReference::CExcludeVisualReference((CExcludeVisualReference *)v16, a2);
    v17[0] = 0LL;
    LOBYTE(v18) = 0;
    if ( v8 )
    {
      v9 = *(_DWORD *)(a3 + 8);
      v17[1] = *(_QWORD *)a3;
      v18 = v9;
    }
    if ( *((_QWORD *)this + 775) != *((_QWORD *)this + 776) )
    {
      CursorVisualData::EnsureVisualTree(v16);
    }
    if ( *((_QWORD *)this + 773) == *((_QWORD *)this + 774) )
    {
      std::vector<CursorVisualData>::_Emplace_reallocate<CursorVisualData>(
        (__int64 *)this + 772,
        *((_QWORD *)this + 773),
        (__int64)v16);
    }
    else
    {
      CursorVisualData::CursorVisualData(*((_QWORD *)this + 773), (__int64)v16);
      *((_QWORD *)this + 773) += 48LL;
    }
    v10 = (CResource **)*((_QWORD *)this + 776);
    for ( i = (CResource **)*((_QWORD *)this + 775); i != v10; ++i )
    {
      CResource::RegisterNotifier(*i, a2);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v17);
    CExcludeVisualReference::~CExcludeVisualReference((CExcludeVisualReference *)v16);
  }
  return 0LL;
}
