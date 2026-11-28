/*
 * XREFs of ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180358260
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002E180 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800C3F14 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C8058 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C919C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x180358074 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CGetCommandStateTask::DoWork(CGetCommandStateTask *this)
{
  ExplorerCommandItem *v2; // rax
  ExplorerCommandItem *v3; // rsi
  int CommandFolder; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v9; // [rsp+38h] [rbp-38h] BYREF
  struct IExplorerCommand *v10; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+58h] [rbp-18h] BYREF
  struct IShellItemArray *v14; // [rsp+60h] [rbp-10h] BYREF

  v2 = (ExplorerCommandItem *)operator new(0x30uLL);
  v3 = v2;
  if ( !v2 )
    return 2147500037LL;
  *(_OWORD *)v2 = 0LL;
  *((_OWORD *)v2 + 1) = 0LL;
  *((_OWORD *)v2 + 2) = 0LL;
  v14 = 0LL;
  if ( *((_QWORD *)this + 11)
    && (int)CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 11, (void **)&v14) < 0 )
  {
    goto LABEL_24;
  }
  v13 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    CommandFolder = CMarshalInterfaceOnce<IUnknown>::Unmarshal(
                      (CGetCommandStateTask *)((char *)this + 96),
                      (void **)&v13);
    if ( CommandFolder < 0 )
      goto LABEL_23;
  }
  v10 = 0LL;
  v5 = *((_QWORD *)this + 16);
  if ( !v5 )
  {
    ppv = 0LL;
    CommandFolder = SHBindToObject(
                      0LL,
                      *((LPCITEMIDLIST *)this + 10),
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &ppv);
    if ( CommandFolder < 0 )
    {
LABEL_19:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      goto LABEL_20;
    }
    punkSite = 0LL;
    CommandFolder = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                      ppv,
                      0LL,
                      &GUID_000214e3_0000_0000_c000_000000000046,
                      &punkSite);
    if ( CommandFolder < 0 )
    {
LABEL_18:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punkSite);
      goto LABEL_19;
    }
    punk = 0LL;
    CommandFolder = _GetCommandFolder((struct IShellFolder **)&punk);
    if ( CommandFolder < 0 )
    {
LABEL_17:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      goto LABEL_18;
    }
    IUnknown_SetSite(punk, punkSite);
    v9 = 0LL;
    v6 = *((_QWORD *)this + 9);
    if ( v6 )
    {
      CommandFolder = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, GUID *, struct IUnknown **))punk->lpVtbl[1].Release)(
                        punk,
                        v6,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v9);
      if ( CommandFolder < 0 )
      {
LABEL_16:
        IUnknown_SetSite(punk, 0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
        goto LABEL_17;
      }
    }
    else
    {
      ATL::AtlComPtrAssign(&v9, punk);
    }
    CommandFolder = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, GUID *, struct IExplorerCommand **))v9->lpVtbl[1].Release)(
                      v9,
                      *((_QWORD *)this + 8),
                      0LL,
                      &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                      &v10);
    goto LABEL_16;
  }
  CommandFolder = GetRegDataDrivenCommand(
                    0LL,
                    v5,
                    *((_QWORD *)this + 17),
                    &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    &v10);
LABEL_20:
  if ( CommandFolder >= 0 )
    CommandFolder = ExplorerCommandItem::Init(v3, (IUnknown *)v10, v13, v14, 1u);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
LABEL_23:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  if ( CommandFolder < 0 )
  {
LABEL_24:
    *(_OWORD *)v3 = *(_OWORD *)((char *)this + 104);
    *((_DWORD *)v3 + 5) = 2;
  }
  if ( !PostMessageW(*((HWND *)this + 15), 0x405u, (WPARAM)v3, *((unsigned int *)this + 36)) )
    ExplorerCommandItem::`scalar deleting destructor'((LPVOID *)v3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return 2147500037LL;
}
