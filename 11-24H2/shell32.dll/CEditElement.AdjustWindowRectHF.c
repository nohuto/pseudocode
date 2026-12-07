/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEditElement::AdjustWindowRectHF(CEditElement *this, struct tagRECT *a2)
{
  HWND v3; // rcx
  HWND Parent; // rax
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, _QWORD, struct tagRECT *, tagRECT *, int); // rbx
  unsigned __int8 KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 27);
  Rect = 0LL;
  Parent = GetParent(v3);
  GetClientRect(Parent, &Rect);
  v6 = *((_QWORD *)this + 47);
  v7 = *(void (__fastcall **)(__int64, _QWORD, struct tagRECT *, tagRECT *, int))(*(_QWORD *)v6 + 80LL);
  KeyWithin = DirectUI::Element::GetKeyWithin((__int64)this);
  v7(v6, *((_QWORD *)this + 27), a2, &Rect, 2 * KeyWithin + 2);
}
