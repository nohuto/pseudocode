/*
 * XREFs of ?ClearPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?PolicyChanged@QualityOfService@@YAXXZ
 */

void __fastcall tagWINDOWSTATION::ClearPolicy(volatile signed __int32 *a1, int a2)
{
  char v2; // bl
  bool v3; // r8
  __int64 v4; // rdx

  v2 = 1;
  v3 = (a2 & 1) != 0 && (a1[65] & 1) != 0;
  if ( (a2 & 2) == 0 || (a1[65] & 2) == 0 )
  {
    v2 = 0;
  }
  v4 = (unsigned int)~a2;
  _InterlockedAnd(a1 + 65, v4);
  if ( v3 )
  {
    ForegroundBoost::DeboostAllProcesses((ForegroundBoost *)a1, v4);
  }
  if ( v2 )
  {
    QualityOfService::PolicyChanged((QualityOfService *)a1, v4);
  }
}
