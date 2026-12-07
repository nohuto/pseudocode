/*
 * XREFs of XilCommand_Initialize
 * Callers:
 *     Command_Initialize
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 * Callees:
 *     XilCommand_InitializeSecureResources
 *     XilCoreCommand_Initialize
 */

void __fastcall XilCommand_Initialize(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 136) )
  {
    XilCommand_InitializeSecureResources(a1 + 136);
  }
  else
  {
    XilCoreCommand_Initialize(a1 + 168);
  }
}
