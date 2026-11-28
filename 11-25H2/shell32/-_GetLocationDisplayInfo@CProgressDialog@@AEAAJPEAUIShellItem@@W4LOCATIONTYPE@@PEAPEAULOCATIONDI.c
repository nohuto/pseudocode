/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x180387478
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803861C0 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803892A0 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180089488 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180384B2C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1803891C0 (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_GetLocationDisplayInfo(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        void ***a4)
{
  IUnknown **v7; // r12
  int v8; // r13d
  void **v9; // rax
  void **v10; // rdi
  int v11; // ebx
  struct IBindCtx *v13; // rdx
  const struct _GUID *v14; // r8
  struct IUnknown *v17; // [rsp+38h] [rbp-28h] BYREF
  void **v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v19 = 0;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
  }
  else if ( a3 == 2 )
  {
    v7 = (IUnknown **)(a1 + 280);
    v8 = *(_DWORD *)(a1 + 192);
  }
  else
  {
    v7 = 0LL;
    v8 = 1;
    if ( a3 == 3 )
      goto LABEL_4;
  }
  if ( *v7
    && !((unsigned int (__fastcall *)(struct IUnknown *, IUnknown *, __int64, int *))a2->lpVtbl[2].AddRef)(
          a2,
          *v7,
          0x10000000LL,
          &v19) )
  {
    return 1;
  }
LABEL_4:
  v9 = (void **)operator new(0x10uLL);
  v10 = v9;
  v18 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, void **))a2->lpVtbl[1].Release)(a2, 2148007937LL, v9);
    if ( v11 < 0 )
      goto LABEL_26;
    if ( a3 == 3 || v8 )
      goto LABEL_24;
    CProgressDialog::_UpdateDisplayPathFlag(a1, a2, a3);
    if ( a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192) )
      goto LABEL_24;
    v18 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void ***))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v18) < 0
      || (LODWORD(v17) = 0,
          (*((int (__fastcall **)(void **, const PROPERTYKEY *, struct IUnknown **))*v18 + 20))(
            v18,
            &PKEY_Volume_IsRoot,
            &v17) < 0)
      || !(_DWORD)v17 )
    {
      v17 = 0LL;
      if ( (int)GetUnaliasedItem((struct IShellItem *)a2, v13, v14, (void **)&v17) < 0 )
        ATL::AtlComPtrAssign(&v17, a2);
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, void **))v17->lpVtbl[1].Release)(
              v17,
              2147794944LL,
              v10 + 1);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    if ( v11 >= 0 )
    {
LABEL_24:
      *a4 = v10;
      if ( a3 != 3 )
        IUnknown_Set(v7, a2);
    }
    else
    {
LABEL_26:
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
