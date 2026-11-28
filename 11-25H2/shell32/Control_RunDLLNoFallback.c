/*
 * XREFs of Control_RunDLLNoFallback @ 0x18027FE30
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18027E4A4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Control_RunDLLNoFallback(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  return CPL_SwitchToOrLaunch(a1, a2, a3, a4, 3, 0LL, 0LL);
}
