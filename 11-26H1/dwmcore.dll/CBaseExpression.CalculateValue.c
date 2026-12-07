/*
 * XREFs of ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 * Callers:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?HoneyBadgerCalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@@Z
 *     ?ProcessExpressionKeyFrames@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDurationSample@CExpressionPerformanceCounter@@QEAAXW4ExpressionPerformanceLabel@@_J@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?IsExpressionValueValid@CBaseExpression@@AEAA_NPEBVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 *     ?RemoveAnimationProducer@CResource@@QEAAXPEAVCBaseExpression@@@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     ?TranslateAndGetProperty@CResource@@QEAAJUDCOMPOSITION_PROPERTY_REFERENCE@@PEAVCExpressionValue@@@Z
 *     ?UnregisterExpression@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::CalculateValue(
        CBaseExpression *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        struct CalculateValueResult *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r15
  struct CalculateValueResult *v7; // r12
  __int64 v8; // rbp
  int v11; // esi
  char v12; // r13
  __int64 v13; // r15
  signed __int32 Property; // eax
  CBaseExpression *v15; // rcx
  struct CExpressionValue *v16; // rbp
  __int64 v17; // r8
  const char *v18; // r9
  bool v19; // zf
  __int64 *v21; // rsi
  __int64 *v22; // rbx
  CExpressionManager *i; // rbp
  __int64 *v24; // rdx
  __int64 *v25; // rcx
  CResource *TargetResource; // rax
  __int64 v27; // rdx
  struct CResource *v28; // rsi
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // eax
  __int64 v32; // rdx
  CBaseExpression **v33; // rax
  unsigned __int64 v34; // rbx
  CBaseExpression **v35; // r12
  CBaseExpression **v36; // rbp
  LONGLONG Elapsed; // rax
  int v38; // eax
  LONGLONG v39; // rax
  LONGLONG v40; // rax
  int v41; // eax
  unsigned int v42; // [rsp+20h] [rbp-68h]
  _QWORD v43[2]; // [rsp+30h] [rbp-58h] BYREF
  CBaseExpression *v44; // [rsp+40h] [rbp-48h]
  unsigned __int64 v45[8]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v47; // [rsp+90h] [rbp+8h] BYREF
  __int64 v48; // [rsp+A0h] [rbp+18h]
  struct CalculateValueResult *v49; // [rsp+A8h] [rbp+20h]

  v49 = a4;
  v48 = a3;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v43[0] = 0LL;
  v7 = a4;
  v8 = a3;
  v47 = 0LL;
  if ( *((_QWORD *)this + 21) == a3 )
  {
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 55) || CCommonRegistryData::LogExpressionPerfStats )
  {
    v13 = *(_QWORD *)(*((_QWORD *)this + 3) + 856LL);
    QpcStopwatch::Start((QpcStopwatch *)v43);
    v11 = *((_DWORD *)this + 56);
    v12 = 1;
    v6 = v13 + 128;
    if ( v6 )
    {
      QpcStopwatch::Start((QpcStopwatch *)&v47);
      v5 = v47;
    }
  }
  else
  {
    v11 = *((_DWORD *)this + 56);
    v12 = 0;
  }
  if ( (*((_BYTE *)this + 216) & 0x10) == 0 )
  {
    v33 = (CBaseExpression **)*((_QWORD *)this + 29);
    v45[0] = *(_QWORD *)(*((_QWORD *)this + 3) + 920LL);
    if ( v33 != *((CBaseExpression ***)this + 30) )
    {
      v34 = v45[0];
      v35 = v33;
      v36 = (CBaseExpression **)*((_QWORD *)this + 30);
      do
      {
        v44 = *v35;
        v45[0] = 0LL;
        v41 = CBaseExpression::CalculateValue(v44, a2, v34, (struct CalculateValueResult *)v45);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            787LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\baseexpression.cpp",
            (const char *)(unsigned int)v41);
        }
        CBaseExpression::EnsureExpressionIsUnregistered(v44);
        ++v35;
      }
      while ( v35 != v36 );
      v5 = v47;
      v8 = v48;
      v7 = v49;
    }
    *((_BYTE *)this + 216) |= 0x10u;
  }
  if ( !v11 )
  {
    *((_DWORD *)this + 56) = 4;
  }
  if ( *((_DWORD *)a2 + 24) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1081LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\baseexpression.cpp",
      (const char *)a4);
  }
  Property = (*(__int64 (__fastcall **)(CBaseExpression *, struct CExpressionValueStack *, struct CalculateValueResult *))(*(_QWORD *)this + 224LL))(
               this,
               a2,
               v7);
  v4 = Property;
  if ( Property < 0 )
  {
    v42 = 1083;
    goto LABEL_28;
  }
  *((_QWORD *)this + 21) = v8;
  if ( *((_BYTE *)v7 + 1) )
  {
    goto LABEL_24;
  }
  if ( v5 )
  {
    Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v47);
    CExpressionPerformanceCounter::AddDurationSample(v6, 1, Elapsed);
    v5 = 0LL;
    v47 = 0LL;
  }
  if ( v12 )
  {
    if ( (*((_BYTE *)this + 216) & 2) != 0 )
    {
      v15 = *(CBaseExpression **)(*((_QWORD *)this + 3) + 856LL);
      v38 = *((_DWORD *)this + 55);
      ++*((_DWORD *)v15 + 105);
      if ( v38 )
      {
        ++*((_DWORD *)v15 + 106);
      }
    }
  }
  if ( *((_DWORD *)a2 + 24) == 1 )
  {
    v16 = *(struct CExpressionValue **)a2;
    if ( *(_DWORD *)(*(_QWORD *)a2 + 64LL) != *((_DWORD *)this + 38) )
    {
      CBaseExpression::EnsureExpressionIsUnregistered(this);
      v4 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F71E8, 2u, 0x80004005, 0x461u, 0LL);
      goto LABEL_24;
    }
    if ( !CBaseExpression::IsExpressionValueValid(v15, *(const struct CExpressionValue **)a2) )
    {
      v28 = CBaseExpression::ResolveTargetNoRef(this);
      if ( !v28 )
      {
        v4 = -2147024782;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F71E8, 2u, 0x80070072, 0x46Bu, 0LL);
        goto LABEL_24;
      }
      v16 = CExpressionValueStack::PushStackValue(a2, v27, v29, v30);
      v31 = *((_DWORD *)a2 + 24);
      if ( v31 )
      {
        *((_DWORD *)a2 + 24) = v31 - 1;
      }
      Property = CResource::TranslateAndGetProperty((__int64)v28, *((unsigned int *)this + 45), v16);
      v4 = Property;
      if ( Property < 0 )
      {
        v42 = 1138;
        goto LABEL_28;
      }
      v32 = *((_QWORD *)this + 24);
      if ( v32 )
      {
        if ( *(_BYTE *)(v32 + 4) )
        {
          Property = CExpressionValue::ApplyMaskToValue(v16, (const struct SubchannelMaskInfo *)v32);
          v4 = Property;
          if ( Property < 0 )
          {
            v42 = 1144;
            goto LABEL_28;
          }
        }
      }
      if ( *((_DWORD *)v16 + 16) != *((_DWORD *)this + 38) )
      {
        v4 = -2147024809;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F71E8, 2u, 0x80070057, 0x47Du, 0LL);
        goto LABEL_24;
      }
    }
    if ( v6 )
    {
      QpcStopwatch::Start((QpcStopwatch *)&v47);
      v5 = v47;
    }
    Property = CBaseExpression::SetOutputValue(this, v16, v17, v18);
    v4 = Property;
    if ( Property >= 0 )
    {
      if ( v5 )
      {
        v39 = QpcStopwatch::GetElapsed((QpcStopwatch *)&v47);
        CExpressionPerformanceCounter::AddDurationSample(v6, 5, v39);
      }
      goto LABEL_24;
    }
    v42 = 1161;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F71E8, 2u, Property, v42, 0LL);
    goto LABEL_24;
  }
  v21 = (__int64 *)*((_QWORD *)this + 33);
  v22 = (__int64 *)*((_QWORD *)this + 32);
  for ( i = *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL); v22 != v21; ++v22 )
  {
    TargetResource = (CResource *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*v22);
    if ( TargetResource )
    {
      CResource::RemoveAnimationProducer(TargetResource, this);
    }
  }
  v24 = (__int64 *)*((_QWORD *)this + 33);
  v25 = (__int64 *)*((_QWORD *)this + 32);
  if ( v25 != v24 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(v25, v24);
    *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
  }
  if ( (*((_BYTE *)this + 216) & 0x20) != 0 )
  {
    if ( (*((_BYTE *)this + 217) & 1) != 0 )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(i, this);
    }
    CExpressionManager::UnregisterExpression(i, this);
    *((_BYTE *)this + 216) &= ~0x20u;
  }
  v4 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F71E8, 2u, 0x80004005, 0x458u, 0LL);
LABEL_24:
  v19 = v43[0] == 0LL;
  *((_DWORD *)a2 + 24) = 0;
  if ( !v19 )
  {
    v40 = QpcStopwatch::GetElapsed((QpcStopwatch *)v43);
    CExpressionPerformanceCounter::AddDurationSample(v6, 0, v40);
  }
  return v4;
}
