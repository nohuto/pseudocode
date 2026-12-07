/*
 * XREFs of PopCopyFirmwareRuntimeInformationPfnList
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     memmove
 *     PoSetHiberRange
 */

__int64 __fastcall PopCopyFirmwareRuntimeInformationPfnList(_QWORD *MemoryMap, __int64 a2)
{
  __int64 v2; // r14
  unsigned __int64 v5; // rsi
  PVOID *v6; // r14
  __int64 result; // rax

  v2 = MemoryMap[30];
  if ( v2 )
  {
    v5 = (*(_DWORD *)(v2 + 40) >> 12) + (unsigned int)((*(_DWORD *)(v2 + 40) & 0xFFF) != 0);
    if ( v5 > 1 )
    {
      v5 = 1LL;
    }
    v6 = (PVOID *)(v2 + 48);
    memmove((void *)(a2 + 912), v6, 8 * v5);
    for ( *(_DWORD *)(a2 + 904) = v5; v5; --v5 )
    {
      PoSetHiberRange(MemoryMap, 0xC000u, *v6++, 1uLL, 'dMiF');
    }
  }
  else
  {
    *(_DWORD *)(a2 + 904) = 0;
  }
  *(_QWORD *)(a2 + 920) = MemoryMap[32];
  result = MemoryMap[33];
  *(_QWORD *)(a2 + 928) = result;
  return result;
}
