/*
 * XREFs of PropVariantToIDList @ 0x180182B50
 * Callers:
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C648 (-GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x180182A00 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F4038 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180346B4C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043CF08 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     IPropertyStore_GetIDList @ 0x180550FB4 (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x180597A6C (VariantToIDList.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     IDListContainerIsConsistent @ 0x1801AC504 (IDListContainerIsConsistent.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026D7D4 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int v11; // edx
  struct IUnknown *v12; // rcx
  struct IUnknown **v14; // rcx
  __int64 v15; // rdx
  const ITEMIDLIST *v16; // rdi
  const ITEMIDLIST *v17; // rcx
  int (__fastcall ***v18)(_QWORD, GUID *, IStream **); // rcx
  void *v19; // rcx
  ITEMIDLIST *v20; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 > 0x14 )
  {
    if ( v3 != 21 )
    {
      if ( v3 != 31 )
      {
        switch ( v3 )
        {
          case 0x42u:
            v18 = (int (__fastcall ***)(_QWORD, GUID *, IStream **))*((_QWORD *)a1 + 1);
            pstm = 0LL;
            if ( (**v18)(v18, &GUID_0000000c_0000_0000_c000_000000000046, &pstm) >= 0 )
            {
              pui.QuadPart = 0LL;
              v5 = IStream_Size(pstm, &pui);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( !pui.HighPart )
                {
                  pv = 0LL;
                  v5 = CTCoAllocPolicy::Alloc(v19, 1, pui.LowPart, &pv);
                  if ( (v5 & 0x80000000) == 0 )
                  {
                    v20 = (ITEMIDLIST *)pv;
                    v5 = IStream_Read(pstm, pv, pui.LowPart);
                    if ( (v5 & 0x80000000) == 0 )
                    {
                      v5 = -2147024809;
                      if ( IDListContainerIsConsistent(v20, pui.LowPart) )
                      {
                        *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v20;
                        v20 = 0LL;
                        v5 = 0;
                      }
                    }
                    CoTaskMemFree(v20);
                  }
                }
              }
              ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
            }
            return v5;
          case 0x1011u:
            if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
              return v5;
            v17 = (const ITEMIDLIST *)*((_QWORD *)a1 + 2);
            break;
          case 0x2011u:
            if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
              return v5;
            v15 = *((_QWORD *)a1 + 1);
            v16 = *(const ITEMIDLIST **)(v15 + 16);
            if ( !IDListContainerIsConsistent(v16, *(_DWORD *)(v15 + 24)) )
              return v5;
            v17 = v16;
            break;
          case 0x4009u:
            v14 = (struct IUnknown **)*((_QWORD *)a1 + 1);
            if ( !v14 )
              return v5;
            v12 = *v14;
            return (unsigned int)_GetIDListFromObject(v12, a2);
          default:
            return v5;
        }
        return (unsigned int)SHILClone(v17, a2);
      }
      return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
    }
    goto LABEL_38;
  }
  if ( v3 == 20 )
  {
LABEL_38:
    if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
      return v5;
    v11 = *((_DWORD *)a1 + 2);
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v6 = v3 - 2;
  if ( !v6 )
  {
    v11 = (__int16)a1[4];
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_9;
  v8 = v7 - 5;
  if ( !v8 )
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 4) == 0 )
  {
    v12 = (struct IUnknown *)*((_QWORD *)a1 + 1);
    return (unsigned int)_GetIDListFromObject(v12, a2);
  }
  if ( v10 == 6 )
  {
LABEL_9:
    v11 = *((_DWORD *)a1 + 2);
    if ( v11 >= 0xFFFF )
      return v5;
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  }
  return v5;
}
