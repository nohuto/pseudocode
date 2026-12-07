/*
 * XREFs of ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CLayoutManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a3 & 1) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 72);
    if ( (int)result >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveShell_LayoutManager_Invalidate,
          1LL);
      }
      return CLayoutManager::_UpdateWorkArea(a1 - 104, 0);
    }
  }
  return result;
}
