/*
 * XREFs of ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_SetUrl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  *((_DWORD *)this + 14) = a3;
  return !Str_SetPtrW((LPWSTR *)this + 2, a2) ? 0x8007000E : 0;
}
