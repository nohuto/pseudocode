/*
 * XREFs of ?put_AllowTransparentBackground@CLauncherUIOptions@@UEAAJE@Z @ 0x180306F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_AllowTransparentBackground(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 112) = a2 != 0;
  return 0LL;
}
