/*
 * XREFs of _dynamic_atexit_destructor_for__g_powerReferenceManager___0
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 */

void __fastcall dynamic_atexit_destructor_for__g_powerReferenceManager___0(__int64 a1)
{
  if ( g_powerReferenceManager )
  {
    std::default_delete<CPowerReferenceManager>::operator()(a1, (CPowerReferenceManager *)g_powerReferenceManager);
  }
}
