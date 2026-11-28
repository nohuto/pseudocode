/*
 * XREFs of ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C7700
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C8ABC (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3355@Z @ 0x180007724 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U1@U3@U3@@-$_tlgW.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800164B8 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003B34C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F88E0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1802C6A6C (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *a5,
        const WCHAR *a6)
{
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  const WCHAR *v14; // [rsp+68h] [rbp+7h] BYREF
  const WCHAR *v15; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh] BYREF
  const WCHAR *TaskName; // [rsp+88h] [rbp+27h] BYREF
  __int64 v19; // [rsp+90h] [rbp+2Fh] BYREF
  DWORD CurrentThreadId; // [rsp+B8h] [rbp+57h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v11 = ProjectionManagerLogging::Provider(v10);
  v12 = (__int64)v11;
  if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
  {
    v14 = a6;
    v15 = a5;
    v16 = a4;
    v17 = a3;
    TaskName = (const WCHAR *)ProjectionManagerTelemetry::GetTaskName(a2);
    v19 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v13 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v12,
      (__int64)&unk_180473910,
      *(_QWORD *)(a1 + 272) + 8LL,
      v13,
      (__int64)&v19,
      (__int64)&CurrentThreadId,
      &TaskName,
      (__int64)&v17,
      (__int64)&v16,
      &v15,
      &v14);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
}
