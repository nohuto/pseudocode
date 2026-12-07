/*
 * XREFs of ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 * Callers:
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::AddNodeToNodeListStack(struct _LIST_ENTRY *a1, int a2)
{
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v5; // r8
  _LIST_ENTRY *v7; // rax
  _LIST_ENTRY *Flink; // rcx

  if ( a1->Flink == a1 )
  {
    return 3221225485LL;
  }
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dbxE');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  LODWORD(Pool2[1].Flink) = a2;
  v7 = a1->Flink + 1;
  Flink = v7->Flink;
  if ( v7->Flink->Blink != v7 )
  {
    __fastfail(3u);
  }
  v5->Blink = v7;
  v5->Flink = Flink;
  Flink->Blink = v5;
  v7->Flink = v5;
  return 0LL;
}
