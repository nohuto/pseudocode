/*
 * XREFs of ?ResetToDefaults@CGlassColorizationParameters@@QEAAXXZ
 * Callers:
 *     ??0CGlassColorizationParameters@@QEAA@XZ
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CGlassColorizationParameters::ResetToDefaults(CGlassColorizationParameters *this)
{
  *(_DWORD *)this = -12542210;
  *((_DWORD *)this + 1) = 0;
  *((_QWORD *)this + 1) = 27LL;
  *((_DWORD *)this + 4) = 73;
  *(_QWORD *)((char *)this + 20) = 1LL;
}
