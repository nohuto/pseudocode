/*
 * XREFs of ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardInputProfile::GetPreloadValue(KeyboardInputProfile *this)
{
  if ( *((_WORD *)this + 28) )
  {
    return *(unsigned __int16 *)this | (*((unsigned __int16 *)this + 28) << 16) | 0xD0000000;
  }
  else
  {
    return *(unsigned __int16 *)this;
  }
}
