/*
 * XREFs of ?HandleMenuMsg@CSendToMenu@@UEAAJI_K_J@Z @ 0x1804C9840
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804C97F0 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CSendToMenu::HandleMenuMsg(CSendToMenu *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CSendToMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
