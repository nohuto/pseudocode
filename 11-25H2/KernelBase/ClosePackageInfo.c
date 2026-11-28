/*
 * XREFs of ClosePackageInfo @ 0x1800FB880
 * Callers:
 *     <none>
 * Callees:
 *     ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z @ 0x1800FB8A4 (--_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  unsigned int v1; // edx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::`scalar deleting destructor'(packageInfoReference, v1);
  return 0;
}
