/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x180276750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180274E4C (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802750D8 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180275828 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x180276AC8 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x180276F5C (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        struct INotesManagerCallback *a2,
        unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"RegisterCallback");
  v8[0] = &NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity((NotesManagerTelemetry::RegisterCallback *)v8, a2);
  v5 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___();
  v6 = v5;
  if ( v5 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop((NotesManagerTelemetry::RegisterCallback *)v8, *a3);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback((NotesManagerTelemetry::RegisterCallback *)v8);
  return v6;
}
