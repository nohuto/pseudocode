/*
 * XREFs of ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 * Callers:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetTargetPropertyValue@CBaseExpression@@IEBAJPEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CKeyframeAnimation::SampleStartingValue(CKeyframeAnimation *this)
{
  bool v2; // zf
  int TargetPropertyValue; // eax
  const char *v4; // r9
  unsigned int v5; // esi
  int v6; // ecx
  size_t ExpressionTypeByteSize; // rsi
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  void **v11; // rdx
  char *v12; // rsi
  __int64 v13; // r14
  int v14; // ecx
  __int64 v15; // rsi
  unsigned int ChannelCallbackId; // eax
  int v17; // r8d
  int v18; // eax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-49h]
  _QWORD v23[2]; // [rsp+50h] [rbp-29h] BYREF
  void *Src[8]; // [rsp+60h] [rbp-19h] BYREF
  int v25; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( *((_DWORD *)this + 38) == 11 )
  {
    v2 = *((_QWORD *)this + 37) == 0LL;
  }
  else
  {
    v2 = *((_QWORD *)this + 36) == 0LL;
  }
  if ( !v2 )
  {
    return 0LL;
  }
  v25 = 0;
  TargetPropertyValue = CBaseExpression::GetTargetPropertyValue(this, (struct CExpressionValue *)Src);
  v5 = TargetPropertyValue;
  if ( TargetPropertyValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2029LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)(unsigned int)TargetPropertyValue);
    if ( v25 == 11 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)Src[0] + 16LL))(Src[0]);
    }
    return v5;
  }
  else
  {
    v6 = *((_DWORD *)this + 38);
    if ( v6 == 11 )
    {
      if ( v25 != 11 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          495LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
          v4);
      }
      v12 = (char *)this + 296;
      wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)this + 37, (__int64)Src[0]);
      goto LABEL_12;
    }
    ExpressionTypeByteSize = (unsigned int)GetExpressionTypeByteSize(v6);
    v8 = MIDL_user_allocate(ExpressionTypeByteSize);
    v9 = (void *)*((_QWORD *)this + 36);
    *((_QWORD *)this + 36) = v8;
    if ( v9 )
    {
      operator delete(v9);
    }
    v10 = (void *)*((_QWORD *)this + 36);
    if ( v10 )
    {
      v11 = Src;
      if ( v25 == 11 )
      {
        v11 = (void **)Src[0];
      }
      memcpy_0(v10, v11, ExpressionTypeByteSize);
      v12 = (char *)this + 296;
LABEL_12:
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
              *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
              0LL);
      if ( v13 && CNotificationResource::ShouldNotify(this) )
      {
        v14 = *((_DWORD *)this + 38);
        if ( v14 == 11 )
        {
          v20 = *(_QWORD *)v12;
          v15 = *(_QWORD *)(*(_QWORD *)v12 + 16LL);
          gsl::details::extent_type<-1>::extent_type<-1>(v23, *(_QWORD *)(v20 + 24) - v15);
          if ( v23[0] == -1LL || !v15 && v23[0] )
          {
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
        }
        else
        {
          v15 = *((_QWORD *)this + 36);
          GetExpressionTypeByteSize(v14);
        }
        ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
        v23[1] = *((unsigned int *)this + 18);
        v23[0] = ChannelCallbackId;
        LODWORD(v22) = 0;
        LOWORD(v21) = 10;
        v18 = CoreUICallSend(v13, (__int64)v23, 2LL, 0LL, v21, (__int64)&unk_18035B0A7, v22, v15, v17);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2073LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
            (const char *)(unsigned int)v18);
        }
      }
      if ( v25 == 11 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src[0] + 16LL))(Src[0]);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2036LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)0x8007000ELL);
    if ( v25 == 11 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)Src[0] + 16LL))(Src[0]);
    }
    return 2147942414LL;
  }
}
