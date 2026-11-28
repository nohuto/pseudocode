/*
 * XREFs of GetPackageStatus @ 0x1800FF2C0
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z @ 0x18012ABD4 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  if ( this && *(_WORD *)this && a2 )
    return ARI::Internal::GetStatus(this, a2, a3);
  else
    return 87LL;
}
