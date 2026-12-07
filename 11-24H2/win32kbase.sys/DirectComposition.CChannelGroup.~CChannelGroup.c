/*
 * XREFs of ??1CChannelGroup@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 * Callees:
 *     ??1CDCompDynamicArrayBase@DirectComposition@@IEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CChannelGroup::~CChannelGroup(DirectComposition::CChannelGroup *this)
{
  _ERESOURCE *v2; // rcx

  v2 = (_ERESOURCE *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    GreDeleteFastMutex(*((char **)this + 7));
  }
  DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase((char **)this);
}
