/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x14026A6C0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x14026A18C (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x14026A264 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_14022DA00 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_14022DA00);
    result = IPSecDestroyHashTable((void **)&qword_14022DA00);
    qword_14022DA00 = 0LL;
  }
  if ( qword_14022DA08 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022DA08);
    qword_14022DA08 = 0LL;
  }
  if ( qword_14022DA10 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022DA10);
    qword_14022DA10 = 0LL;
  }
  if ( qword_14022DA20 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022DA20);
    qword_14022DA20 = 0LL;
  }
  if ( qword_14022DA18 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_14022DA18);
    result = IPSecDestroyHashTable((void **)&qword_14022DA18);
    qword_14022DA18 = 0LL;
  }
  return result;
}
