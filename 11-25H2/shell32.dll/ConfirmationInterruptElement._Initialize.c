/*
 * XREFs of ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 *     ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConfirmationInterruptElement::_Initialize(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int v5; // ebx
  struct IShellItem *v6; // rdi
  const struct DirectUI::PropertyInfo *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  const struct CDUIResourceManager *v10; // rdx
  struct IShellItem *v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF

  v5 = ConfirmationInterruptElement::_SetDescription(this, a3);
  if ( v5 >= 0 )
  {
    v13 = 0;
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 72LL))(a3, &v13) < 0 || v13 )
    {
      goto LABEL_9;
    }
    v12 = 0LL;
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, struct IShellItem **))(*(_QWORD *)a3 + 48LL))(a3, &v12) >= 0 )
    {
      v5 = ConfirmationInterruptElement::_SetItemImage(this, v12);
      if ( v5 >= 0 )
      {
        v6 = v12;
        v7 = DirectUI::Element::ContentProp();
        v8 = StrToID((__int64)L"eltItemName");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
        v5 = SetElementPropertyPathFromItem(Descendent, v7, v6, 0x80031001);
        if ( v5 >= 0 )
        {
          v5 = ConfirmationInterruptElement::_SetItemDetails(this, v12);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    if ( v5 >= 0 )
    {
LABEL_9:
      LODWORD(v12) = 0;
      v5 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, struct IShellItem **))(*(_QWORD *)a3 + 24LL))(
             a3,
             &v12);
      if ( v5 >= 0 )
      {
        if ( ((unsigned __int16)v12 & 0x200) == 0 )
        {
          return (unsigned int)ConfirmationInterruptElement::_SetButtons(this, v10, a3);
        }
        v5 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, GUID *, char *))(*(_QWORD *)a3 + 56LL))(
               a3,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (char *)this + 200);
      }
      if ( v5 >= 0 )
      {
        return (unsigned int)ConfirmationInterruptElement::_SetButtons(this, v10, a3);
      }
    }
  }
  return (unsigned int)v5;
}
