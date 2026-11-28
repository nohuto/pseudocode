/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x180413E90
 * Callers:
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x180413120 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x180414438 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x180413D5C (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180414878 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1804152AC (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1804173D0 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1804180F0 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_DropTokens(CMVPEditControl *this, HDSA *a2, int a3)
{
  char v3; // r12
  _BOOL8 v7; // r14
  unsigned int v8; // ebp
  int inserted; // esi
  unsigned int v10; // ebx
  const unsigned __int16 **ItemPtr; // rax
  __int64 result; // rax
  struct _charrange v13; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_BYTE *)this + 696);
  v13 = 0LL;
  *((_BYTE *)this + 696) = v3 | 2;
  CMVPEditControl::_GetCharacterSelRange(this, &v13);
  v7 = a3
    && !CMVPEditControl::_CursorInFreeText(this, v13.cpMin)
    && !CMVPEditControl::_CursorInFreeText(this, v13.cpMax);
  if ( *a2 )
    v8 = *(_DWORD *)*a2;
  else
    v8 = 0;
  inserted = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
      break;
    ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a2, v10);
    if ( v7 )
    {
      inserted = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)ItemPtr);
    }
    else
    {
      CMVPEditControl::_ReplaceSel(this, ItemPtr[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    ++v10;
  }
  while ( inserted >= 0 );
  result = (unsigned int)inserted;
  *((_BYTE *)this + 696) ^= (v3 ^ *((_BYTE *)this + 696)) & 2;
  return result;
}
