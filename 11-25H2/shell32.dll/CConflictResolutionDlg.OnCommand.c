/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // r8
  HWND v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  int v16; // [rsp+50h] [rbp-28h]
  int v17; // [rsp+54h] [rbp-24h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 51) = 0x80000000;
    v10 = (HWND)*((_QWORD *)this + 33);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        UID::UID((UID *)&v12, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        v14 = v12;
        v15 = 1LL;
        LOBYTE(v9) = 1;
        v16 = -1;
        v17 = -1;
        DirectUI::Element::FireEvent(v5, (__int64)v13, v9, 0LL);
        return 1LL;
      }
    }
    **((_DWORD **)this + 51) = 0x80000000;
    v10 = (HWND)*((_QWORD *)this + 33);
LABEL_9:
    EndDialog(v10, 0LL);
    return 1LL;
  }
  return v2;
}
