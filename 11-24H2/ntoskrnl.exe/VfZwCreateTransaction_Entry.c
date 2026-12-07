/*
 * XREFs of VfZwCreateTransaction_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwCreateTransaction_Entry(__int64 a1)
{
  if ( (unsigned int)ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 72), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 48), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
    ViZwCheckObjectAttributes(*(_QWORD *)(a1 + 56), *(_QWORD *)a1);
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 8), *(_QWORD *)a1);
  }
}
