/*
 * XREFs of ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?ResolveReferenceWithCache@CExpression@@AEBAJPEBUExpressionReferenceNode@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddDurationSample@CExpressionPerformanceCounter@@QEAAXW4ExpressionPerformanceLabel@@_J@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?CheckTargetsForInteractionSource@CInteractionTrackerBase@@SAXPEBUExpressionReferenceInfo@@PEAVCResource@@1@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CExpression::ResolveReference(
        CExpression *this,
        const struct ExpressionReferenceInfo *a2,
        struct CExpressionValue *a3,
        const char *a4)
{
  struct CResource *v4; // rsi
  __int64 v6; // rbx
  __int64 v9; // r12
  unsigned int v10; // eax
  __int64 v11; // rbp
  struct CResource *v12; // r14
  int v13; // ebx
  int v14; // r12d
  __int64 v15; // rdx
  int v16; // eax
  DWORD v17; // ebp
  __int64 v18; // rbx
  __int64 v20; // rdx
  float v21; // xmm6_4
  LONGLONG Elapsed; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  if ( *((_DWORD *)this + 55) || CCommonRegistryData::LogExpressionPerfStats )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 856LL) + 128LL;
    QpcStopwatch::Start((QpcStopwatch *)&v24);
    v6 = v24;
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( v10 >= *((_DWORD *)this + 80) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1382LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      a4);
  }
  v11 = *(_QWORD *)(*((_QWORD *)this + 37) + 8LL * v10);
  if ( !v11 )
  {
    goto LABEL_23;
  }
  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  v12 = *(struct CResource **)(v11 + 64);
  if ( v12 )
  {
    if ( v6 )
    {
      Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v24);
      CExpressionPerformanceCounter::AddDurationSample(v9, 3, Elapsed);
    }
    v13 = *(_DWORD *)a2;
    v14 = *((_DWORD *)a2 + 3);
    v15 = *(unsigned int *)a2;
    LODWORD(v15) = v15 & 0x7FFFFFFF;
    v16 = (*(__int64 (__fastcall **)(struct CResource *, __int64, struct CExpressionValue *))(*(_QWORD *)v12 + 136LL))(
            v12,
            v15,
            a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        696LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
        (const char *)(unsigned int)v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1959LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\baseexpression.cpp",
        (const char *)v17);
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035B810, 2u, v17, 0x57Eu, 0LL);
    }
    else
    {
      if ( v13 < 0 && *((_DWORD *)a3 + 16) == 18 )
      {
        v21 = *(float *)a3;
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 18;
        *(float *)a3 = v21 * 57.295776;
      }
      if ( v14 == 1 )
      {
        v20 = *((_QWORD *)this + 24);
        if ( v20 )
        {
          if ( *(_BYTE *)(v20 + 4) )
          {
            CExpressionValue::ApplyMaskToValue(a3, (const struct SubchannelMaskInfo *)v20);
          }
        }
      }
      v18 = *((_QWORD *)this + 23);
      v17 = 0;
      if ( v18 )
      {
        if ( !g_pComposition
          || GetCurrentThreadId() != CComposition::s_compositionThreadId
          && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
        {
          ModuleFailFastForHRESULT(0x88980087, retaddr);
        }
        v4 = *(struct CResource **)(v18 + 64);
      }
      CInteractionTrackerBase::CheckTargetsForInteractionSource(a2, v4, v12);
    }
  }
  else
  {
LABEL_23:
    v17 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035B810, 2u, 0x80004005, 0x571u, 0LL);
  }
  return v17;
}
