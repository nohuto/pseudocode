/*
 * XREFs of ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A6470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1340 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18016B464 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRibbonDeleteCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CurrentView; // ebx
  HMENU PopupMenu; // rdi
  int v6; // eax
  unsigned __int16 *v8; // [rsp+48h] [rbp-49h] BYREF
  int v9; // [rsp+58h] [rbp-39h] BYREF
  int v10[3]; // [rsp+5Ch] [rbp-35h] BYREF
  const char *v11; // [rsp+68h] [rbp-29h]
  int v12; // [rsp+80h] [rbp-11h]
  unsigned __int16 *v13; // [rsp+98h] [rbp+7h]
  IUnknown *punk; // [rsp+C8h] [rbp+37h] BYREF
  IUnknown *punkSite; // [rsp+D0h] [rbp+3Fh] BYREF

  punkSite = 0LL;
  CurrentView = IUnknown_QueryCurrentView(*(this - 1), &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punkSite);
  if ( CurrentView >= 0 )
  {
    punk = 0LL;
    CurrentView = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, IUnknown **))punkSite->lpVtbl[5].QueryInterface)(
                    punkSite,
                    2147483649LL,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    &punk);
    if ( CurrentView >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      CurrentView = -2147467259;
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk, punkSite);
        v8 = L"delete";
        IContextMenu_SetInvokeVerbs((struct IContextMenu *)punk, (const unsigned __int16 *const *)&v8, 1u);
        CurrentView = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                        punk,
                        PopupMenu,
                        0LL,
                        1LL,
                        0x7FFF,
                        2048);
        if ( CurrentView >= 0 )
        {
          v9 = 104;
          memset_0(v10, 0, 0x64uLL);
          v11 = "delete";
          v13 = v8;
          v12 = 1;
          v6 = 1064960;
          if ( !*((_BYTE *)this + 16) )
            v6 = 269500416;
          v10[0] = v6;
          CurrentView = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v9);
        }
        DestroyMenu(PopupMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punkSite);
  return (unsigned int)CurrentView;
}
