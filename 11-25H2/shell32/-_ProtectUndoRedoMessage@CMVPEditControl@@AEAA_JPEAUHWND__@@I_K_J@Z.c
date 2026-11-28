/*
 * XREFs of ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18041F604
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041C420 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18041E258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180420570 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1804207D4 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

LRESULT __fastcall CMVPEditControl::_ProtectUndoRedoMessage(
        CMVPEditControl *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  LRESULT v6; // rbx
  char v7; // cl
  LRESULT result; // rax

  *((_BYTE *)this + 696) |= 2u;
  v6 = DefSubclassProc(hWnd, uMsg, wParam, lParam);
  CMVPEditControl::_UpdateCurrentText(this);
  CMVPEditControl::_UpdateSnapshots(this);
  v7 = *((_BYTE *)this + 696);
  result = v6;
  *((_DWORD *)this + 153) = 0;
  *((_DWORD *)this + 152) = 0;
  *((_BYTE *)this + 696) = v7 & 0xFC | 1;
  return result;
}
