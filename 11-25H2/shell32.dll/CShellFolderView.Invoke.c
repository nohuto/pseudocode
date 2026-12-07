/*
 * XREFs of ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderView::Invoke(
        HRESULT (__fastcall ***this)(__int64 a1, const struct _GUID *a2, void **a3),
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
    if ( (int)CShellFolderView::get_Script((CShellFolderView *)this, &v14) >= 0 && v14 )
    {
      v12 = ((__int64 (__fastcall *)(struct IDispatch *, _QWORD, const struct _GUID *, _QWORD, unsigned __int16, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))v14->lpVtbl->Invoke)(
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
  {
    return (unsigned int)-2147352573;
  }
  return (unsigned int)CImpIDispatch::Invoke(this + 8, a2, a3, a4, a5, a6, a7, a8, a9);
}
