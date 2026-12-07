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

  v1 = a1 - qword_140F0C0D0;
  qword_140F0C0F0 += v1;
  if ( v1 > qword_140F0C0E0 )
  {
    qword_140F0C0E0 = v1;
  }
  if ( v1 < qword_140F0C0E8 )
  {
    qword_140F0C0E8 = v1;
  }
  ++dword_140F0C0F8;
  qword_140F0C0D0 = 0LL;
}
