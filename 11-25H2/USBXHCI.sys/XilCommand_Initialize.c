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
  _BYTE *v1; // rcx

  v1 = (_BYTE *)(a1 + 136);
  if ( *v1 )
  {
    XilCommand_InitializeSecureResources((__int64)v1);
  }
  else
  {
    XilCoreCommand_Initialize((__int64)(v1 + 32));
  }
}
