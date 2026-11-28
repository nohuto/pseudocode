/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DFD00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180012B08 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x1800273D4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800A9354 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801209B8 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802DFF18 (-CreateIDListArrayFromChildIdArray@@YAJPEBV-$CDPA@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChil.c)
 *     ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z @ 0x1802F3B88 (-_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x1802F4384 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // ebx
  const struct _GUID *v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  CDefView *v11; // rcx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  struct _DPA *v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16[2]; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  void *v19; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  ItemArray = -2147467259;
  if ( ILIsEqual(a2, this[85]) && (a3 & (unsigned int)CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v19 = 0LL;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v8, &v19);
    if ( ItemArray >= 0 )
    {
      v18 = 0;
      ItemArray = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
      if ( ItemArray >= 0 )
      {
        v15 = 0LL;
        v9 = 1;
        if ( v18 )
          v9 = v18;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v15, v9) )
        {
          v10 = 0;
          while ( 1 )
          {
            hMem = 0LL;
            if ( v10 >= v18 )
              break;
            ItemArray = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, HLOCAL *))(*(_QWORD *)v19 + 32LL))(
                          v19,
                          v10,
                          &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          &hMem);
            if ( ItemArray >= 0 )
            {
              v13 = CDefView::_Attributes(v11, (struct IItem *)hMem, v12);
              if ( (unsigned int)FilterOnAttributes(v13, a3, 0LL) )
              {
                *(_QWORD *)v16 = 0LL;
                ItemArray = (*(__int64 (__fastcall **)(HLOCAL, void *, GUID *, unsigned int *))(*(_QWORD *)hMem + 72LL))(
                              hMem,
                              &unk_1806772B8,
                              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              v16);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                &v15,
                                *(void **)v16);
                  if ( ItemArray >= 0 )
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
                }
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hMem);
            ++v10;
            if ( ItemArray < 0 )
              goto LABEL_21;
          }
          v16[0] = 0;
          ItemArray = CreateIDListArrayFromChildIdArray(&v15, &hMem, v16);
          if ( ItemArray >= 0 )
          {
            ItemArray = _CreateIEnumIDListOnIDLists((const struct _ITEMID_CHILD *const *)hMem, v16[0], 0, a4);
            LocalFree(hMem);
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
LABEL_21:
        CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&v15);
        CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v15);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  }
  return (unsigned int)ItemArray;
}
