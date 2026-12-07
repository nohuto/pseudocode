/*
 * XREFs of SeReleaseImageValidationContext
 * Callers:
 *     MiDeleteControlArea
 *     MiValidateSectionCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseImageValidationContext(void *a1)
{
  if ( qword_140F05068 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    ExFreePoolWithTag(a1, 0);
  }
}
