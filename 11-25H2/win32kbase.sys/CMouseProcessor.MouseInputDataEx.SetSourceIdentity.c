/*
 * XREFs of ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     SynthesizeMouseInput
 * Callees:
 *     <none>
 */

void __fastcall CMouseProcessor::MouseInputDataEx::SetSourceIdentity(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v2; // r9

  v2 = *(_QWORD *)(BugCheckParameter2 + 88);
  if ( v2 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, v2, BugCheckParameter4);
  }
  *(_QWORD *)(BugCheckParameter2 + 88) = BugCheckParameter4;
}
