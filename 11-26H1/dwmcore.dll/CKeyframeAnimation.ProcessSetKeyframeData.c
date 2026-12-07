/*
 * XREFs of ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?SetIterationInfo@CKeyframeAnimation@@AEAAJMW4Enum@KeyframeAnimationDirection@@MW42KeyframeAnimationStopBehavior@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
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
  KeyframeSequence **v3; // r12
  unsigned int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // r14
  signed __int32 v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // edx
  int v15; // ecx
  int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r14
  int v21; // eax
  bool v22; // bp
  bool v23; // zf
  unsigned int v25; // eax
  __int64 Resource; // rax
  CSharedSectionBase *v27; // rax
  const void *v28; // rax
  int v29; // ecx
  const void *v30; // r14
  unsigned int ExpressionTypeByteSize; // eax
  int v32; // r9d
  size_t v33; // rdi
  void *v34; // rax
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rdi
  __int64 v38; // rax
  unsigned int v39; // [rsp+20h] [rbp-48h]
  SIZE_T v40[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (KeyframeSequence **)((char *)this + 304);
  if ( *((_QWORD *)this + 38) || *((_QWORD *)this + 42) )
  {
    v11 = -2003303421;
    v25 = 224;
LABEL_30:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v25, 0LL);
    goto LABEL_10;
  }
  v7 = *((_DWORD *)a3 + 3);
  if ( !v7 )
  {
    v39 = 230;
    goto LABEL_9;
  }
  if ( !*((_DWORD *)a3 + 2) )
  {
    v39 = 236;
    goto LABEL_9;
  }
  if ( *((unsigned int *)a3 + 5) < 48 * (unsigned __int64)*((unsigned int *)a3 + 2) )
  {
    v39 = 242;
    goto LABEL_9;
  }
  if ( v7 >= *((_DWORD *)a2 + 7)
    || (v8 = *((_DWORD *)a2 + 6) * v7, v9 = *((_QWORD *)a2 + 5), v10 = (unsigned int)v8, !*(_DWORD *)(v8 + v9))
    || (v12 = *(_QWORD *)(v8 + v9 + 8)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, 131LL)
    || (v13 = *(_QWORD *)(v10 + v9 + 8)) == 0 )
  {
    v39 = 249;
LABEL_9:
    v11 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v39, 0LL);
LABEL_10:
    std::unique_ptr<KeyframeSequence>::reset(v3, 0LL);
    return (unsigned int)v11;
  }
  v14 = *((_DWORD *)a3 + 11);
  if ( !v14 )
  {
    goto LABEL_15;
  }
  Resource = CResourceTable::GetResource((__int64)a2, v14, 3u);
  if ( !Resource || *((_DWORD *)a3 + 8) != 4 )
  {
    v39 = 262;
    goto LABEL_9;
  }
  *((_QWORD *)this + 42) = Resource;
LABEL_15:
  v15 = *((_DWORD *)this + 44);
  *((_DWORD *)this + 105) = *((_DWORD *)a3 + 2);
  v16 = *((_DWORD *)a2 + 12);
  if ( !v15 )
  {
    *((_DWORD *)this + 44) = v16;
    goto LABEL_17;
  }
  if ( v15 != v16 )
  {
    v11 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2D9u, 0LL);
    v25 = 269;
    goto LABEL_30;
  }
LABEL_17:
  if ( *((_DWORD *)a3 + 14) )
  {
    if ( *((_QWORD *)this + 36) || *((_QWORD *)this + 37) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        275LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)0x8007029CLL);
    }
    v27 = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 12), 0x83u);
    if ( v27 )
    {
      v28 = CSharedSectionBase::ResolveAllocation(v27, *((unsigned int *)a3 + 13), *((unsigned int *)a3 + 14));
      v29 = *((_DWORD *)this + 38);
      v30 = v28;
      if ( v29 == 11 )
      {
        v37 = MIDL_user_allocate(0x48uLL);
        if ( v37 )
        {
          gsl::details::extent_type<-1>::extent_type<-1>(v40, *((unsigned int *)a3 + 14));
          if ( v40[0] == -1LL || !v30 && v40[0] )
          {
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
          v40[1] = (SIZE_T)v30;
          v38 = CPathData::CPathData((__int64)v37, g_DeviceManager, v40);
        }
        else
        {
          v38 = 0LL;
        }
        wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)this + 37, v38);
      }
      else
      {
        ExpressionTypeByteSize = GetExpressionTypeByteSize(v29);
        if ( ExpressionTypeByteSize == v32 )
        {
          v33 = ExpressionTypeByteSize;
          v34 = MIDL_user_allocate(ExpressionTypeByteSize);
          v35 = (void *)*((_QWORD *)this + 36);
          *((_QWORD *)this + 36) = v34;
          if ( v35 )
          {
            operator delete(v35);
          }
          v36 = (void *)*((_QWORD *)this + 36);
          if ( v36 )
          {
            memcpy_0(v36, v30, v33);
          }
        }
      }
    }
  }
  v17 = *(unsigned int *)(v13 + 80);
  v18 = *((unsigned int *)a3 + 4);
  if ( v18 >= v17
    || *((unsigned int *)a3 + 5) > v17 - v18
    || (v19 = *(_QWORD *)(v13 + 88)) == 0
    || (v20 = v18 + v19) == 0 )
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x136u, 0LL);
    goto LABEL_10;
  }
  v11 = CKeyframeAnimation::SetIterationInfo(
          (__int64)this,
          *((float *)a3 + 7),
          *((_DWORD *)a3 + 8),
          COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a3 + 6)),
          *((_DWORD *)a3 + 9));
  if ( v11 < 0 )
  {
    v25 = 317;
    goto LABEL_30;
  }
  v21 = CKeyframeAnimation::SetKeyFrameData((__int64)this, *((_DWORD *)a3 + 15), *((_DWORD *)a3 + 10), v20);
  v22 = v21 >= 0;
  v23 = (*((_BYTE *)this + 216) & 0x40) == 0;
  *((_BYTE *)this + 217) ^= (*((_BYTE *)a3 + 64) ^ *((_BYTE *)this + 217)) & 1;
  if ( v23 && v21 >= 0 )
  {
    v11 = CBaseExpression::TryRegisterWithExpressionManager(this);
    if ( v11 < 0 )
    {
      v25 = 328;
      goto LABEL_30;
    }
  }
  v11 = 0;
  if ( !v22 )
  {
    goto LABEL_10;
  }
  return (unsigned int)v11;
}
