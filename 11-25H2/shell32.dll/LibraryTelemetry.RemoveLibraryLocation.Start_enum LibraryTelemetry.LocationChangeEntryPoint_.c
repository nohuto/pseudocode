/*
 * XREFs of ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 */

struct wil::details::IFailureCallback *__fastcall LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
        struct wil::details::IFailureCallback *a1,
        int *a2)
{
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"RemoveLibraryLocation");
  *(_QWORD *)a1 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity((__int64)a1, *a2);
  return a1;
}
