/*
 * XREFs of InbvCheckDisplayOwnership
 * Callers:
 *     HaliHaltSystem
 *     HalpCheckPowerButton
 *     InbvRotateGuiBootDisplay
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall InbvCheckDisplayOwnership(__int64 a1)
{
  if ( qword_140E66010 && *(_QWORD *)(qword_140E66010 + 64) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
