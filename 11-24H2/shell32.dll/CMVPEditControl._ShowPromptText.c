/*
 * XREFs of ?_ShowPromptText@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_ShowPromptText(CMVPEditControl *this)
{
  char v2; // bp
  HWND v3; // rdi
  unsigned int v4; // [rsp+28h] [rbp-10h]

  if ( *((_QWORD *)this + 79) )
  {
    v2 = *((_BYTE *)this + 696);
    if ( v2 >= 0 )
    {
      *((_BYTE *)this + 696) = v2 | 2;
      v3 = (HWND)*((_QWORD *)this + 44);
      v4 = SendMessageW(v3, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_ReplaceSel((HWND *)this, *((const unsigned __int16 **)this + 79), 0);
      *((_BYTE *)this + 696) |= 0x80u;
      CMVPEditControl::_ProtectAndSelectPromptText(this);
      CMVPEditControl::_PlaceCursorInPromptText(this);
      *((_BYTE *)this + 696) ^= (v2 ^ *((_BYTE *)this + 696)) & 2;
      SendMessageW(v3, 0xB9u, v4, 0LL);
    }
  }
}
