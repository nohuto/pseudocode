/*
 * XREFs of PipVisitDeviceObjectListEntry
 * Callers:
 *     PipSortDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 * Callees:
 *     PiEnumerateDependentListEntry
 *     PipIsDeviceInDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 */

__int64 __fastcall PipVisitDeviceObjectListEntry(_DWORD *a1, int *a2, int *a3)
{
  int v5; // eax
  __int64 v7; // rdi
  __int64 i; // rbx
  int *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 *v12; // rbx
  __int64 *v13; // rdi
  int v14; // eax
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  char v17; // [rsp+50h] [rbp+8h] BYREF
  int *v18; // [rsp+68h] [rbp+20h] BYREF

  v16[0] = 0LL;
  v18 = 0LL;
  v5 = a1[4];
  if ( (v5 & 2) == 0 )
  {
    a1[4] = v5 | 2;
    if ( *(_QWORD *)a1 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 40LL);
    }
    else
    {
      v7 = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v9 = &a2[4 * i + 4 + 2 * i];
      v10 = *(_QWORD **)v9;
      v18 = v9;
      if ( v10 )
      {
        v10 = *(_QWORD **)(v10[39] + 40LL);
      }
      if ( v10[2] == v7 || (v10[81] & 0xFFFFFFFFFFFFFFFEuLL) == v7 )
      {
        PipVisitDeviceObjectListEntry(v9, a2, a3);
      }
    }
    if ( *(_QWORD *)a1 && (v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 80LL)) != 0 )
    {
      v12 = (__int64 *)(v11 + 32);
    }
    else
    {
      v12 = &PiDependencyNodeEmptyList;
    }
    v13 = (__int64 *)*v12;
    while ( v13 != v12 )
    {
      PiEnumerateDependentListEntry((__int64)v13, (__int64)v16, (__int64)&v17);
      v13 = (__int64 *)*v13;
      if ( v16[0] && PipIsDeviceInDeviceObjectList(a2, v16[0], &v18) )
      {
        PipVisitDeviceObjectListEntry(v18, a2, a3);
      }
    }
    v14 = *a3;
    a1[3] = *a3;
    *a3 = v14 + 1;
  }
  return 0LL;
}
