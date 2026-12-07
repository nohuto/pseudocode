/*
 * XREFs of VfZwQueryLicenseValue_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwQueryLicenseValue_Entry(__int64 a1)
{
  if ( (unsigned int)ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 32), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 24), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 8), *(_QWORD *)a1);
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 40), *(_QWORD *)a1);
  }
}
