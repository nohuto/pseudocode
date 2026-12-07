/*
 * XREFs of ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1005223224@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2713171256@@@details@wil@@QEAA_NXZ
 *     ?Create@?$CWeakReference@VCAnimation@@@@SAXPEAVCAnimation@@PEAPEAV1@@Z
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?SetChannelHandle@CBaseExpression@@IEAAJI@Z
 *     ?SetIterationInfo@CKeyframeAnimation@@AEAAJMW4Enum@KeyframeAnimationDirection@@MW42KeyframeAnimationStopBehavior@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetKeyframeData(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA *a3)
{
  _QWORD *v6; // r13
  int v7; // edi
  DWORD v8; // r9d
  unsigned int v9; // edx
  CSharedSectionBase *Resource; // r12
  unsigned int v11; // edx
  CResource *v12; // r14
  __int64 v13; // rcx
  CSharedSectionBase *v14; // rax
  const void *v15; // rdi
  int v16; // ecx
  unsigned int ExpressionTypeByteSize; // eax
  size_t v18; // r14
  void *v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // r14
  gsl::details *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned int v26; // r14d
  bool v27; // zf
  int v28; // eax
  unsigned int v30; // [rsp+20h] [rbp-48h]
  size_t v31[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (_QWORD *)((char *)this + 352);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1005223224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1005223224>::GetImpl'::`2'::impl) )
  {
    if ( *v6 || *((_QWORD *)this + 52) )
    {
      v30 = 243;
LABEL_5:
      v7 = -2003303421;
      v8 = -2003303421;
LABEL_61:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v30, 0LL);
LABEL_62:
      std::unique_ptr<KeyframeSequence>::reset((CPolygonBuilder ***)this + 44, 0LL);
      return (unsigned int)v7;
    }
  }
  else if ( *v6 || *((_QWORD *)this + 51) )
  {
    v7 = -2003303421;
    v28 = 250;
    goto LABEL_59;
  }
  v9 = *((_DWORD *)a3 + 3);
  if ( !v9 )
  {
    v30 = 257;
    goto LABEL_5;
  }
  if ( !*((_DWORD *)a3 + 2) )
  {
    v30 = 263;
    goto LABEL_5;
  }
  if ( *((unsigned int *)a3 + 5) < 48 * (unsigned __int64)*((unsigned int *)a3 + 2) )
  {
    v30 = 269;
    goto LABEL_5;
  }
  Resource = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, v9, 0x9Bu);
  if ( !Resource )
  {
    v30 = 276;
    goto LABEL_5;
  }
  v11 = *((_DWORD *)a3 + 11);
  if ( v11 )
  {
    v12 = (CResource *)CResourceTable::GetResource((__int64)a2, v11, 2u);
    if ( !v12 || *((_DWORD *)a3 + 8) != 4 )
    {
      v30 = 289;
      goto LABEL_5;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1005223224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1005223224>::GetImpl'::`2'::impl) )
    {
      v13 = *((_QWORD *)this + 52);
      *((_QWORD *)this + 52) = 0LL;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      CWeakReference<CAnimation>::Create(v12, (struct IUnknownWeakRef **)this + 52);
    }
    else
    {
      *((_QWORD *)this + 51) = v12;
    }
  }
  *((_DWORD *)this + 125) = *((_DWORD *)a3 + 2);
  v7 = CBaseExpression::SetChannelHandle(this, *((_DWORD *)a2 + 12));
  if ( v7 < 0 )
  {
    v28 = 303;
    goto LABEL_59;
  }
  if ( *((_DWORD *)a3 + 14) )
  {
    if ( *((_QWORD *)this + 42) || *((_QWORD *)this + 43) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        309LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)0x8007029CLL);
    }
    v14 = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 12), 0x9Bu);
    if ( v14 )
    {
      v15 = (const void *)CSharedSectionBase::ResolveAllocation(
                            v14,
                            *((unsigned int *)a3 + 13),
                            *((unsigned int *)a3 + 14));
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2713171256>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2713171256>::GetImpl'::`2'::impl)
        || v15 )
      {
        v16 = *((_DWORD *)this + 40);
        if ( v16 == 11 )
        {
          v22 = MIDL_user_allocate(0x48uLL);
          if ( v22 )
          {
            gsl::details::extent_type<-1>::extent_type<-1>(v31, *((unsigned int *)a3 + 14));
            v31[1] = (size_t)v15;
            if ( v31[0] == -1LL || !v15 && v31[0] )
            {
              gsl::details::terminate(v23);
              JUMPOUT(0x180255472LL);
            }
            v24 = CPathData::CPathData((__int64)v22, g_DeviceManager, v31);
          }
          else
          {
            v24 = 0LL;
          }
          wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)this + 43, v24);
        }
        else
        {
          ExpressionTypeByteSize = GetExpressionTypeByteSize(v16);
          if ( ExpressionTypeByteSize == *((_DWORD *)a3 + 14) )
          {
            v18 = ExpressionTypeByteSize;
            v19 = MIDL_user_allocate(ExpressionTypeByteSize);
            v20 = (void *)*((_QWORD *)this + 42);
            *((_QWORD *)this + 42) = v19;
            if ( v20 )
            {
              operator delete(v20);
            }
            v21 = (void *)*((_QWORD *)this + 42);
            if ( v21 )
            {
              memcpy_0(v21, v15, v18);
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          322LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
          (const char *)0x88980403LL);
      }
    }
  }
  v25 = CSharedSectionBase::ResolveAllocation(Resource, *((unsigned int *)a3 + 4), *((unsigned int *)a3 + 5));
  if ( !v25 )
  {
    v30 = 352;
    v7 = -2147024882;
LABEL_60:
    v8 = v7;
    goto LABEL_61;
  }
  v7 = CKeyframeAnimation::SetIterationInfo(
         (__int64)this,
         *((float *)a3 + 7),
         *((_DWORD *)a3 + 8),
         COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a3 + 6)),
         *((_DWORD *)a3 + 9));
  if ( v7 < 0 )
  {
    v28 = 359;
    goto LABEL_59;
  }
  v26 = (unsigned int)CKeyframeAnimation::SetKeyFrameData(
                        (__int64)this,
                        *((_DWORD *)a3 + 15),
                        *((_DWORD *)a3 + 10),
                        v25) >> 31;
  v27 = (*((_BYTE *)this + 224) & 0x20) == 0;
  *((_BYTE *)this + 545) ^= (*((_BYTE *)this + 545) ^ (16 * *((_BYTE *)a3 + 64))) & 0x10;
  if ( v27 && !(_BYTE)v26 )
  {
    v7 = CBaseExpression::TryRegisterWithExpressionManager(this);
    if ( v7 < 0 )
    {
      v28 = 370;
LABEL_59:
      v30 = v28;
      goto LABEL_60;
    }
  }
  v7 = 0;
  if ( (_BYTE)v26 )
  {
    goto LABEL_62;
  }
  return (unsigned int)v7;
}
