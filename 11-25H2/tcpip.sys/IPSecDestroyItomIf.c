/*
 * XREFs of IPSecDestroyItomIf
 * Callers:
 *     IPSecDeRefItomIf
 *     IPsecIsChecksumOffloadCoexistenceSupported
 *     IPSecPauseOffloadOnInterface
 *     IPSecResumeOffloadOnInterface
 * Callees:
 *     IPSecDeRefNlInterface
 *     WfpNamedPoolFree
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
  return WfpNamedPoolFree('MotI', a1);
}
