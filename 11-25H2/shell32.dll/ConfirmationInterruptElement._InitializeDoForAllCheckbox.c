/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  int v8; // edi
  bool v9; // bl
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  int v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF

  v4 = StrToID((__int64)L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  v6 = element_cast<CheckboxElement>(Descendent);
  LOBYTE(v7) = 1;
  v8 = DirectUI::Element::SetEnabled(v6, v7);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v9 = 0;
      v17 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
                  L"ConfirmationCheckBoxDoForAll",
                  0,
                  &v17) >= 0 )
      {
        v9 = v17 != 0;
      }
      LOBYTE(v10) = v9;
      v8 = DirectUI::Element::SetSelected(v6, v10);
    }
    v11 = StrToID((__int64)L"eltInterruptDoForAllLabel");
    v12 = DirectUI::Element::FindDescendent(v6, v11);
    v18 = 0LL;
    if ( (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v18) )
    {
      v14 = v18;
      v15 = DirectUI::Element::AccNameProp(v13);
      DirectUI::Element::SetValue(v6, v15, 1LL, v14);
    }
    CValuePtr::Release((CValuePtr *)&v18);
  }
  return (unsigned int)v8;
}
