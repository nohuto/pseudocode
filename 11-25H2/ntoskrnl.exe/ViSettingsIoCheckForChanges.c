/*
 * XREFs of ViSettingsIoCheckForChanges
 * Callers:
 *     VfInitVerifierComponents
 *     VfSettingsCheckForChanges
 * Callees:
 *     IoVerifierCheckForSettingsChange
 *     VfWdCheckForSettingsChange
 */

void __fastcall ViSettingsIoCheckForChanges(char a1)
{
  char v1; // bl
  int v2; // ecx

  v1 = a1;
  if ( !VfIrpDatabaseInitialized )
  {
    v1 = a1 & 0xEF;
  }
  if ( (v1 & 0x10) != 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    if ( !VfIoDisabled )
    {
      _InterlockedExchange(&VfIoSwitchedOffNoReboot, 1);
    }
  }
  VfIoDisabled = v2;
  IoVerifierCheckForSettingsChange(v1);
  if ( (VfRuleClasses & 0x400000) == 0 )
  {
    VfWdCheckForSettingsChange(v1);
  }
}
