/*
 * XREFs of ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804DF72C
 * Callers:
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DDAD0 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CCopyToMenu_CreateInstance @ 0x1804DF9F0 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x1804DFC60 (CMoveToMenu_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCopyMoveToChooseFolder::_SetupContextMenu(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3,
        struct IContextMenu **a4)
{
  int v6; // ebx
  int v7; // eax
  struct IContextMenu *v8; // rax
  struct IContextMenu *v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         a3,
         &BHID_DataObject,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v13);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    if ( *((_BYTE *)this + 28) )
      v7 = CCopyToMenu_CreateInstance(0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v10);
    else
      v7 = CMoveToMenu_CreateInstance(0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v10);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL, v13, 0LL);
        if ( v6 >= 0 )
        {
          v11 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
                 v10,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v11);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *((_QWORD *)this + 1));
            if ( v6 >= 0 )
            {
              v8 = v10;
              v10 = 0LL;
              *a4 = v8;
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)v6;
}
