/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x1803C51C0
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803C76CC (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803BA6B0 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  int v7; // edi
  bool v8; // bl
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rcx
  struct DirectUI::Value *v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  int v15; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Value *v16; // [rsp+38h] [rbp-20h] BYREF

  v4 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
  v7 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v8 = 0;
      v15 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
                  L"ConfirmationCheckBoxDoForAll",
                  0,
                  &v15) >= 0 )
        v8 = v15 != 0;
      v7 = DirectUI::Element::SetSelected(v6, v8);
    }
    v9 = StrToID(L"eltInterruptDoForAllLabel");
    v10 = DirectUI::Element::FindDescendent(v6, v9);
    v16 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v10 + 24LL))(v10, &v16) )
    {
      v12 = v16;
      v13 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v11);
      DirectUI::Element::SetValue(v6, v13, 1, v12);
    }
    CValuePtr::Release(&v16);
  }
  return (unsigned int)v7;
}
