/*
 * XREFs of ?s_NotifyWndProc@CDwmAppHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CDwmAppHost::s_NotifyWndProc(CDwmAppHost *a1, UINT a2, WPARAM a3, const wchar_t *a4)
{
  return CDwmAppHost::NotifyWndProc(a1, (HWND)a1, a2, a3, a4);
}
