/*
 * XREFs of ?ReportHpdDepartureSkipped@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorUsb4State::ReportHpdDepartureSkipped(DxgMonitor::MonitorUsb4State *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  char v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+28h] BYREF
  char v15; // [rsp+78h] [rbp+30h] BYREF

  if ( !*((_BYTE *)this + 57) )
  {
    if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v2 = *(_QWORD *)this;
        v12 = 1;
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
        v4 = *(_QWORD *)this;
        v13 = v3;
        v5 = (__int64 *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 8LL))(v4, &v15);
        v8 = (unsigned __int8 *)&unk_14014A9F8;
LABEL_9:
        v14 = *v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v14,
          v8,
          v6,
          v7,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12);
      }
    }
    else if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
    {
      v9 = *(_QWORD *)this;
      v12 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v11 = *(_QWORD *)this;
      v13 = v10;
      v5 = (__int64 *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 8LL))(v11, &v15);
      v8 = (unsigned __int8 *)&unk_14014AA4D;
      goto LABEL_9;
    }
  }
  *((_BYTE *)this + 57) = 1;
}
