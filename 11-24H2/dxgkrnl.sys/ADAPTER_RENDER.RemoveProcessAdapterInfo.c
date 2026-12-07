/*
 * XREFs of ?RemoveProcessAdapterInfo@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::RemoveProcessAdapterInfo(struct _KTHREAD **this, struct _LIST_ENTRY *a2)
{
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax

  if ( this[10] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4654;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_OpenAdapterLock.IsExclusiveOwner()",
      4654LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Flink = a2->Flink;
  if ( a2->Flink->Blink != a2 || (Blink = a2->Blink, Blink->Flink != a2) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  --*((_DWORD *)this + 78);
}
