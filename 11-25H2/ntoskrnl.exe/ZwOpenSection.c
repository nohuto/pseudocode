/*
 * XREFs of ZwOpenSection
 * Callers:
 *     CmpInitializeMachineDependentConfiguration
 *     DifZwOpenSectionWrapper
 *     EmpMapPhysicalAddress
 *     NtGetNlsSectionPtr
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenSection(PHANDLE SectionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
