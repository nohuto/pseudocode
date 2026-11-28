/*
 * XREFs of ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x18006D9B8
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180273010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800014D8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U-$_tlgWrapperByVal.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800164B8 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006DB00 (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18006DDA8 (-Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        int a2,
        HMONITOR a3,
        const struct tagRECT *a4,
        bool a5)
{
  const struct _tlgProvider_t *v9; // rdi
  LONG bottom; // r8d
  DWORD CurrentThreadId; // eax
  __int64 v12; // rax
  LONG v13; // [rsp+78h] [rbp+Fh] BYREF
  LONG top; // [rsp+7Ch] [rbp+13h] BYREF
  LONG v15; // [rsp+80h] [rbp+17h] BYREF
  LONG left; // [rsp+84h] [rbp+1Bh] BYREF
  int v17; // [rsp+88h] [rbp+1Fh] BYREF
  DWORD v18; // [rsp+8Ch] [rbp+23h] BYREF
  HMONITOR v19; // [rsp+90h] [rbp+27h] BYREF
  __int64 v20; // [rsp+98h] [rbp+2Fh] BYREF
  bool v21; // [rsp+C8h] [rbp+5Fh] BYREF

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v9 = MonitorManagerLogging::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    bottom = a4->bottom;
    top = a4->top;
    v15 = top;
    left = a4->left;
    v21 = a5;
    v13 = bottom;
    v19 = a3;
    v17 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0LL;
    v18 = CurrentThreadId;
    v12 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v9,
      (__int64)&unk_18047024B,
      *((_QWORD *)this + 34) + 8LL,
      v12,
      (__int64)&v20,
      (__int64)&v18,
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
