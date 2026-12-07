/*
 * XREFs of ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        int a2,
        HMONITOR a3,
        const struct tagRECT *a4,
        bool a5)
{
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rdi
  LONG bottom; // r8d
  const GUID *v12; // rax
  LONG v13; // [rsp+78h] [rbp+Fh] BYREF
  LONG top; // [rsp+7Ch] [rbp+13h] BYREF
  LONG v15; // [rsp+80h] [rbp+17h] BYREF
  LONG left; // [rsp+84h] [rbp+1Bh] BYREF
  int v17; // [rsp+88h] [rbp+1Fh] BYREF
  DWORD CurrentThreadId; // [rsp+8Ch] [rbp+23h] BYREF
  HMONITOR v19; // [rsp+90h] [rbp+27h] BYREF
  __int64 v20; // [rsp+98h] [rbp+2Fh] BYREF
  bool v21; // [rsp+C8h] [rbp+5Fh] BYREF

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = MonitorManagerLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u )
  {
    bottom = a4->bottom;
    top = a4->top;
    v15 = top;
    left = a4->left;
    v21 = a5;
    v13 = bottom;
    v19 = a3;
    v17 = a2;
    v20 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v12 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v10,
      byte_1804701C0,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v12,
      (__int64)&v20,
      (__int64)&CurrentThreadId,
      (__int64)&v17,
      (__int64)&v19,
      (__int64)&left,
      (__int64)&v15,
      (__int64)&top,
      (__int64)&v13,
      (__int64)&v21);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
