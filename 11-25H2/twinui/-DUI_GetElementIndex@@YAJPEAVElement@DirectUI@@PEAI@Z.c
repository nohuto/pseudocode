/*
 * XREFs of ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803724E8
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18030E2F0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetElementIndex(struct DirectUI::Element *a1, unsigned int *a2)
{
  int v4; // ebx
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rax
  int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  DirectUI::Value *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = -1;
  v4 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    v12 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, &v12);
    if ( Children )
    {
      v7 = *(_DWORD *)Children;
      v8 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      if ( v9 )
      {
        do
        {
          if ( v4 >= 0 )
            break;
          v10 = (v7 & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          if ( a1 == *(struct DirectUI::Element **)(v10 + 8 * v8) )
          {
            v4 = 0;
            *a2 = v8;
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v9 );
      }
    }
    CValuePtr::Release(&v12);
  }
  return (unsigned int)v4;
}
