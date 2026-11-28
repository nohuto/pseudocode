/*
 * XREFs of ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z @ 0x1802B6DE4
 * Callers:
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B8200 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z @ 0x1802B6E80 (-QuickSortImpl@-$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV-$CListEntry@PEAUSortOrderItem@@@@PEAV2@.c)
 */

__int64 __fastcall CList<SortOrderItem *>::QuickSort(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdx
  int v5; // ecx
  bool v6; // cc
  int v7; // eax
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v3 = 0;
  v4 = *(_QWORD **)a1;
  v5 = *(_DWORD *)(a1 + 16) >> 1;
  v6 = *(_DWORD *)(a1 + 16) <= 1u;
  v10 = *(_QWORD *)(a1 + 8);
  v7 = 0;
  v9 = v4;
  if ( !v6 )
  {
    while ( v4 )
    {
      if ( ++v7 == v5 )
      {
        v3 = (unsigned int)v4;
        break;
      }
      v4 = (_QWORD *)*v4;
    }
    v3 = CList<SortOrderItem *>::QuickSortImpl(a1, (unsigned int)&v9, v3, (unsigned int)&v10);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v3;
}
