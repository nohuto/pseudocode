/*
 * XREFs of ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 * Callees:
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     DefSubclassProc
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
