/*
 * XREFs of ?SetIsSynchronized@CCursorState@@QEAAX_N@Z
 * Callers:
 *     ?SetIsSynchronized@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 * Callees:
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CCursorState::SetIsSynchronized(CCursorState *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( a2 != *((_BYTE *)this + 88) )
  {
    EnterCriticalSection(&g_CursorManager);
    *((_BYTE *)this + 88) = v2;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_CURSOR_SYNCHRONIZED_CHANGED,
        v2);
    }
    LeaveCriticalSection(&g_CursorManager);
  }
}
