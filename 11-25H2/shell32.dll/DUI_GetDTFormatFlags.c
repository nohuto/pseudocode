/*
 * XREFs of ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?DUI_GetContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetDTFormatFlags(DirectUI::Element *a1)
{
  int v2; // ebx
  __int64 Root; // rax
  __int64 v4; // rax
  int v5; // esi
  __int16 ContentAlign; // ax
  int v7; // edx
  __int16 v8; // r9
  int v9; // eax
  int v10; // eax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot((__int64)a1);
    v4 = element_cast<DirectUI::HWNDElement>(Root);
    if ( v4 )
    {
      if ( !(unsigned __int8)DirectUI::HWNDElement::ShowAccel(v4) )
      {
        v2 = 0x100000;
      }
    }
  }
  v5 = v2 | 0x20000;
  if ( !(*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
  {
    v5 = v2;
  }
  ContentAlign = DUI_GetContentAlign(a1);
  v7 = 0;
  v8 = ContentAlign;
  if ( (ContentAlign & 3) != 0 )
  {
    if ( (ContentAlign & 3) == 1 )
    {
      v7 = 1;
    }
    else if ( (ContentAlign & 3) == 2 )
    {
      v7 = 2;
    }
  }
  v9 = ContentAlign & 0xC;
  if ( v9 )
  {
    switch ( v9 )
    {
      case 4:
        v7 |= 0x24u;
        break;
      case 8:
        v7 |= 0x28u;
        break;
      case 12:
        v7 |= 0x10u;
        break;
    }
  }
  else
  {
    v7 |= 0x20u;
  }
  v10 = v7 | 0x2000;
  if ( (v8 & 0x200) == 0 )
  {
    v10 = v7;
  }
  return v5 | (unsigned int)v10;
}
