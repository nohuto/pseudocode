/*
 * XREFs of ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 * Callers:
 *     ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 * Callees:
 *     ?CompareSortOrder@CSortOrder@@CAHPEAX0@Z
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 */

__int64 __fastcall CList<SortOrderItem *>::QuickSortImpl(__int64 **a1, __int64 *a2, __int64 *a3, __int64 **a4)
{
  __int64 *v4; // rsi
  unsigned int v5; // ebp
  __int64 *v6; // rdi
  __int64 *v8; // r12
  unsigned int v10; // r13d
  _DWORD **v11; // r15
  __int64 *v12; // r15
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rsi
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 *v20; // r8
  __int64 **v21; // r9
  unsigned int v22; // r13d
  unsigned int i; // eax
  __int64 *v24; // r8
  unsigned int v27; // [rsp+80h] [rbp+18h]
  __int64 *v30; // [rsp+90h] [rbp+28h]

  v4 = (__int64 *)*a2;
  v5 = 0;
  v6 = *a4;
  v30 = *a4;
  v8 = a2;
  v27 = 0;
  v10 = 0;
  if ( (__int64 *)*a2 == a3 )
  {
    if ( v6 == a3 )
    {
      return 0LL;
    }
    v11 = (_DWORD **)(a3 + 2);
  }
  else
  {
    do
    {
      v12 = (__int64 *)*v4;
      if ( (int)CSortOrder::CompareSortOrder((_DWORD *)v4[2], (_DWORD *)a3[2]) <= 0 )
      {
        ++v10;
      }
      else
      {
        v13 = (__int64 *)*a2;
        if ( (__int64 *)*a2 == v4 )
        {
          v14 = (__int64 *)*v13;
          *a2 = *v13;
          if ( *a1 == v4 )
          {
            *a1 = v14;
          }
        }
        v15 = (__int64 *)v4[1];
        if ( v15 )
        {
          *v15 = *v4;
        }
        if ( *v4 )
        {
          *(_QWORD *)(*v4 + 8) = v4[1];
        }
        if ( *a4 == a3 )
        {
          *a4 = v4;
        }
        if ( a1[1] == a3 )
        {
          a1[1] = v4;
        }
        *v4 = *a3;
        if ( *a3 )
        {
          *(_QWORD *)(*a3 + 8) = v4;
        }
        ++v27;
        *a3 = (__int64)v4;
        v4[1] = (__int64)a3;
      }
      v4 = v12;
    }
    while ( v12 != a3 );
    v6 = v30;
    v11 = (_DWORD **)(a3 + 2);
    if ( v30 == a3 )
    {
      goto LABEL_40;
    }
    v8 = a2;
  }
  do
  {
    v16 = (__int64 *)v6[1];
    if ( (int)CSortOrder::CompareSortOrder(*v11, (_DWORD *)v6[2]) <= 0 )
    {
      ++v27;
    }
    else
    {
      if ( *a4 == v6 )
      {
        v17 = (__int64 *)(*a4)[1];
        *a4 = v17;
        if ( a1[1] == v6 )
        {
          a1[1] = v17;
        }
      }
      v18 = (__int64 *)v6[1];
      if ( v18 )
      {
        *v18 = *v6;
      }
      if ( *v6 )
      {
        *(_QWORD *)(*v6 + 8) = v6[1];
      }
      if ( (__int64 *)*v8 == a3 )
      {
        *v8 = (__int64)v6;
      }
      if ( *a1 == a3 )
      {
        *a1 = v6;
      }
      *v6 = (__int64)a3;
      v6[1] = a3[1];
      v19 = (__int64 **)a3[1];
      if ( v19 )
      {
        *v19 = v6;
      }
      a3[1] = (__int64)v6;
      ++v10;
    }
    v6 = v16;
  }
  while ( v16 != a3 );
LABEL_40:
  v20 = (__int64 *)*a2;
  if ( (__int64 *)*a2 != a3 )
  {
    v21 = (__int64 **)(a3 + 1);
    if ( v20 != (__int64 *)a3[1] )
    {
      v22 = v10 >> 1;
      for ( i = 0; i < v22; ++i )
      {
        if ( v20 == *v21 )
        {
          break;
        }
        v20 = (__int64 *)*v20;
      }
      CList<SortOrderItem *>::QuickSortImpl(
        (_DWORD)a1,
        (_DWORD)a2,
        (_DWORD)v20,
        (_DWORD)v21,
        (__int64)CSortOrder::CompareSortOrder);
    }
  }
  if ( *a4 != a3 )
  {
    v24 = (__int64 *)*a3;
    if ( *a4 != (__int64 *)*a3 )
    {
      if ( v27 >> 1 )
      {
        do
        {
          if ( v24 == *a4 )
          {
            break;
          }
          v24 = (__int64 *)*v24;
          ++v5;
        }
        while ( v5 < v27 >> 1 );
      }
      CList<SortOrderItem *>::QuickSortImpl(
        (_DWORD)a1,
        (_DWORD)a3,
        (_DWORD)v24,
        (_DWORD)a4,
        (__int64)CSortOrder::CompareSortOrder);
    }
  }
  return 0LL;
}
