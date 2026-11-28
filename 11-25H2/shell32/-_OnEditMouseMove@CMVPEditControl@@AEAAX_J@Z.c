/*
 * XREFs of ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x1801DC840
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041C420 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x18041BCF8 (-_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnEditMouseMove(HWND *this)
{
  char v2; // al
  HWND v3; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  if ( this[45] )
  {
    Point = 0LL;
    GetCursorPos(&Point);
    MapWindowPoints(0LL, this[44], &Point, 1u);
    if ( (unsigned int)CMVPEditControl::_CharacterPositionFromPoint((CMVPEditControl *)this, Point) != *((_DWORD *)this + 170) )
    {
      v2 = *((_BYTE *)this + 697);
      if ( (v2 & 1) != 0 )
      {
        v3 = this[45];
        *((_BYTE *)this + 697) = v2 & 0xFE;
        SendMessageW(v3, 0x41Cu, 0LL, 0LL);
        SendMessageW(this[45], 0x401u, 0LL, 0LL);
      }
    }
    SendMessageW(this[45], 0x401u, 1uLL, 0LL);
  }
}
