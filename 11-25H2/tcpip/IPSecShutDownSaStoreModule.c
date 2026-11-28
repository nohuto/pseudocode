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

  if ( qword_14022D868 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_14022D868);
    result = IPSecDestroyHashTable((void **)&qword_14022D868);
    qword_14022D868 = 0LL;
  }
  if ( qword_14022D8D0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022D8D0);
    qword_14022D8D0 = 0LL;
  }
  if ( qword_14022D980 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022D980);
    qword_14022D980 = 0LL;
  }
  if ( qword_14022D990 )
  {
    result = IPSecDestroyHashTable((void **)&qword_14022D990);
    qword_14022D990 = 0LL;
  }
  if ( qword_14022D988 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_14022D988);
    result = IPSecDestroyHashTable((void **)&qword_14022D988);
    qword_14022D988 = 0LL;
  }
  return result;
}
