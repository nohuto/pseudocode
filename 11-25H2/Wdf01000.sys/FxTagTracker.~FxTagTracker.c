/*
 * XREFs of ??1FxTagTracker@@QEAA@XZ
 * Callers:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxObject@@UEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??_GFxTagTracker@@QEAAPEAXI@Z
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?ProcessDestroy@FxObject@@AEAAXXZ
 *     ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     ??_GFxTagTrackingBlock@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?CheckForAbandondedTags@FxTagTracker@@QEAAXXZ
 */

void __fastcall FxTagTracker::~FxTagTracker(FxTagTracker *this)
{
  FxDriverGlobalsDebugExtension *DebugExtension; // rbx
  KIRQL v3; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  KIRQL v6; // al
  FxTagTrackingBlock *m_Next; // rcx
  KIRQL v8; // bp
  FxTagTrackingBlock *Next; // rbx

  if ( this->m_TrackerType == FxTagTrackerTypeHandle )
  {
    FxTagTracker::CheckForAbandondedTags(this);
    DebugExtension = this->m_Globals->DebugExtension;
    v3 = KeAcquireSpinLockRaiseToDpc(&DebugExtension->AllocatedTagTrackersLock.m_Lock);
    Flink = this->m_TrackerEntry.Flink;
    if ( Flink->Blink != &this->m_TrackerEntry
      || (Blink = this->m_TrackerEntry.Blink, Blink->Flink != &this->m_TrackerEntry) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    KeReleaseSpinLock(&DebugExtension->AllocatedTagTrackersLock.m_Lock, v3);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
  m_Next = this->m_Next;
  v8 = v6;
  this->m_Next = 0LL;
  if ( m_Next )
  {
    do
    {
      Next = m_Next->Next;
      FxTagTrackingBlock::`scalar deleting destructor'(m_Next);
      m_Next = Next;
    }
    while ( Next );
  }
  KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v8);
  `vector destructor iterator'(
    (char *)this->m_TagHistory,
    0x30uLL,
    0x19uLL,
    (void (__fastcall *)(void *))FxTagTrackingBlock::~FxTagTrackingBlock);
  this->m_SpinLock.m_DbgFlagIsInitialized = 0;
}
