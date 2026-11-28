/*
 * XREFs of ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BD110
 * Callers:
 *     GetPackagePathOnVolume @ 0x1801582D0 (GetPackagePathOnVolume.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18015A4C0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015A77C (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x18015AB84 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  int v4; // ecx

  if ( !a1 )
  {
    v4 = -1073741811;
LABEL_14:
    if ( a3 )
      *a3 = 0LL;
    return (unsigned int)v4;
  }
  v3 = a2;
  while ( *a1 )
  {
    ++a1;
    if ( !--v3 )
      goto LABEL_7;
  }
  v4 = 0;
  if ( v3 )
    goto LABEL_8;
LABEL_7:
  v4 = -1073741811;
LABEL_8:
  if ( a3 )
  {
    if ( v4 < 0 )
      *a3 = 0LL;
    else
      *a3 = a2 - v3;
  }
  if ( v4 < 0 )
    goto LABEL_14;
  return (unsigned int)v4;
}
