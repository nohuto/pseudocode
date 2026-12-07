/*
 * XREFs of TopologyProcessOutputTerminalUnit
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     Feature_1907589433__private_IsEnabledDeviceUsageNoInline
 *     TopologyConvertTermTypeToNodeType
 */

__int64 __fastcall TopologyProcessOutputTerminalUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v9; // r15
  __int64 v10; // rbx
  int v11; // eax
  GUID *v12; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int16 v18; // ax

  v9 = 168LL * (unsigned int)*a5;
  v10 = a4 + 16LL * (unsigned int)*a6;
  *(_DWORD *)(v9 + a3 + 80) = *(_DWORD *)(a2 + 16);
  v11 = *(_DWORD *)(a2 + 64);
  v12 = *(GUID **)(v9 + a3 + 8);
  *(_DWORD *)(v9 + a3 + 84) = v11;
  *(_DWORD *)(v9 + a3 + 76) = TopologyConvertTermTypeToNodeType((_DWORD *)a2, v12, *(GUID **)(v9 + a3 + 16));
  IsEnabledDeviceUsageNoInline = Feature_1907589433__private_IsEnabledDeviceUsageNoInline();
  v14 = *(_DWORD *)(a2 + 32);
  v15 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v14 )
    {
      do
      {
        v16 = v15++;
        *(_QWORD *)v10 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 12 * v16);
        *(_DWORD *)(v10 + 8) = *a5;
        *(_DWORD *)(v10 + 12) = 1;
        v10 += 16LL;
        ++*a6;
      }
      while ( v15 < *(_DWORD *)(a2 + 32) );
    }
    ++*a5;
  }
  else if ( v14 )
  {
    do
    {
      v17 = v15++;
      *(_QWORD *)v10 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 12 * v17);
      *(_DWORD *)(v10 + 8) = (*a5)++;
      *(_DWORD *)(v10 + 12) = 1;
      v10 += 16LL;
      ++*a6;
    }
    while ( v15 < *(_DWORD *)(a2 + 32) );
  }
  *(_DWORD *)v10 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v10 + 4) = 0;
  *(_DWORD *)(v10 + 12) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(v10 + 8) = -1;
  ++*a6;
  v18 = *(_WORD *)(a2 + 40);
  if ( v18 )
  {
    *(_WORD *)(v9 + a3 + 112) = v18;
    *(_WORD *)(v9 + a3 + 114) = *(_WORD *)(a2 + 40);
    *(_QWORD *)(v9 + a3 + 120) = *(_QWORD *)(a2 + 48);
  }
  return 0LL;
}
