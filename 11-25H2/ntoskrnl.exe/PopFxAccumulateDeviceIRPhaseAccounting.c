/*
 * XREFs of PopFxAccumulateDeviceIRPhaseAccounting
 * Callers:
 *     PopFxEndDeviceIRPhaseAccounting
 *     PopFxUpdateDeviceIRPhaseAccounting
 * Callees:
 *     <none>
 */

void __fastcall PopFxAccumulateDeviceIRPhaseAccounting(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = a1 - qword_140F0D330;
  qword_140F0D350 += v1;
  if ( v1 > qword_140F0D340 )
  {
    qword_140F0D340 = v1;
  }
  if ( v1 < qword_140F0D348 )
  {
    qword_140F0D348 = v1;
  }
  ++dword_140F0D358;
  qword_140F0D330 = 0LL;
}
