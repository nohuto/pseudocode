/*
 * XREFs of ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 * Callers:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CKeyframeAnimation::SampleStartingValue(CKeyframeAnimation *this)
{
  bool v2; // zf
  struct CResource *v3; // rsi
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  int v8; // ecx
  char *v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // rsi
  unsigned int ChannelCallbackId; // eax
  int v14; // r8d
  int v15; // eax
  size_t ExpressionTypeByteSize; // rsi
  void *v18; // rax
  void *v19; // rcx
  void *v20; // rcx
  _BYTE *v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-59h]
  __int64 v27; // [rsp+30h] [rbp-49h]
  _QWORD v28[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v29[64]; // [rsp+60h] [rbp-19h] BYREF
  void *Src; // [rsp+A0h] [rbp+27h] BYREF
  int v31; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( *((_DWORD *)this + 40) == 11 )
  {
    v2 = *((_QWORD *)this + 43) == 0LL;
  }
  else
  {
    v2 = *((_QWORD *)this + 42) == 0LL;
  }
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = CBaseExpression::ResolveTargetNoRef(this);
  if ( v3 )
  {
    memset_0(v29, 0, sizeof(v29));
    v4 = *((unsigned int *)this + 47);
    Src = 0LL;
    v31 = 0;
    v5 = (*(__int64 (__fastcall **)(struct CResource *, __int64, _BYTE *))(*(_QWORD *)v3 + 136LL))(v3, v4, v29);
    v6 = v5;
    if ( v5 < 0 )
    {
      v22 = (unsigned int)v5;
      v23 = 2058LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)v22);
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease((CPolygonBuilder **)&Src);
      return v6;
    }
    v7 = *((_QWORD *)this + 25);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 4) )
      {
        v25 = CExpressionValue::ApplyMaskToValue((CExpressionValue *)v29, (const struct SubchannelMaskInfo *)v7);
        v6 = v25;
        if ( v25 < 0 )
        {
          v22 = (unsigned int)v25;
          v23 = 2064LL;
          goto LABEL_25;
        }
      }
    }
    v8 = *((_DWORD *)this + 40);
    if ( v31 == v8 )
    {
      if ( v8 == 11 )
      {
        v9 = (char *)this + 344;
        wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=(
          (__int64 *)this + 43,
          (__int64)Src);
LABEL_10:
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                0LL);
        if ( v10 && CNotificationResource::ShouldNotify(this) )
        {
          v11 = *((_DWORD *)this + 40);
          if ( v11 == 11 )
          {
            v24 = *(_QWORD *)v9;
            v12 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
            gsl::details::extent_type<-1>::extent_type<-1>(v28, *(_QWORD *)(v24 + 24) - v12);
            if ( v28[0] == -1LL || !v12 && v28[0] )
            {
              ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
              __debugbreak();
            }
          }
          else
          {
            v12 = *((_QWORD *)this + 42);
            GetExpressionTypeByteSize(v11);
          }
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
          v28[1] = *((unsigned int *)this + 18);
          v28[0] = ChannelCallbackId;
          LODWORD(v27) = 0;
          LOWORD(v26) = 10;
          v15 = CoreUICallSend(v10, (__int64)v28, 2LL, 0LL, v26, (__int64)&unk_180342FC7, v27, v12, v14);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2110LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
              (const char *)(unsigned int)v15);
          }
        }
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease((CPolygonBuilder **)&Src);
        return 0LL;
      }
      ExpressionTypeByteSize = (unsigned int)GetExpressionTypeByteSize(v8);
      v18 = MIDL_user_allocate(ExpressionTypeByteSize);
      v19 = (void *)*((_QWORD *)this + 42);
      *((_QWORD *)this + 42) = v18;
      if ( v19 )
      {
        operator delete(v19);
      }
      v20 = (void *)*((_QWORD *)this + 42);
      if ( v20 )
      {
        v21 = v29;
        if ( v31 == 11 )
        {
          v21 = Src;
        }
        memcpy_0(v20, v21, ExpressionTypeByteSize);
        v9 = (char *)this + 344;
        goto LABEL_10;
      }
      v6 = -2147024882;
      v23 = 2074LL;
    }
    else
    {
      v6 = -2147024809;
      v23 = 2067LL;
    }
    v22 = v6;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2055LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
    (const char *)0x88982F04LL);
  return 2291674884LL;
}
