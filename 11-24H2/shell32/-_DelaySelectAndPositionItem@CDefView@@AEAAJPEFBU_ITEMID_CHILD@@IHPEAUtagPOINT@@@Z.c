/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180165EE8
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800972A0 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180165EB0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802E4C20 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802E8710 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180478BA0 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180166018 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802ECF7C (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        LPCITEMIDLIST pidl,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v12; // rax
  LPITEMIDLIST pitem; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-28h]
  _BYTE v15[12]; // [rsp+2Ch] [rbp-24h] BYREF
  int v16; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+3Ch] [rbp-14h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 222) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 118) )
  {
    v10 = DSA_Create(32, 4);
    *((_QWORD *)this + 118) = v10;
    if ( !v10 )
      return v9;
  }
  memset(v15, 0, sizeof(v15));
  v17 = 0;
  pitem = ILCloneFirst(pidl);
  if ( !pitem )
    return v9;
  v16 = a4;
  v14 = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v12 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_9;
    v12 = *((_QWORD *)this + 97);
  }
  *(_QWORD *)&v15[4] = v12;
  *(_DWORD *)v15 = 1;
LABEL_9:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  if ( DSA_InsertItem(*((HDSA *)this + 118), 0x7FFFFFFF, &pitem) == -1 )
    ILFree(pitem);
  else
    return 0;
  return v9;
}
