/*
 * XREFs of ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802BFE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180287C18 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B0D80 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802B8B8C (--1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1802BDA34 (-StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1802BDAD4 (-Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePickerController::v_PerformPostPickerTasks(CFilePickerController *this, struct PICKER_RESULTS *a2)
{
  volatile signed __int32 *v4[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v4,
    (__int64)"PerformPostPickerTasks");
  v4[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  FilePickerTelemetryDesktop::PerformPostPickerTasks::StartActivity((FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4);
  CPickerController::_PerformPostPickerTasks(this, a2);
  IUnknown_SetSite(*((IUnknown **)this + 121), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 121) + 208LL))(*((_QWORD *)this + 121), 0LL);
  FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
    (FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4,
    (*(_DWORD *)(*((_QWORD *)this + 32) + 12LL) & 2) != 0,
    *((_DWORD *)a2 + 2),
    **((_DWORD **)this + 32));
  FilePickerTelemetryDesktop::PerformPostPickerTasks::~PerformPostPickerTasks(v4);
}
