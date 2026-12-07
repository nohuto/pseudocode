/*
 * XREFs of MiUpdateCacheAttributeListsForPage
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 * Callees:
 *     MiMakeLinkedListPte
 *     MiPageAttributeBatchChangeNeeded
 *     MiPfnBestZeroAttribute
 */

__int64 __fastcall MiUpdateCacheAttributeListsForPage(__int64 *a1, unsigned __int64 a2, int a3, char a4)
{
  int v5; // r14d
  unsigned int v6; // r9d
  unsigned __int64 v9; // rbp
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rdx

  v5 = a4 & 1;
  v6 = 8 * (a4 & 2);
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  if ( a3 == 3 && v5 )
  {
    v11 = MiPageAttributeBatchChangeNeeded(a2, 1, v6);
    result = MiMakeLinkedListPte(*(__int64 *)((char *)a1 + (-(__int64)(v11 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 24));
    *(_QWORD *)(a2 + 16) = result;
    *(__int64 *)((char *)a1 + v12 + 24) = v9;
  }
  else
  {
    result = MiPageAttributeBatchChangeNeeded(a2, a3, v6);
    if ( (_DWORD)result )
    {
      if ( v5 )
      {
        if ( (unsigned int)MiPfnBestZeroAttribute(a2, a3) != a3 )
        {
          ++a1;
        }
      }
      result = MiMakeLinkedListPte(*a1);
      *(_QWORD *)(a2 + 16) = result;
      *a1 = v9;
    }
  }
  return result;
}
