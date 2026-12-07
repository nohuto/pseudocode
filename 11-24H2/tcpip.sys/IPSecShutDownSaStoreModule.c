/*
 * XREFs of IPSecShutDownSaStoreModule
 * Callers:
 *     IPSecUnInitAllModules
 * Callees:
 *     IPSecDestroyHashTable
 *     IPsecVisitHashTableEntries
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
  if ( qword_14022DA10[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_14022DA10);
    qword_14022DA10[0] = 0LL;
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
