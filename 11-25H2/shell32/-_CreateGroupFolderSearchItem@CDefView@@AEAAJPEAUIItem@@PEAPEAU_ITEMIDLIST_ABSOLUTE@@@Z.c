/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F4038
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802EAF30 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __ @ 0x1800A9270 (__.c)
 *     FindIDListbyFilterFlags @ 0x180133F20 (FindIDListbyFilterFlags.c)
 *     PropVariantToIDList @ 0x180182B50 (PropVariantToIDList.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801D35C8 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1802E8994 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F447C (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDefView::_CreateGroupFolderSearchItem(
        IUnknown **this,
        struct IItem *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int IDListbyFilterFlags; // ebx
  struct ICompositionProcessor *v6; // rdx
  __int64 v7; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  __int64 v9; // rdx
  IUnknown *v10; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  ITEMIDLIST *v12; // rax
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  void *ppv; // [rsp+38h] [rbp-41h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *v19; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-11h] BYREF
  GUID v22; // [rsp+70h] [rbp-9h] BYREF
  GUID v23; // [rsp+80h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+17h] BYREF

  *a3 = 0LL;
  IDListbyFilterFlags = 0;
  memset(&pvar, 0, sizeof(pvar));
  v17 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &PKEY_StartMenu_GroupItem,
         &pvar,
         &v17) >= 0 )
  {
    pidl = 0LL;
    IDListbyFilterFlags = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( IDListbyFilterFlags >= 0 )
    {
      ppv = 0LL;
      IDListbyFilterFlags = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( IDListbyFilterFlags >= 0 )
      {
        LODWORD(punk) = 0;
        IDListbyFilterFlags = IsAutoList((struct IShellItem *)ppv, v6, (int *)&punk);
        if ( IDListbyFilterFlags >= 0 )
        {
          if ( (_DWORD)punk )
          {
            punk = 0LL;
            if ( (int)FindIDListbyFilterFlags(this[102], v7, 0LL, &punk) >= 0 )
              IUnknown_Set(this + 153, punk);
            v8 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
            pidl = 0LL;
            *a3 = v8;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
          }
          else
          {
            v21 = 0LL;
            IDListbyFilterFlags = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v21);
            if ( IDListbyFilterFlags >= 0 )
            {
              v20 = 0LL;
              v23 = FOLDERTYPEID_Generic;
              if ( (**v21)(v21, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, &v20) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v20 + 24LL))(v20, &v23);
              if ( _(&FOLDERTYPEID_ControlPanelCategory, &v23) || _(&FOLDERTYPEID_ControlPanelClassic, &v23) )
              {
                *(_QWORD *)&v22.Data1 = 0LL;
                IDListbyFilterFlags = (**(__int64 (__fastcall ***)(void *, GUID *, GUID *))ppv)(
                                        ppv,
                                        &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                        &v22);
                if ( IDListbyFilterFlags >= 0 )
                {
                  punk = 0LL;
                  IDListbyFilterFlags = (*(__int64 (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)&v22.Data1 + 40LL))(
                                          *(_QWORD *)&v22.Data1,
                                          &punk);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    v19 = 0LL;
                    IDListbyFilterFlags = FindIDListbyFilterFlags(this[102], v9, 0LL, &v19);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      pv = 0LL;
                      v10 = v19;
                      Release = v19->lpVtbl[2].Release;
                      CoTaskMemFree(0LL);
                      IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))Release)(
                                              v10,
                                              0LL,
                                              &pv);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        v12 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)punk, -1091633130, (WCHAR *)pv);
                        *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
                        punk = 0LL;
                        IDListbyFilterFlags = v12 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(pv);
                    }
                    ILFree((LPITEMIDLIST)punk);
                    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
                  }
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
              }
              else
              {
                v22 = v23;
                IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(this, ppv, &v22, &PKEY_Null, 2, a3);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  }
  PropVariantClear(&pvar);
  return (unsigned int)IDListbyFilterFlags;
}
