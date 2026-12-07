/*
 * XREFs of ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z
 * Callers:
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 */

__int64 __fastcall CList<SortOrderItem *>::QuickSort(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 *v4; // r8
  __int64 *v5; // rdx
  int v6; // ecx
  bool v7; // cc
  int v8; // eax
  unsigned int v10; // ebx
  __int64 *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = 0LL;
  v5 = *(__int64 **)a1;
  v6 = *(_DWORD *)(a1 + 16) >> 1;
  v7 = *(_DWORD *)(a1 + 16) <= 1u;
  v12 = *(__int64 **)(a1 + 8);
  v8 = 0;
  v11 = v5;
  if ( v7 )
  {
    LeaveCriticalSection(v2);
    return 0LL;
  }
  else
  {
    while ( v5 )
    {
      if ( ++v8 == v6 )
      {
        v4 = v5;
        break;
      }
      v5 = (__int64 *)*v5;
    }
    v10 = CList<SortOrderItem *>::QuickSortImpl((__int64 **)a1, (__int64 *)&v11, v4, &v12);
    LeaveCriticalSection(v2);
    return v10;
  }
}
