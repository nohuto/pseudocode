/*
 * XREFs of ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x18052877C
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052B0AC (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180535A40 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180526460 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x180529CAC (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
        struct wil::details::IFailureCallback *a1,
        unsigned int *a2)
{
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"RemoveLibraryLocation");
  *(_QWORD *)a1 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity(a1, *a2);
  return a1;
}
