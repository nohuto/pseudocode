/*
 * XREFs of CitDisplayRequestChange
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?OnDisplayRequiredChange@CIT_USER_ACTIVE_TRACKER@@QEAAXII@Z
 */

char __fastcall CitDisplayRequestChange(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi

  v3 = a1;
  result = CitIsEnabled(a1, a2, a3);
  if ( result )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20088) + 32LL);
    result = *(_BYTE *)(v7 + 112) & 1;
    if ( (v3 != 0) != result )
    {
      if ( v3 )
      {
        if ( dword_1402AD1D4 < SharedUserData.TelemetryCoverageRound )
        {
          EtwTelemetryCoverageReport((__int64)&off_1402AD1C8);
        }
      }
      CIT_USER_ACTIVE_TRACKER::OnDisplayRequiredChange(
        (CIT_USER_ACTIVE_TRACKER *)(v7 + 228),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
        v3);
      result = (v3 != 0) | *(_BYTE *)(v7 + 112) & 0xFE;
      *(_BYTE *)(v7 + 112) = result;
    }
  }
  return result;
}
