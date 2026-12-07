/*
 * XREFs of ?RemoveUsb4HRPowerRefInternal@Usb4HostRouterPoFxRefv2@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?_OnChangePowerOff@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?OnCleanup@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::RemoveUsb4HRPowerRefInternal(
        DxgMonitor::Usb4HostRouterPoFxRefv2 *this)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-20h]
  int v18; // [rsp+28h] [rbp-18h]
  unsigned int v19; // [rsp+60h] [rbp+20h] BYREF
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v20; // [rsp+68h] [rbp+28h] BYREF
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v21; // [rsp+70h] [rbp+30h] BYREF

  if ( *((_BYTE *)this + 40) )
  {
    v2 = PoFxRemoveComponentRelation(
           *((_QWORD *)this + 3),
           *((unsigned int *)this + 4),
           *((_QWORD *)this + 4),
           (__int64)&GUID_SPM_DEFAULT);
    v5 = v2;
    if ( v2 < 0 )
    {
      WdLogSingleEntry4(2LL, *((_QWORD *)this + 3), *((unsigned int *)this + 4), *((_QWORD *)this + 4), v2);
      WdLogGlobalForLineNumber = 1078;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      v18 = 0;
      LODWORD(v17) = 0;
      McTemplateK0pqq_EtwWriteTransfer(v3, &Dxgk_ReportPowerComponentState, v4, 0LL, v17, v18);
    }
    PoFxIdleComponent(*((POHANDLE *)this + 3), *((_DWORD *)this + 4), 1u);
    ++g_DbgUsb4IdelCount;
    *((_BYTE *)this + 40) = 0;
    if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
        {
          LODWORD(v20) = *((_DWORD *)this + 4);
          v19 = v5;
          v21 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v6,
            byte_14014AC53,
            v7,
            v8,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v19);
        }
        goto LABEL_19;
      }
      if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v12 = (unsigned __int8 *)&unk_14014AD14;
LABEL_18:
        LODWORD(v20) = *((_DWORD *)this + 4);
        v19 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v9,
          v12,
          v10,
          v11,
          (__int64)&v20,
          (__int64)&v19);
      }
    }
    else if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
    {
      v12 = (unsigned __int8 *)&unk_14014ACB7;
      goto LABEL_18;
    }
LABEL_19:
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      DxgkLogCodePointPacket(0x94u, *((_DWORD *)this + 26), v5, 0, *((_QWORD *)this + 12));
    }
    return 0LL;
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    DxgkLogCodePointPacket(0x96u, *((_DWORD *)this + 26), 1u, 0, *((_QWORD *)this + 12));
    if ( (unsigned int)dword_14016A5B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v19 = *((_DWORD *)this + 4);
        v20 = this;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v13,
          byte_14014AC0B,
          v14,
          v15,
          (__int64)&v20,
          (__int64)&v19);
      }
    }
  }
  return 0LL;
}
