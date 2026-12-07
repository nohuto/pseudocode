/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r15
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int64, __int128 *); // rax
  HWND v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v13 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        UID::UID((UID *)&v15, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        *((_QWORD *)&v16 + 1) = v15;
        LOBYTE(v9) = 1;
        v18 = 1LL;
        v19 = 0LL;
        LOBYTE(v17) = 0;
        DirectUI::Element::FireEvent(v5, (__int64)&v16, v9, 0LL);
        return v2;
      }
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
             v10,
             CheckboxElement::s_pClassInfo) )
      {
        v18 = 0LL;
        v11 = *(_QWORD *)v5;
        v16 = (unsigned __int64)v5;
        v17 = 0LL;
        v12 = *(void (__fastcall **)(__int64, __int128 *))(v11 + 72);
        *(_QWORD *)&v17 = 1LL;
        LODWORD(v18) = 65549;
        DWORD2(v17) = 0;
        BYTE8(v16) = 0;
        v12(v5, &v16);
        return v2;
      }
      v13 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v13, 1LL);
      return 1LL;
    }
  }
  return v2;
}
