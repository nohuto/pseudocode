/*
 * XREFs of ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ
 *     _NotesManager::_UpdateNotesApplicationName_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
