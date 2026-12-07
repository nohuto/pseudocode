/*
 * XREFs of ViZwCheckObjectAttributes
 * Callers:
 *     VfZwAlpcAcceptConnectPort_Entry
 *     VfZwAlpcConnectPort_Entry
 *     VfZwAlpcCreatePort_Entry
 *     VfZwCreateEnlistment_Entry
 *     VfZwCreateFile_Entry
 *     VfZwCreateKey_Entry
 *     VfZwCreateSection_Entry
 *     VfZwCreateSymbolicLinkObject_Entry
 *     VfZwCreateTimer_Entry
 *     VfZwCreateTransaction_Entry
 *     VfZwCreateTransactionManager_Entry
 *     VfZwDeleteFile_Entry
 *     VfZwDuplicateToken_Entry
 *     VfZwLoadKey_Entry
 *     VfZwOpenEnlistment_Entry
 *     VfZwOpenFile_Entry
 *     VfZwOpenKey_Entry
 *     VfZwOpenThread_Entry
 *     VfZwOpenTransaction_Entry
 *     VfZwOpenTransactionManager_Entry
 *     VfZwQueryFullAttributesFile_Entry
 *     VfZwReplaceKey_Entry
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 */

__int64 __fastcall ViZwCheckObjectAttributes(ULONG_PTR a1, ULONG_PTR a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    ViZwCheckVirtualAddress(a1, a2);
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 16), a2);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 32), a2);
    return ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 40), a2);
  }
  return result;
}
