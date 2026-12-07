/*
 * XREFs of ?AddToFrameTokenList@CFlipManagerToken@@QEAAXAEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CFlipManagerToken::AddToFrameTokenList(CFlipManagerToken *this, struct _LIST_ENTRY *a2)
{
  _LIST_ENTRY *v2; // rax
  _LIST_ENTRY *Blink; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdi

  v2 = (_LIST_ENTRY *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 11);
    v5 = *((_QWORD *)this + 12);
    CPushLock::AcquireLockExclusive((PULONG_PTR)(v4 + 40));
    CFlipManager::MarkAsLost(v4 + 32, -1073741823, 24, v5);
    CPushLock::ReleaseLock((PULONG_PTR)(v4 + 40));
  }
  else
  {
    Blink = a2->Blink;
    if ( Blink->Flink != a2 )
    {
      __fastfail(3u);
    }
    v2->Flink = a2;
    v2->Blink = Blink;
    Blink->Flink = v2;
    a2->Blink = v2;
  }
}
