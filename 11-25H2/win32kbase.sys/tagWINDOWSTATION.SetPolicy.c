/*
 * XREFs of ?SetPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PolicyChanged@QualityOfService@@YAXXZ
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 */

void __fastcall tagWINDOWSTATION::SetPolicy(volatile signed __int32 *a1, __int64 a2)
{
  char v2; // bl
  unsigned int v3; // r8d

  v2 = 1;
  v3 = a2;
  LOBYTE(a2) = (a2 & 1) != 0 && (a1[65] & 1) == 0;
  if ( (v3 & 2) == 0 || (a1[65] & 2) != 0 )
  {
    v2 = 0;
  }
  _InterlockedOr(a1 + 65, v3);
  if ( (_BYTE)a2 )
  {
    ForegroundBoost::SyncBoostAllProcesses((ForegroundBoost *)a1, a2);
  }
  if ( v2 )
  {
    QualityOfService::PolicyChanged((QualityOfService *)a1, a2);
  }
}
