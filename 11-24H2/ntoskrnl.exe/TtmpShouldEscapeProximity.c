/*
 * XREFs of TtmpShouldEscapeProximity
 * Callers:
 *     TtmiSetPendingOnOffRequest
 * Callees:
 *     TtmiLogProximityPowerPress
 */

char __fastcall TtmpShouldEscapeProximity(__int64 a1)
{
  char v1; // di
  __int64 v2; // rdx
  __int64 v4; // rax

  ++*(_DWORD *)(a1 + 264);
  v1 = 0;
  v2 = -1LL;
  v4 = *(_QWORD *)(a1 + 256);
  if ( v4 != -1 )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4 < (unsigned __int64)(unsigned int)(10000
                                                                                                * TtmpProximityEscapeMsec) )
    {
      ++*(_DWORD *)(a1 + 272);
      v1 = 1;
    }
  }
  TtmiLogProximityPowerPress(v1, v2, *(_DWORD *)(a1 + 264), *(_DWORD *)(a1 + 268), *(_DWORD *)(a1 + 272));
  *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v1;
}
