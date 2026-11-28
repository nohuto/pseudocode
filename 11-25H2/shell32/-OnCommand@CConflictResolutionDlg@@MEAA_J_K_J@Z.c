/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380670
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x18037FEB0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C3960 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+54h] [rbp-24h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 51) = 0x80000000;
    v9 = (HWND)*((_QWORD *)this + 33);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        UID::UID((UID *)&v11, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        v13 = v11;
        v14 = 1LL;
        v15 = -1;
        v16 = -1;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v12, 1, 0);
        return 1LL;
      }
    }
    **((_DWORD **)this + 51) = 0x80000000;
    v9 = (HWND)*((_QWORD *)this + 33);
LABEL_9:
    EndDialog(v9, 0LL);
    return 1LL;
  }
  return v2;
}
