/*
 * XREFs of TopologyProcessExtensionUnit
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     USBCntrlGetSetProcessingUnitEnable
 */

__int64 __fastcall TopologyProcessExtensionUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  unsigned int v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // r8
  __int64 i; // r9
  __int64 v13; // rcx

  v7 = 0;
  v9 = *a6;
  v10 = a3 + 168LL * (unsigned int)*a5;
  v11 = (_QWORD *)(a4 + 16LL * *a6);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 32); *((_DWORD *)v11 - 1) = 1 )
  {
    v13 = 3 * i;
    ++v9;
    i = (unsigned int)(i + 1);
    *v11 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4 * v13);
    v11 += 2;
    *((_DWORD *)v11 - 2) = *a5;
  }
  *a6 = v9;
  ++*a5;
  *(_QWORD *)(v10 + 8) = &KSNODETYPE_DEV_SPECIFIC;
  *(_QWORD *)(v10 + 16) = &KSNODETYPE_DEV_SPECIFIC;
  *(_DWORD *)(v10 + 76) = 24;
  *(_DWORD *)(v10 + 80) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(v10 + 144) = USBCntrlGetSetProcessingUnitEnable;
  if ( (*(_DWORD *)(a2 + 76) & 1) != 0 )
  {
    *(_BYTE *)(v10 + 72) = 1;
    return (unsigned int)USBCntrlGetSetProcessingUnitEnable(a1, v10, 0x81u, (void *)(v10 + 73));
  }
  return v7;
}
