/*
 * XREFs of ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetBindingBroken(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // edi
  int v7; // eax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+38h] [rbp-29h] BYREF
  int v17; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v18[3]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v19[72]; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+3Fh] BYREF

  *((_BYTE *)this + 464) &= ~1u;
  if ( (*((_BYTE *)this + 216) & 2) != 0 )
  {
    v5 = CBaseExpression::NotifyAnimationDisconnected(this);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x23Au, 0LL);
      return v6;
    }
    if ( *((_BYTE *)a3 + 8) )
    {
      v7 = *((_DWORD *)this + 111);
      if ( v7 == 2 || v7 == 1 )
      {
        v20 = 0;
        v18[0] = (__int64)v19;
        v18[1] = (__int64)v19;
        v18[2] = (__int64)&v20;
        detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
          v18,
          1uLL);
        CKeyframeAnimation::Reset(this, 1, (struct CExpressionValueStack *)v18);
        v10 = v20;
        if ( v20 )
        {
          v10 = v20 - 1;
        }
        v11 = CBaseExpression::SetOutputValue(this, (const struct CExpressionValue *)(v18[0] + 72 * v10), v8, v9);
        v6 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x246u, 0LL);
          detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v18);
          return v6;
        }
        if ( v20 )
        {
          --v20;
        }
        detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v18);
      }
    }
    CBaseExpression::EnsureExpressionIsUnregistered(this);
  }
  *((_BYTE *)this + 216) |= 8u;
  if ( (unsigned int)dword_1803F78C0 > 5 && (qword_1803F78D0 & 4) != 0 && (qword_1803F78D8 & 4) == qword_1803F78D8 )
  {
    v16 = *((_DWORD *)this + 18);
    v17 = (*(__int64 (__fastcall **)(CKeyframeAnimation *, struct CResourceTable *))(*(_QWORD *)this + 144LL))(this, a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1803CFC21,
      v13,
      v14,
      (__int64)&v17,
      (__int64)&v16);
  }
  return 0;
}
