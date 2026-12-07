/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        int a4,
        LPCWSTR pszPath,
        bool a6,
        unsigned int a7)
{
  const unsigned __int16 *v11; // rdx
  const struct _tlgProvider_t *v12; // rbx
  const GUID *v13; // rax
  unsigned int v14; // [rsp+78h] [rbp-1h] BYREF
  int v15; // [rsp+7Ch] [rbp+3h] BYREF
  int v16; // [rsp+80h] [rbp+7h] BYREF
  int v17; // [rsp+84h] [rbp+Bh] BYREF
  DWORD CurrentThreadId; // [rsp+88h] [rbp+Fh] BYREF
  const WCHAR *v19; // [rsp+90h] [rbp+17h] BYREF
  __int64 v20; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+27h] BYREF
  bool v22; // [rsp+C8h] [rbp+4Fh] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v12 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v12 > 5u
    && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
  {
    v14 = a7;
    v22 = a6;
    v15 = a4;
    v20 = 0x1000000LL;
    v19 = SQM::CensorAppID(pszPath, v11);
    v16 = a3;
    v17 = a2;
    v21 = 0x1000000LL;
    CurrentThreadId = GetCurrentThreadId();
    v13 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v12,
      byte_180477E87,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v13,
      (__int64)&v21,
      (__int64)&CurrentThreadId,
      (__int64)&v20,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      &v19,
      (__int64)&v22,
      (__int64)&v14);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
