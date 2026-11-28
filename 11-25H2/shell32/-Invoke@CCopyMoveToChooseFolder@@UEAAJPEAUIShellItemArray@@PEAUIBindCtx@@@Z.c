/*
 * XREFs of ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DDAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5980 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180161670 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804DF72C (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToChooseFolder::Invoke(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v6; // rcx
  unsigned int v8; // edx
  int v9; // ebx
  const char *v10; // rax
  struct IContextMenu *v12; // [rsp+20h] [rbp-60h] BYREF
  HWND v13; // [rsp+28h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  struct IUnknown *v18; // [rsp+68h] [rbp-18h] BYREF

  v6 = *((_QWORD *)this - 1);
  v8 = 16448;
  if ( !*((_BYTE *)this + 12) )
    v8 = 16464;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v6, v8, (__int64)a3, a2);
  v12 = 0LL;
  v9 = -2147024809;
  if ( a2 )
  {
    v9 = CCopyMoveToChooseFolder::_SetupContextMenu((CCopyMoveToChooseFolder *)((char *)this - 16), a2, a3, &v12);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      v18 = 0LL;
      if ( (int)IUnknown_QueryCurrentView(
                  *((struct IUnknown **)this - 1),
                  &GUID_000214e3_0000_0000_c000_000000000046,
                  (void **)&v18) >= 0 )
        IUnknown_GetParentWindow(v18, &v13);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v14) = 56;
      v10 = "copyto";
      if ( !*((_BYTE *)this + 12) )
        v10 = "moveto";
      *(_QWORD *)&v15 = v10;
      *((_QWORD *)&v14 + 1) = v13;
      v9 = ((__int64 (__fastcall *)(struct IContextMenu *, __int128 *))v12->lpVtbl->InvokeCommand)(v12, &v14);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return (unsigned int)v9;
}
