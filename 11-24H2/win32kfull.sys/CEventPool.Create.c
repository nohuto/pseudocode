/*
 * XREFs of ?Create@CEventPool@@SAQEAV1@XZ
 * Callers:
 *     ?UmfdCallSessionInitialize@@YAJXZ
 * Callees:
 *     <none>
 */

_SLIST_HEADER *CEventPool::Create(void)
{
  _SLIST_HEADER *result; // rax
  _SLIST_HEADER *v1; // rbx

  result = (_SLIST_HEADER *)EngAllocMem(0, 0x20u, 0x676D6466u);
  v1 = result;
  if ( result )
  {
    InitializeSListHead(result + 1);
    LODWORD(v1->Alignment) = 0;
    return v1;
  }
  return result;
}
