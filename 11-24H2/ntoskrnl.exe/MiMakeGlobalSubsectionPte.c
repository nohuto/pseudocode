/*
 * XREFs of MiMakeGlobalSubsectionPte
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     MiMakeDemandZeroPte
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiMakeGlobalSubsectionPte(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  result = MiMakeDemandZeroPte((*(_DWORD *)(a1 + 32) >> 1) & 0x1F, a2, a1, a2);
  if ( *(_DWORD *)(v3 + 36) )
  {
    if ( (unsigned int)((v4 - *(_QWORD *)(v3 + 8)) >> 3) << 24 < ((*(_DWORD *)(v3 + 32) >> 20) | (*(_DWORD *)(v3 + 40) << 9)) )
    {
      return MiSwizzleInvalidPte(16 * ((v3 << 12) | *(_DWORD *)(v3 + 32) & 0x3E | 0x40));
    }
  }
  return result;
}
