/*
 * XREFs of RIMFindSiblingPointerDeviceForMouse
 * Callers:
 *     RIMApplyPTPConfigRemedyWorker
 * Callees:
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouse(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 UserSessionState; // rbx

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  LODWORD(v2) = RIMFindSiblingPointerDeviceForMouseWorker(a1, v2);
  RIMUnlockExclusive((unsigned __int64 *)(UserSessionState + 48));
  return (unsigned int)v2;
}
