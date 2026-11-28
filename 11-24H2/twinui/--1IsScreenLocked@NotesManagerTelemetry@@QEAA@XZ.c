/*
 * XREFs of ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x180276468
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180276E90 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180276A74 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked(NotesManagerTelemetry::IsScreenLocked *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::IsScreenLocked::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
