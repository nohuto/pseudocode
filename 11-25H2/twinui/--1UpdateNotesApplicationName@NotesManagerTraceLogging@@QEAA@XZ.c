/*
 * XREFs of ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x18010ED0C
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x180070C7C (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_UpdateNotesApplicationName_::_1_::dtor$0 @ 0x1803B733C (_NotesManager--_UpdateNotesApplicationName_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007102C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(
        NotesManagerTraceLogging::UpdateNotesApplicationName *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
