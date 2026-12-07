/*
 * XREFs of ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 * Callers:
 *     ??1CTokenManager@@AEAA@XZ
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 * Callees:
 *     ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::DeleteAllFlipManagerTokens(struct _LIST_ENTRY *this)
{
  struct _LIST_ENTRY *v2; // rdi
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v4; // rax
  struct _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *v7; // rax

  v2 = this + 19;
  while ( 1 )
  {
    Flink = v2->Flink;
    if ( v2->Flink == v2 )
    {
      break;
    }
    if ( Flink->Blink != v2 || (v4 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
LABEL_11:
      __fastfail(3u);
    }
    v2->Flink = v4;
    v4->Blink = v2;
    ((void (__fastcall *)(_LIST_ENTRY **))Flink[-1].Blink[3].Blink)(&Flink[-1].Blink);
    ((void (__fastcall *)(_LIST_ENTRY **, __int64))Flink[-1].Blink->Flink)(&Flink[-1].Blink, 1LL);
  }
  FlipManagerDwmProcessFlipManagerSignal(this + 20, 0LL);
  v5 = this + 18;
  while ( 1 )
  {
    v6 = v5->Flink;
    if ( v5->Flink == v5 )
    {
      break;
    }
    if ( v6->Blink != v5 )
    {
      goto LABEL_11;
    }
    v7 = v6->Flink;
    if ( v6->Flink->Blink != v6 )
    {
      goto LABEL_11;
    }
    v5->Flink = v7;
    v7->Blink = v5;
    FlipManagerConsumerAdapterCleanupTokenDiscard((unsigned __int64 *)&v6[-3]);
  }
}
