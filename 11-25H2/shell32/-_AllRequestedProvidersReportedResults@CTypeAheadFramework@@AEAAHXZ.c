/*
 * XREFs of ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x180537DC0
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1805376A0 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180538D2C (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_AllRequestedProvidersReportedResults(CTypeAheadFramework *this)
{
  __int64 result; // rax
  int v2; // r8d
  int v3; // edx
  bool v4; // zf
  int v5; // ecx

  result = 1LL;
  if ( (*((_BYTE *)this + 60) & 1) == 0 || (v2 = 0, *((_DWORD *)this + 93)) )
    v2 = 1;
  if ( (*((_BYTE *)this + 60) & 2) == 0 || (v3 = 0, *((_DWORD *)this + 105)) )
    v3 = 1;
  if ( (*((_BYTE *)this + 60) & 4) == 0 || (v4 = *((_DWORD *)this + 117) == 0, v5 = 0, !v4) )
    v5 = 1;
  if ( !v2 || !v3 || !v5 )
    return 0LL;
  return result;
}
