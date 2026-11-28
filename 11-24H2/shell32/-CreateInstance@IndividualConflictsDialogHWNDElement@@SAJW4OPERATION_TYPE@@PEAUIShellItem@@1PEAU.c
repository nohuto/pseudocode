/*
 * XREFs of ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x18049AE0C
 * Callers:
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18049F6D0 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804991FC (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804A14F8 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::CreateInstance(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        DirectUI::Element **a7)
{
  IndividualConflictsDialogHWNDElement *v11; // rax
  DirectUI::Element *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v11 = (IndividualConflictsDialogHWNDElement *)wil::details::heap_allocator::allocate(0x2E8uLL);
  v12 = v11;
  if ( v11 )
  {
    IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(v11);
    v13 = IndividualConflictsDialogHWNDElement::_Initialize(v12, a1, a2, a3, a4, a5, a6);
    if ( v13 < 0 )
    {
      DirectUI::Element::Destroy(v12, 1);
      v12 = 0LL;
    }
    *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
