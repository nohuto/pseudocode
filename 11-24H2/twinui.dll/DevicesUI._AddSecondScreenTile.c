/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rsi
  __int64 v5; // r8
  int v6; // ebx
  struct DirectUI::Element *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID((__int64)L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v8 = 0LL;
  v4 = Descendent;
  v6 = DevicesUI::_CreateSecondScreenTile(this, &v8, v5);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetLayoutPos((__int64)v8, 0xFFFFFFFFLL);
    if ( v6 < 0 || (v6 = DirectUI::Element::Add(v4, (__int64)v8), v6 < 0) )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
  }
  return (unsigned int)v6;
}
