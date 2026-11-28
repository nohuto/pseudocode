/*
 * XREFs of ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ @ 0x18025C208
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardInputProfile::GetPreloadValue(KeyboardInputProfile *this)
{
  if ( *((_WORD *)this + 28) )
    return *(unsigned __int16 *)this | (*((unsigned __int16 *)this + 28) << 16) | 0xD0000000;
  else
    return *(unsigned __int16 *)this;
}
