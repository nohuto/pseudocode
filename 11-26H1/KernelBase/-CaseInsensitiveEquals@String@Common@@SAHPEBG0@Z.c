/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1801026E0
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180043068 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18015B6D4 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

_BOOL8 __fastcall Common::String::CaseInsensitiveEquals(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // ecx

  if ( a1 && a2 )
  {
    v2 = CompareStringOrdinalNullTerminated(a1, a2, 1);
  }
  else
  {
    SetLastError_0(0x57u);
    v2 = 0;
  }
  return v2 == 2;
}
