/*
 * XREFs of InbvGetDisplayState
 * Callers:
 *     FinalizeBootLogo
 *     InbvRotateGuiBootDisplay
 *     RotBarUpdate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvGetDisplayState(__int64 a1)
{
  if ( qword_140E66010 && *(_QWORD *)(qword_140E66010 + 144) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 2LL;
  }
}
