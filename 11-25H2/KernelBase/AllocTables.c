/*
 * XREFs of AllocTables @ 0x1800EADA4
 * Callers:
 *     NlsProcessInitialize @ 0x1800EACC4 (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD0uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_1803AECC0 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_1803AECC0 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
