/*
 * XREFs of ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180149580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ADA10 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x180149690 (-IncludeItems@CDefView@@UEAAJPEAH@Z.c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802321F0 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNewItemCommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 (__fastcall *v6)(CDefView *__hidden, int *); // rax
  int v7; // eax
  void *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(this - 1), &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) < 0
    || ((LODWORD(pv) = 0,
         v6 = *(__int64 (__fastcall **)(CDefView *__hidden, int *))(*(_QWORD *)ppvOut + 24LL),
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
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
