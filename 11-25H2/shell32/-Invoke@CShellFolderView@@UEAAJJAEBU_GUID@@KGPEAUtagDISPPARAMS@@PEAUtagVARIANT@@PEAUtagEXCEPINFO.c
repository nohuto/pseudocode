/*
 * XREFs of ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18055D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180159E50 (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18055E2F0 (-get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::Invoke(
        CShellFolderView *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  unsigned int v12; // ebx
  struct IDispatch *v14; // [rsp+50h] [rbp-48h] BYREF

  if ( a2 == -5500 )
  {
    v14 = 0LL;
    if ( (int)CShellFolderView::get_Script(this, &v14) >= 0 && v14 )
    {
      v12 = ((__int64 (__fastcall *)(struct IDispatch *, _QWORD, const struct _GUID *, _QWORD, unsigned __int16, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))v14->lpVtbl[2].QueryInterface)(
              v14,
              a2,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
      ((void (__fastcall *)(struct IDispatch *))v14->lpVtbl->Release)(v14);
      return v12;
    }
    return (unsigned int)-2147352573;
  }
  if ( a2 == -525 )
    return (unsigned int)-2147352573;
  return (unsigned int)CImpIDispatch::Invoke((CShellFolderView *)((char *)this + 64), a2, a3, a4, a5, a6, a7, a8, a9);
}
