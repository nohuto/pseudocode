/*
 * XREFs of ?InvokeReportedMissingCallback@FxChildList@@QEAAXXZ
 * Callers:
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?DrainFreeListHead@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ProcessModificationsLocked@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxChildList::InvokeReportedMissingCallback(FxChildList *this)
{
  unsigned __int64 *p_m_ListLock; // rbp
  KIRQL v3; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v5; // al
  KIRQL v6; // bl
  unsigned __int8 v7; // r8
  FxChildList *v8; // rsi
  _LIST_ENTRY *v9; // rcx
  __int16 v10; // dx
  _LIST_ENTRY *v11; // rax
  unsigned __int64 v12; // rcx
  _LIST_ENTRY freeHead; // [rsp+20h] [rbp-28h] BYREF

  freeHead.Blink = &freeHead;
  p_m_ListLock = &this->m_ListLock;
  freeHead.Flink = &freeHead;
  v3 = KeAcquireSpinLockRaiseToDpc(&this->m_ListLock);
  this->m_State = ListLockedForEnum;
  KeReleaseSpinLock(p_m_ListLock, v3);
  Flink = this->m_DescriptionListHead.Flink;
  if ( Flink != &this->m_DescriptionListHead )
  {
    do
    {
      v8 = (FxChildList *)Flink->Flink;
      if ( BYTE3(Flink[5].Flink) == 1 )
      {
        v9 = Flink[4].Flink;
        v10 = WORD1(v9->Blink);
        v11 = v9[40].Blink[111].Flink;
        if ( v11 )
        {
          v12 = (unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL;
          if ( !v10 )
          {
            v12 = 0LL;
          }
          ((void (__fastcall *)(unsigned __int64))v11)(v12);
        }
        BYTE3(Flink[5].Flink) = 2;
      }
      Flink = (_LIST_ENTRY *)v8;
    }
    while ( v8 != (FxChildList *)&this->m_DescriptionListHead );
  }
  v5 = KeAcquireSpinLockRaiseToDpc(p_m_ListLock);
  this->m_State = ListUnlocked;
  v6 = v5;
  FxChildList::ProcessModificationsLocked(this, &freeHead);
  KeReleaseSpinLock(p_m_ListLock, v6);
  FxChildList::DrainFreeListHead(this, &freeHead, v7);
}
