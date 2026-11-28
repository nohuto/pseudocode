/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x14025F21C
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x14028A6D0 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x14028A930 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
