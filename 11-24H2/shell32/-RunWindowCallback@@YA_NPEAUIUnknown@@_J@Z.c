/*
 * XREFs of ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180535160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall RunWindowCallback(struct IUnknown *a1, __int64 a2)
{
  char v3; // bl
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  v3 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &punk) >= 0 )
    {
      v6 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[1].QueryInterface)(punk, &v6) >= 0 )
      {
        ppidl = 0LL;
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))a2)(v6, ppidl, *(_QWORD *)(a2 + 8));
          CoTaskMemFree(ppidl);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return v3;
}
