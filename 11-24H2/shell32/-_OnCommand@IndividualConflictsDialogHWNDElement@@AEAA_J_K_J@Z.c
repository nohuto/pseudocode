/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804A21E0
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x1804A0B84 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r15
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(DirectUI::Element *, __int128 *); // rax
  HWND v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  __int128 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v12 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        UID::UID((UID *)&v14, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        *((_QWORD *)&v15 + 1) = v14;
        v17 = 1LL;
        v18 = 0LL;
        LOBYTE(v16) = 0;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v15, 1, 0);
        return v2;
      }
      v9 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
             v9,
             CheckboxElement::s_pClassInfo) )
      {
        v17 = 0LL;
        v10 = *(_QWORD *)v5;
        v15 = (unsigned __int64)v5;
        v16 = 0LL;
        v11 = *(void (__fastcall **)(DirectUI::Element *, __int128 *))(v10 + 72);
        *(_QWORD *)&v16 = 1LL;
        LODWORD(v17) = 65549;
        DWORD2(v16) = 0;
        BYTE8(v15) = 0;
        v11(v5, &v15);
        return v2;
      }
      v12 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v12, 1LL);
      return 1LL;
    }
  }
  return v2;
}
