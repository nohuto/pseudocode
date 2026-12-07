/*
 * XREFs of ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z
 * Callers:
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 */

__int64 __fastcall CList<SortOrderItem *>::QuickSort(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 *v4; // rdx
  int v5; // ecx
  bool v6; // cc
  int v7; // eax
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v3 = 0LL;
  v4 = *(__int64 **)a1;
  v5 = *(_DWORD *)(a1 + 16) >> 1;
  v6 = *(_DWORD *)(a1 + 16) <= 1u;
  v10 = *(__int64 **)(a1 + 8);
  v7 = 0;
  v9 = v4;
  if ( !v6 )
  {
    while ( v4 )
    {
      if ( ++v7 == v5 )
      {
        v3 = v4;
        break;
      }
      v4 = (__int64 *)*v4;
    }
    LODWORD(v3) = CList<SortOrderItem *>::QuickSortImpl((__int64 **)a1, (__int64 *)&v9, v3, &v10);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v3;
}
