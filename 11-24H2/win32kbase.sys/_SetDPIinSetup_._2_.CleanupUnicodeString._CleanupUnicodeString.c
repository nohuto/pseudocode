/*
 * XREFs of _SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString(UNICODE_STRING **a1)
{
  UNICODE_STRING *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    if ( v1->Buffer )
    {
      RtlFreeUnicodeString(v1);
    }
  }
}
