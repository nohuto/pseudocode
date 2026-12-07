/*
 * XREFs of MiGetEnclavePageList
 * Callers:
 *     MiInsertPageInList
 *     MxInsertEnclaveBootPages
 * Callees:
 *     MiPageToNode
 */

__int64 __fastcall MiGetEnclavePageList(__int64 a1, ULONG_PTR a2)
{
  return 57216LL * (unsigned int)MiPageToNode(a2) + *(_QWORD *)(a1 + 16) + 57024LL;
}
