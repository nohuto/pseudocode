/*
 * XREFs of ResourceStringCoAllocFormatMessage @ 0x18021CBB4
 * Callers:
 *     ?CreateWarningText@details@MaliciousTextScanning@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG0@Z @ 0x1802B5B78 (-CreateWarningText@details@MaliciousTextScanning@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x18034220C (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804A9BE4 (-SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflic.c)
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804AA124 (-SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFast.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804ACB28 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD9C0 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ResourceStringCoAllocFormatMessageVA @ 0x18021CBD8 (ResourceStringCoAllocFormatMessageVA.c)
 */

__int64 ResourceStringCoAllocFormatMessage(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  return ResourceStringCoAllocFormatMessageVA(a1, a2, a3, (__int64 *)va);
}
