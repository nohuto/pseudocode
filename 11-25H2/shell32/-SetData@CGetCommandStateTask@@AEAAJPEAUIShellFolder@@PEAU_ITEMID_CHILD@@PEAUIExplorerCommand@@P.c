/*
 * XREFs of ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180360450
 * Callers:
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18035F668 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGetCommandStateTask::SetData(
        CGetCommandStateTask *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IExplorerCommand *a4,
        struct IShellItemArray *a5,
        struct IUnknown *punk,
        const struct _GUID *a7,
        HWND a8,
        unsigned int a9)
{
  __int128 v12; // xmm0
  int v13; // ebx
  struct IExplorerCommandVtbl *lpVtbl; // rax
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v12 = (__int128)*a7;
  *((_QWORD *)this + 15) = a8;
  *((_DWORD *)this + 36) = a9;
  *(_OWORD *)((char *)this + 104) = v12;
  if ( !punk
    || (v13 = CMarshaledInterface::Marshal((__int64 *)this + 12, &GUID_00000000_0000_0000_c000_000000000046, punk, 1),
        v13 >= 0) )
  {
    lpVtbl = a4->lpVtbl;
    ppvOut = 0LL;
    if ( ((int (__fastcall *)(struct IExplorerCommand *, GUID *, void **))lpVtbl->QueryInterface)(
           a4,
           &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &ppvOut) < 0
      || (v13 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 32LL))(
                  ppvOut,
                  (char *)this + 128,
                  (char *)this + 136),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v13 >= 0) )
    {
      v13 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 8);
      if ( v13 >= 0 )
      {
        ppvOut = 0LL;
        v13 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
        if ( v13 >= 0 )
        {
          v13 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 10);
          if ( v13 >= 0 )
          {
            if ( a5 )
              v13 = CMarshaledInterface::Marshal(
                      (__int64 *)this + 11,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      (struct IUnknown *)a5,
                      1);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      }
    }
  }
  return (unsigned int)v13;
}
