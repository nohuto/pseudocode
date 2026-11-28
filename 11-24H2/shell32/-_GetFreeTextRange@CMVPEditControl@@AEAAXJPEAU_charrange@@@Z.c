/*
 * XREFs of ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x180414DCC
 * Callers:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x180413D5C (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180414978 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x18041767C (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180418248 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180417C14 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_GetFreeTextRange(CMVPEditControl *this, LONG a2, struct _charrange *a3)
{
  int v4; // edi
  int v7; // ebp
  LONG v8; // eax

  v4 = 0;
  a3->cpMin = 0;
  a3->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
  if ( *((char *)this + 696) < 0 )
    a3->cpMax -= lstrlenW(*((LPCWSTR *)this + 79));
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  while ( v4 < v7 )
  {
    v8 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v4);
    if ( v8 >= a2 )
    {
      a3->cpMax = v8;
      return;
    }
    a3->cpMin = v8 + 1;
    ++v4;
  }
}
