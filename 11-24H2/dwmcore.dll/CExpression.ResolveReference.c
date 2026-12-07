/*
 * XREFs of ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddDurationSample@CExpressionPerformanceCounter@@QEAAXW4ExpressionPerformanceLabel@@_J@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?CheckTargetsForInteractionSource@CInteractionTracker@@SAXPEBUExpressionReferenceInfo@@PEAVCResource@@1@Z
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?GetProperty@CComponentTransform2D@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CVisual@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExpression::ResolveReference(
        CExpression *this,
        const struct ExpressionReferenceInfo *a2,
        struct CExpressionValue *a3,
        const char *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v9; // rcx
  CPropertySet *TargetResource; // rdi
  LONGLONG Elapsed; // rax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(CVisual *, int, struct CExpressionValue *); // rax
  int Property; // eax
  DWORD v15; // ebx
  __int64 v16; // rdx
  signed __int32 v17; // eax
  struct CResource *v18; // rax
  unsigned int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0 || CCommonRegistryData::LogExpressionPerfStats )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 80LL;
    QpcStopwatch::Start((QpcStopwatch *)&v22);
    v4 = v22;
  }
  if ( *((_DWORD *)a2 + 4) >= *((_DWORD *)this + 92) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1471LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      a4);
  }
  v9 = *(_QWORD *)(*((_QWORD *)this + 43) + 8LL * *((unsigned int *)a2 + 4));
  if ( !v9 || (TargetResource = (CPropertySet *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v9)) == 0LL )
  {
    v15 = -2147467259;
    v20 = 1482;
    goto LABEL_26;
  }
  if ( v4 )
  {
    Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v22);
    CExpressionPerformanceCounter::AddDurationSample(v5, 3, Elapsed);
  }
  v12 = *(unsigned int *)a2;
  v13 = *(__int64 (__fastcall **)(CVisual *, int, struct CExpressionValue *))(*(_QWORD *)TargetResource + 136LL);
  if ( (char *)v13 == (char *)CPropertySet::GetProperty )
  {
    Property = CPropertySet::GetProperty(TargetResource, v12, a3);
  }
  else if ( v13 == CComponentTransform2D::GetProperty )
  {
    Property = CComponentTransform2D::GetProperty(TargetResource, v12, a3);
  }
  else if ( v13 == CVisual::GetProperty )
  {
    Property = CVisual::GetProperty(TargetResource, v12, a3);
  }
  else
  {
    Property = v13(TargetResource, v12, a3);
  }
  v15 = Property;
  if ( Property < 0 )
  {
    v20 = 1490;
LABEL_26:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v15, v20, 0LL);
    return v15;
  }
  if ( *((_DWORD *)a2 + 3) == 1
    && (v16 = *((_QWORD *)this + 25)) != 0
    && *(_BYTE *)(v16 + 4)
    && (v17 = CExpressionValue::ApplyMaskToValue(a3, (const struct SubchannelMaskInfo *)v16), v15 = v17, v17 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v17, 0x5ECu, 0LL);
  }
  else
  {
    v18 = CBaseExpression::ResolveTargetNoRef(this);
    CInteractionTracker::CheckTargetsForInteractionSource(a2, v18, TargetResource);
  }
  return v15;
}
