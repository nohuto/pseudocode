/*
 * XREFs of ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800BE554
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18005EA18 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800BE854 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18035FEB8 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_InsertButtonToBand(
        CCommandModuleInner *this,
        const struct _GUID *a2,
        struct DirectUI::Element *a3)
{
  int v5; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 Children; // rax
  int IndexOf; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)IsRightSideCommand(a2) )
  {
    v5 = -2147467259;
    v6 = StrToID(L"PreviewButton");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( Descendent )
    {
      v11 = 0LL;
      Children = DirectUI::Element::GetChildren(this, &v11);
      if ( Children )
      {
        IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                    Children,
                    Descendent);
        if ( IndexOf != -1 )
        {
          v5 = DirectUI::Element::Insert(this, a3, IndexOf + 1);
          if ( v5 >= 0 )
            v5 = DirectUI::Element::SetLayoutPos(a3, 2);
        }
      }
      CValuePtr::Release((CValuePtr *)&v11);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add(this, a3);
  }
  return (unsigned int)v5;
}
