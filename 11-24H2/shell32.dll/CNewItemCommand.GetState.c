/*
 * XREFs of ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNewItemCommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 (__fastcall *v6)(CDefView *, int *); // rax
  int v7; // eax
  void *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(this - 1), &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) < 0
    || ((LODWORD(pv) = 0,
         v6 = *(__int64 (__fastcall **)(CDefView *, int *))(*(_QWORD *)ppvOut + 24LL),
         v6 != CDefView::IncludeItems)
      ? (v7 = v6((CDefView *)ppvOut, (int *)&pv))
      : (v7 = CDefView::IncludeItems((CDefView *)ppvOut, (int *)&pv)),
        v7 < 0 || (_DWORD)pv) )
  {
    pv = 0LL;
    if ( (int)IUnknown_GetCommandTargetFromSite(*(this - 1), (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0
      && !IsIDListFolderTargetReadOnly((const ITEMIDLIST *)pv) )
    {
      *a4 = 0;
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
