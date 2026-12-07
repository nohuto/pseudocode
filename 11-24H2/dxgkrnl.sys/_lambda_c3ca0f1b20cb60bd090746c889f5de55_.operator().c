/*
 * XREFs of _lambda_c3ca0f1b20cb60bd090746c889f5de55_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_c3ca0f1b20cb60bd090746c889f5de55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344AEBU?$_tlgWrapperByRef@$0BA@@@444AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@444AEBU_tlgWrapperBinary@@@Z
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkWriteDiagEntry
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall lambda_c3ca0f1b20cb60bd090746c889f5de55_::operator()(__int64 a1)
{
  GUID **v1; // rax
  __int16 v3; // r9
  _DWORD *v4; // rbx
  unsigned int v5; // ecx
  int *v6; // rax
  __int64 v7; // r9
  _QWORD *v8; // rbx
  _DWORD *v9; // rax
  __int64 v10; // r9
  _DWORD *v11; // rcx
  unsigned int *v12; // rax
  __int64 v13; // rdx
  DxgMonitor::MonitorUsb4State *v14; // rbx
  int v15; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v16; // [rsp+74h] [rbp-8Ch] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+7Ch] [rbp-84h] BYREF
  int v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v23; // [rsp+98h] [rbp-68h] BYREF
  __int16 v24; // [rsp+A0h] [rbp-60h]
  GUID *v25; // [rsp+A8h] [rbp-58h] BYREF
  char v26[8]; // [rsp+B0h] [rbp-50h] BYREF
  char v27[8]; // [rsp+B8h] [rbp-48h] BYREF
  GUID v28; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v29[5]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = *(GUID ***)a1;
  v28 = 0LL;
  if ( *v1 )
  {
    v28 = **v1;
  }
  if ( (unsigned int)Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x400000001000LL) )
    {
      v4 = *(_DWORD **)(a1 + 8);
      v24 = v3;
      v23 = v4 + 5;
      v20 = v4[4];
      v15 = v4[3];
      v5 = **(_DWORD **)(a1 + 24);
      v25 = &v28;
      v6 = *(int **)(a1 + 16);
      v16 = v5;
      v17 = *v6;
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
      v21 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v26);
      v19 = 2;
      v22 = 16779264LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v21,
        byte_14014989E,
        &v28,
        v7,
        (__int64)&v22,
        (__int64)&v19,
        (__int64)&v21,
        (__int64)&v18,
        (__int64)&v17,
        (__int64 *)&v25,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v20,
        (__int64 *)&v23);
    }
    memset(v29, 0, sizeof(v29));
    v8 = *(_QWORD **)(a1 + 8);
    v29[0] = 0x500000003BuLL;
    memset(&v29[1], 0, 28);
    *(_QWORD *)&v29[3] = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 8LL))(*v8, v27);
    DWORD2(v29[3]) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 16LL))(*v8);
    v9 = *(_DWORD **)(a1 + 24);
    HIDWORD(v29[3]) = **(_DWORD **)(a1 + 16);
    LODWORD(v29[4]) = *v9;
    *(_QWORD *)((char *)&v29[4] + 4) = *(_QWORD *)((char *)v8 + 12);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v29);
  }
  else if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x400000001000LL) )
  {
    v11 = *(_DWORD **)(a1 + 8);
    v24 = v10;
    v23 = v11 + 5;
    v19 = v11[4];
    v18 = v11[3];
    LODWORD(v11) = **(_DWORD **)(a1 + 24);
    v22 = (__int64)&v28;
    v12 = *(unsigned int **)(a1 + 16);
    v17 = (int)v11;
    v16 = *v12;
    v15 = 1;
    v21 = 16779264LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v16,
      byte_1401497F5,
      &v28,
      v10,
      (__int64)&v21,
      (__int64)&v15,
      (__int64)&v16,
      &v22,
      (__int64)&v17,
      (__int64)&v18,
      (__int64)&v19,
      (__int64 *)&v23);
  }
  v13 = **(int **)(a1 + 16);
  if ( (int)v13 < 0 )
  {
    WdLogSingleEntry2(2LL, **(unsigned int **)(a1 + 24), v13);
    v14 = *(DxgMonitor::MonitorUsb4State **)(a1 + 8);
    WdLogGlobalForLineNumber = 1351;
    DxgMonitor::MonitorUsb4State::DestroyPowerConnectionWithUsb4Stack(v14, 0);
    *((_BYTE *)v14 + 8) = 0;
  }
}
