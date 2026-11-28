/*
 * XREFs of ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1803BFFB4
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803BCA8C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConfirmationInterruptElement::_SetItemDetails(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, LPVOID *); // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v12,
                                   (LPITEMIDLIST *)&v13);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (int)CreateInfoTipFromItem2(
                v12,
                v13,
                &PKEY_PropList_FileOperationPrompt,
                0LL,
                &GUID_00021500_0000_0000_c000_000000000046,
                &v10) >= 0
      || ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_00021500_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      pv = 0LL;
      v5 = v10;
      v6 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 24LL);
      CoTaskMemFree(0LL);
      if ( v6(v5, 0LL, &pv) < 0 )
      {
        ParentAndChildIDListFromItem = 0;
      }
      else
      {
        v7 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        ParentAndChildIDListFromItem = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      }
      CoTaskMemFree(pv);
    }
    else
    {
      ParentAndChildIDListFromItem = 0;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return (unsigned int)ParentAndChildIDListFromItem;
}
