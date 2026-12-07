/*
 * XREFs of CrmStateMonitorWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

DWORD __fastcall CrmStateMonitorWorkerThread(_RTL_SRWLOCK *lpThreadParameter)
{
  ULONG v2; // eax
  DWORD result; // eax
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF
  ULONG v5; // [rsp+38h] [rbp+10h] BYREF

  Seed = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  do
  {
    v5 = RtlRandom(&Seed) & 1;
    CrmStateMonitorStateSet(lpThreadParameter, &v5, 4uLL, 0);
    v2 = RtlRandom(&Seed);
    result = WaitForSingleObject(lpThreadParameter[8].Ptr, v2 % 0x64);
  }
  while ( result );
  return result;
}
