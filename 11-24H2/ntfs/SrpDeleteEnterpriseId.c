/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1400336A8
 * Callers:
 *     GetEnterpriseContext @ 0x1400334D4 (GetEnterpriseContext.c)
 *     EfsFilePostCreate @ 0x14014B870 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x14014C4E4 (EfsRefreshCache.c)
 *     EfsOpenEncryptOnCloseFile @ 0x140216E30 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 *     EEL_FreeProcessInfo @ 0x14026B63C (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
