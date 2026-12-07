/*
 * XREFs of PopPowerRequestCallbackExecutionRequired
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopReleasePolicyLock
 */

void __fastcall PopPowerRequestCallbackExecutionRequired(__int64 a1, int a2, char a3)
{
  char v4; // al
  int v5; // ebx
  char *v6; // rsi
  int v7; // eax

  if ( a2 == 3 )
  {
    v4 = PopPowerRequestPdcNotifiedExecutionRequired;
    v5 = 2;
    v6 = &PopPowerRequestPdcNotifiedExecutionRequired;
  }
  else
  {
    v6 = &PopPowerRequestPdcNotifiedSystemRequired;
    v5 = 1;
    if ( !PopPowerRequestConvertSystemToExecution )
    {
      goto LABEL_6;
    }
    v4 = PopPowerRequestPdcNotifiedSystemRequired;
  }
  if ( qword_140E678D0 && v4 != a3 )
  {
    LOBYTE(a1) = a3;
    guard_dispatch_icall_no_overrides(a1);
    *v6 = a3;
  }
LABEL_6:
  PopAcquirePolicyLock();
  if ( a3 )
  {
    v7 = v5 | dword_140F0C450;
  }
  else
  {
    v7 = ~v5 & dword_140F0C450;
  }
  dword_140F0C450 = v7;
  if ( !v7 )
  {
    dword_140F0C470 = dword_140F0C448;
  }
  PopCheckResiliencyScenarios();
  PopReleasePolicyLock();
}
