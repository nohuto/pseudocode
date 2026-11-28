/*
 * XREFs of ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x1801B6CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1801B6D14 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 */

HWND __fastcall CProperTreeHost::CreateHWND(CProperTreeHost *this, HWND a2)
{
  CProperTreeHost::CreateHWNDInternal(this, a2);
  return (HWND)*((_QWORD *)this + 50);
}
