/*
 * XREFs of ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b373bd1a9b8e3a57f3542cd9188d3fed__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     _tlgKeywordOn
 */

void __fastcall CApplicationManager::OnProcessCategoryDowngraded(CApplicationManager *this, struct CProcess *a2)
{
  CApplicationManager *v2; // rsi
  CApplication *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  CApplicationManager *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  v2 = g_ApplicationManager;
  v4 = (CApplication *)*((_QWORD *)a2 + 28);
  v5 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v5 > 4u && tlgKeywordOn((__int64)v5, 0x8000LL, v5) )
  {
    LODWORD(v8) = *((_DWORD *)a2 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      byte_18005C801,
      v6,
      v7,
      (__int64)&v8);
  }
  if ( *((_DWORD *)a2 + 119) == 3 )
  {
    *(_QWORD *)((char *)a2 + 476) = 0LL;
    *((_DWORD *)a2 + 121) = 4;
  }
  CProcess::DeleteInactivityTimer((_RTL_CRITICAL_SECTION *)a2);
  if ( v4 )
  {
    CApplication::RemoveAudioPlaybackRestriction(v4);
    CApplicationManager::ApplyPBMPolicy(v2, v4, 0xD1u, 0);
  }
}
