/*
 * XREFs of SrpDeleteEnterpriseId
 * Callers:
 *     EEL_FreeProcessInfo
 *     EfsFilePostCreate
 *     EfsOpenEncryptOnCloseFile
 *     EfspFileRequiresEncryption
 *     EfsRefreshCache
 *     GetEnterpriseContext
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
