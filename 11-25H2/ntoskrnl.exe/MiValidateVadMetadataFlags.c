/*
 * XREFs of MiValidateVadMetadataFlags
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiMapViewOfSection
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 */

__int64 __fastcall MiValidateVadMetadataFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // edx

  v4 = 0LL;
  if ( (*(_DWORD *)(a1 + 60) & 8) == 0 )
  {
    goto LABEL_5;
  }
  LOBYTE(v4) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 1192LL) != 0LL;
  v5 = PdcCreateWatchdogAroundClientCall(a1, (unsigned int)v4, v4, a4);
  LODWORD(v4) = v4 | 4;
  if ( !v5 )
  {
    LODWORD(v4) = v6;
  }
  if ( (v4 & 1) == 0 )
  {
LABEL_5:
    *(_DWORD *)(a1 + 120) &= ~2u;
  }
  if ( (v4 & 4) == 0 && (*(_DWORD *)(a1 + 120) & 8) != 0 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 120) |= v4;
  return 0LL;
}
