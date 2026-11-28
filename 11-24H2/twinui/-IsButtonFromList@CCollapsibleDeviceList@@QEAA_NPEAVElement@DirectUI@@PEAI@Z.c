/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x1803B3DF8
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803AFAB0 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 */

char __fastcall CCollapsibleDeviceList::IsButtonFromList(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  char v6; // di
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rax
  __int64 v9; // rcx
  DirectUI::Value *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = -1;
  v3 = 0;
  if ( !*this || !DirectUI::Element::IsDescendent(*this, a2) )
    return 0;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(a2);
  if ( Parent )
  {
    v11 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, &v11);
    if ( Children )
    {
      while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v9 = *(_QWORD *)(Children + 8);
        else
          v9 = Children + 8;
        if ( *(struct DirectUI::Element **)(v9 + 8LL * v3) == a2 )
        {
          *a3 = v3;
          break;
        }
        ++v3;
      }
    }
    CValuePtr::Release(&v11);
  }
  return v6;
}
