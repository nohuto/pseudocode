/*
 * XREFs of ?CopyCloakableWindowsFromGatherer@CWin32ApplicationView@@AEAAJPEAIPEAPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetCloakableWindows@CWin32ApplicationView@@UEAAJPEAIPEAPEAPEAUHWND__@@@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?GetGhostWindowIfHung@CWin32ApplicationView@@AEAAPEAUHWND__@@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CWin32ApplicationView::CopyCloakableWindowsFromGatherer(
        CWin32ApplicationView *this,
        unsigned int *a2,
        HWND **a3)
{
  unsigned int v6; // ebx
  HWND *v7; // rax
  size_t v8; // rax
  HWND v9; // rax
  CWin32ApplicationView *v10; // rcx
  HWND GhostWindowIfHung; // rax
  CWin32ApplicationView *v12; // rcx
  unsigned int v13; // ebp
  HWND *v14; // rdi
  HWND *v15; // r15
  unsigned int v17; // ebx
  HWND v18; // rax
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  *a3 = 0LL;
  v6 = *((_DWORD *)this + 60) + 1;
  if ( !is_mul_ok(v6, 8uLL) )
  {
    v17 = -2147024362;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      932LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v17);
    return v17;
  }
  v7 = (HWND *)CoTaskMemAlloc(8LL * (unsigned int)(*((_DWORD *)this + 60) + 1));
  *a3 = v7;
  if ( !v7 )
  {
    v17 = -2147024882;
    goto LABEL_7;
  }
  v8 = CTCoAllocPolicy::_CoTaskMemSize(v7);
  memset_0(*a3, 0, v8);
  v9 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
  GhostWindowIfHung = CWin32ApplicationView::GetGhostWindowIfHung(v10, v9);
  v12 = (CWin32ApplicationView *)*a3;
  v13 = 1;
  **a3 = GhostWindowIfHung;
  v14 = (HWND *)*((_QWORD *)this + 29);
  v15 = &v14[*((_QWORD *)this + 30)];
  while ( v14 != v15 )
  {
    v18 = CWin32ApplicationView::GetGhostWindowIfHung(v12, *v14);
    v12 = (CWin32ApplicationView *)*a3;
    v19 = v13++;
    ++v14;
    (*a3)[v19] = v18;
  }
  *a2 = v6;
  return 0LL;
}
