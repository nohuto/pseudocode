/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x1803AEE0C
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1803B070C (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803AF0A0 (-_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v7 = 0LL;
  v4 = Descendent;
  v5 = DevicesUI::_CreateSecondScreenTile(this, &v7);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetLayoutPos(v7, -1);
    if ( v5 < 0 || (v5 = DirectUI::Element::Add(v4, v7), v5 < 0) )
      DirectUI::Element::Destroy(v7, 0);
  }
  return (unsigned int)v5;
}
