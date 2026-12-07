/*
 * XREFs of ?TaskflowImmersiveShellBroker_StartupPerf_@TaskFlowDataEngineTelemetry@@QEAAX_JG_KPEB_J_N@Z
 * Callers:
 *     _lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperArray@$07@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperArray@$07@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?Provider@TaskFlowDataEngineTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall TaskFlowDataEngineTelemetry::TaskflowImmersiveShellBroker_StartupPerf_(
        TaskFlowDataEngineTelemetry *this,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        const __int64 *a5,
        bool a6)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h] BYREF
  const __int64 *v16; // [rsp+68h] [rbp-20h] BYREF
  __int16 v17; // [rsp+70h] [rbp-18h]
  TaskFlowDataEngineTelemetry *v18; // [rsp+90h] [rbp+8h] BYREF

  v18 = this;
  v9 = TaskFlowDataEngineTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v16 = a5;
      LOBYTE(v18) = a6;
      v13 = 0x1000000LL;
      v17 = a3;
      v14 = a4;
      v15 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v12,
        byte_180864E3C,
        v10,
        v11,
        (__int64)&v15,
        (__int64)&v14,
        (__int64 *)&v16,
        (__int64)&v18,
        (__int64)&v13);
    }
  }
}
