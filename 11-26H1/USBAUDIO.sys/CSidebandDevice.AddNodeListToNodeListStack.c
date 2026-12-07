/*
 * XREFs of ?AddNodeListToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::AddNodeListToNodeListStack(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v3; // rdx
  __int64 result; // rax
  _LIST_ENTRY *v5; // rax
  _LIST_ENTRY *Flink; // rax

  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'fbxE');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = Pool2 + 1;
  v3[1].Blink = v5;
  v5->Flink = v5;
  Flink = a1->Flink;
  if ( a1->Flink->Blink != a1 )
  {
    __fastfail(3u);
  }
  v3->Flink = Flink;
  v3->Blink = a1;
  Flink->Blink = v3;
  result = 0LL;
  a1->Flink = v3;
  return result;
}
