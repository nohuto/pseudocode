/*
 * XREFs of ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     McTemplateU0xqq_EventWriteTransfer
 */

void __fastcall CCursorState::ForceSoftwareShape(CCursorState *a1, struct CCursorState::MonitorData *a2, char a3)
{
  if ( *((_DWORD *)a2 + 38) != 2 )
  {
    CCursorState::HideHardwareShape(a1, a2);
    *((_DWORD *)a2 + 38) = 2;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xqq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_CURSOR_SOFTWARE_VISIBLE,
        *(unsigned int *)a2 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a2) << 32),
        *((_DWORD *)a2 + 2),
        a3);
    }
  }
}
