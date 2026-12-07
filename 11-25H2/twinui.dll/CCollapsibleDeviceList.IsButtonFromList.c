/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

char __fastcall CCollapsibleDeviceList::IsButtonFromList(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  char v6; // di
  __int64 Parent; // rax
  __int64 Children; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = -1;
  v3 = 0;
  if ( !*(_QWORD *)this || !(unsigned __int8)DirectUI::Element::IsDescendent(*(_QWORD *)this, (__int64)a2) )
  {
    return 0;
  }
  v6 = 1;
  Parent = DirectUI::Element::GetParent((__int64)a2);
  if ( Parent )
  {
    v11 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, (__int64)&v11);
    if ( Children )
    {
      while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        {
          v9 = *(_QWORD *)(Children + 8);
        }
        else
        {
          v9 = Children + 8;
        }
        if ( *(struct DirectUI::Element **)(v9 + 8LL * v3) == a2 )
        {
          *a3 = v3;
          break;
        }
        ++v3;
      }
    }
    CValuePtr::Release((CValuePtr *)&v11);
  }
  return v6;
}
