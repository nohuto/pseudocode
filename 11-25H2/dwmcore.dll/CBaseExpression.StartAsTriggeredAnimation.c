/*
 * XREFs of ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 * Callers:
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 *     ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3510107450@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CBaseExpression::StartAsTriggeredAnimation(CBaseExpression *this)
{
  char v1; // al
  __int64 v3; // rax
  int TracingCookie; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  CBaseExpression *v10; // [rsp+40h] [rbp+8h] BYREF
  CBaseExpression *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_BYTE *)this + 224);
  if ( (v1 & 4) != 0 )
  {
    if ( (unsigned int)dword_18044AD80 > 4 && tlgKeywordOn((__int64)&dword_18044AD80, 4LL) )
    {
      v11 = this;
      TracingCookie = CBaseExpression::GetTracingCookie(this);
      v8 = (unsigned __int8 *)&unk_18041AB88;
      goto LABEL_12;
    }
  }
  else
  {
    if ( (v1 & 0x10) != 0 )
    {
      *((_DWORD *)this + 57) = 0;
      *((_QWORD *)this + 21) = -1LL;
      *((_BYTE *)this + 224) = v1 & 0xF6 | 1;
      *((_QWORD *)this + 22) = -1LL;
    }
    else
    {
      v3 = *((_QWORD *)this + 3);
      v10 = this;
      DynArray<CBaseExpression *,1>::AddMultipleAndSet(*(_QWORD *)(v3 + 864) + 408LL, &v10);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3510107450>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3510107450>::GetImpl'::`2'::impl) )
      {
        (*(void (__fastcall **)(CBaseExpression *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
    if ( (unsigned int)dword_18044AD80 > 4 && tlgKeywordOn((__int64)&dword_18044AD80, 4LL) )
    {
      v11 = this;
      TracingCookie = CBaseExpression::GetTracingCookie(this);
      v8 = (unsigned __int8 *)&unk_18041AB51;
LABEL_12:
      LODWORD(v10) = TracingCookie;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v5,
        v8,
        v6,
        v7,
        (__int64)&v10,
        (__int64)&v11);
    }
  }
  return 0LL;
}
