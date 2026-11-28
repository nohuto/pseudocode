/*
 * XREFs of PciQueryRuleCallback @ 0x140082AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryRuleCallback(__int64 *a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  char AlignmentRequirement; // al
  __int64 v11; // rax
  __int64 v12; // rax

  if ( a2 == 1 && !a6 && !a4 )
  {
    v6 = *a1;
    if ( *(_DWORD *)(v6 + 8) == 16 )
    {
      v7 = *(_QWORD **)v6;
      v8 = *v7 - *(_QWORD *)&GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE.Data1;
      if ( *v7 == *(_QWORD *)&GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE.Data1 )
        v8 = v7[1] - *(_QWORD *)GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE.Data4;
      if ( !v8 )
      {
        AlignmentRequirement = DmaNonworkingListDev;
        return AlignmentRequirement != 0 ? 2 : 0;
      }
      v11 = *v7 - *(_QWORD *)&GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE.Data1;
      if ( *v7 == *(_QWORD *)&GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE.Data1 )
        v11 = v7[1] - *(_QWORD *)GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE.Data4;
      if ( !v11 )
      {
        AlignmentRequirement = InterruptNonworkingListDev;
        return AlignmentRequirement != 0 ? 2 : 0;
      }
      v12 = *v7 - *(_QWORD *)&GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION.Data1;
      if ( *v7 == *(_QWORD *)&GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION.Data1 )
        v12 = v7[1] - *(_QWORD *)GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION.Data4;
      if ( !v12 )
      {
        AlignmentRequirement = WPP_MAIN_CB.AlignmentRequirement;
        return AlignmentRequirement != 0 ? 2 : 0;
      }
    }
  }
  return 0LL;
}
