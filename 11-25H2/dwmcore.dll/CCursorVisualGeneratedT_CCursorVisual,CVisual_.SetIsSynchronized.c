/*
 * XREFs of ?SetIsSynchronized@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetIsSynchronized(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi

  v2 = a2;
  if ( a2 != *(_BYTE *)(a1 + 697) )
  {
    v3 = *(_QWORD *)(a1 + 712);
    *(_BYTE *)(a1 + 697) = a2;
    if ( v3 )
    {
      if ( a2 != *(_BYTE *)(v3 + 88) )
      {
        EnterCriticalSection(&g_CursorManager);
        *(_BYTE *)(v3 + 88) = v2;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_CURSOR_SYNCHRONIZED_CHANGED,
            v2);
        }
        LeaveCriticalSection(&g_CursorManager);
      }
    }
  }
  return 0LL;
}
