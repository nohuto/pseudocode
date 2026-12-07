/*
 * XREFs of ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z
 * Callers:
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callees:
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPEditControl::_GetTokenAfter(CMVPEditControl *this, int a2)
{
  int v4; // edi
  int i; // ebx

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  for ( i = 0; i < v4; ++i )
  {
    if ( (int)CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, i) >= a2 )
    {
      return (unsigned int)i;
    }
  }
  return (unsigned int)v4;
}
