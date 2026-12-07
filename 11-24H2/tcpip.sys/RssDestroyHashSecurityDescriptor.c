/*
 * XREFs of RssDestroyHashSecurityDescriptor
 * Callers:
 *     RssCreateHashSecurityDescriptor
 *     RssStartHashModule
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 'gssR');
}
