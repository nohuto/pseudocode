/*
 * XREFs of ExpScanSystemLookasideList
 * Callers:
 *     KeBalanceSetManager
 * Callees:
 *     ExHeapLookasideRebalance
 *     ExpComputeLookasideDepth
 */

__int64 ExpScanSystemLookasideList()
{
  __int64 v0; // rbx
  int v1; // esi
  __int64 v2; // rbp
  __int64 *v3; // rdi
  __int64 v4; // rcx
  int v5; // edx
  _DWORD *v6; // rbx
  __int64 v7; // rdi
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  _GENERAL_LOOKASIDE **p_L; // rdi
  __int64 v13; // rcx
  int v14; // edx

  v0 = 11LL;
  v1 = 3 * KeNumberProcessors_0;
  if ( ExpPoolScanCount == (_DWORD)KeNumberProcessors_0 )
  {
    p_L = &KeGetCurrentPrcb()->PPLookasideList[0].L;
    do
    {
      v13 = (__int64)*p_L;
      if ( *p_L )
      {
        v14 = *(_DWORD *)(v13 + 24) - *(_DWORD *)(v13 + 84);
        *(_DWORD *)(v13 + 84) = *(_DWORD *)(v13 + 24);
        ExpComputeLookasideDepth(v13, v14, v1);
      }
      p_L += 2;
      --v0;
    }
    while ( v0 );
  }
  else
  {
    v2 = *((_QWORD *)&KiProcessorBlock + (unsigned int)ExpPoolScanCount);
    v3 = (__int64 *)(v2 + 2048);
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        v5 = *(_DWORD *)(v4 + 24) - *(_DWORD *)(v4 + 84);
        *(_DWORD *)(v4 + 84) = *(_DWORD *)(v4 + 24);
        ExpComputeLookasideDepth(v4, v5, v1);
      }
      v3 += 2;
      --v0;
    }
    while ( v0 );
    v6 = (_DWORD *)(v2 + 2388);
    v7 = 32LL;
    do
    {
      v8 = *(v6 - 16) - *(v6 - 1) - (*(v6 - 15) - *v6);
      *v6 = *(v6 - 15);
      ExpComputeLookasideDepth((__int64)(v6 - 21), v8, v1);
      v9 = v6[752] - v6[767] - (v6[753] - v6[768]);
      v6[768] = v6[753];
      ExpComputeLookasideDepth((__int64)(v6 + 747), v9, v1);
      v10 = v6[1520] - v6[1535] - (v6[1521] - v6[1536]);
      v6[1536] = v6[1521];
      ExpComputeLookasideDepth((__int64)(v6 + 1515), v10, v1);
      v6 += 24;
      --v7;
    }
    while ( v7 );
  }
  ExHeapLookasideRebalance();
  ++ExpPoolScanCount;
  result = (unsigned int)KeNumberProcessors_0;
  if ( ExpPoolScanCount > (unsigned int)KeNumberProcessors_0 )
  {
    ExpPoolScanCount = 0;
  }
  return result;
}
