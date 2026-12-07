/*
 * XREFs of ?OnSuspendAnimationsChanged@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?SetSuspendAnimations@?$CChannelGeneratedT@VCChannelContext@@V?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@@@QEAAJ_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 *     _tlgKeywordOn
 */

void __fastcall CChannelContext::OnSuspendAnimationsChanged(CChannelContext *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  CChannelContext *v7; // [rsp+60h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
  {
    v5 = *((unsigned __int8 *)this + 18);
    v6 = *((_DWORD *)this + 6);
    v7 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v2,
      byte_1803CD6B6,
      v3,
      v4,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&v5);
  }
  CExpressionManager::SuspendAnimations(
    *((CExpressionManager **)g_pComposition + 107),
    *((_DWORD *)this + 6),
    *((_BYTE *)this + 18),
    *((_BYTE *)this + 112));
}
