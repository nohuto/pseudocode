/*
 * XREFs of IppDeleteReassembly @ 0x140064EB8
 * Callers:
 *     IppReassemblyTimeout @ 0x140044F40 (IppReassemblyTimeout.c)
 *     IppReassemblyNetBufferListsComplete @ 0x140064860 (IppReassemblyNetBufferListsComplete.c)
 *     IppReassemblyInterfaceCleanup @ 0x14009BD4C (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteFromReassemblySet @ 0x1400F9184 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x140064F70 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteReassembly(_QWORD *P)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  if ( P[26] )
  {
    WfpFreeReassemblyContext();
    P[26] = 0LL;
  }
  IPsecDestroyReassemblyContext(P + 24);
  v2 = (_QWORD *)P[12];
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    ExFreePoolWithTag(v3, 0);
  }
  v4 = (_QWORD *)P[14];
  while ( v4 )
  {
    v6 = v4;
    v4 = (_QWORD *)*v4;
    ExFreePoolWithTag(v6, 0);
  }
  v5 = (void *)P[16];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(P, 0);
}
