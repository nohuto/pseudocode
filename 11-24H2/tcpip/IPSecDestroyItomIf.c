/*
 * XREFs of IPSecDestroyItomIf @ 0x140140D94
 * Callers:
 *     IPSecPauseOffloadOnInterface @ 0x1401098E8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140109A08 (IPSecResumeOffloadOnInterface.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x140113A20 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDeRefItomIf @ 0x14011A690 (IPSecDeRefItomIf.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x14018EBE4 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDestroyItomIf(PVOID *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi

  v2 = *((_QWORD *)*a1 + 9);
  v3 = *((_QWORD *)*a1 + 8);
  if ( v2 )
  {
    IPSecDeRefNlInterface(v2, 41LL);
    *((_QWORD *)*a1 + 9) = 0LL;
  }
  if ( v3 )
  {
    IPSecDeRefNlInterface(v3, 0LL);
    *((_QWORD *)*a1 + 8) = 0LL;
  }
  return WfpNamedPoolFree(0x4D6F7449u, a1);
}
