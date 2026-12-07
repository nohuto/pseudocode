/*
 * XREFs of _lambda_015c32a42809731270cc377abf7a5008_::operator()
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 *     W32AttachToSessionAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 * Callees:
 *     RIMLockExclusive
 *     RIMSetDeviceInputMode
 *     RIMUnlockExclusive
 */

__int64 __fastcall lambda_015c32a42809731270cc377abf7a5008_::operator()(__int64 a1)
{
  unsigned int v2; // ebx

  RIMLockExclusive((PULONG_PTR)(*(_QWORD *)a1 + 104LL));
  RIMLockExclusive((PULONG_PTR)(*(_QWORD *)a1 + 760LL));
  v2 = RIMSetDeviceInputMode(*(struct RIMDEV **)(a1 + 8), *(_DWORD *)(a1 + 16));
  RIMUnlockExclusive((unsigned __int64 *)(*(_QWORD *)a1 + 760LL));
  RIMUnlockExclusive((unsigned __int64 *)(*(_QWORD *)a1 + 104LL));
  return v2;
}
