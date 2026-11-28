/*
 * XREFs of ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x180550B38
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805506A8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     BindCtx_SetMode_5 @ 0x18055035C (BindCtx_SetMode_5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _LoadStorage(struct _storageinterface *a1, struct IShellItem *a2)
{
  int v4; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  LPBC v6; // rcx
  struct IShellItemVtbl *v7; // rax
  struct IShellItemVtbl *v8; // rax
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  LPBC v11; // [rsp+60h] [rbp+30h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)a1 + 2) )
  {
    lpVtbl = a2->lpVtbl;
    pv = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, LPVOID *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_Storage,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), pv);
      if ( v4 >= 0 )
      {
        *((_QWORD *)a1 + 3) = pv;
        return (unsigned int)v4;
      }
      v6 = (LPBC)pv;
LABEL_18:
      ((void (__fastcall *)(LPBC))v6->lpVtbl->Release)(v6);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    v7 = a2->lpVtbl;
    pv = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v7->GetDisplayName)(a2, 2147647488LL, &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, pv, 65570LL);
      if ( v4 < 0 )
        CoTaskMemFree(pv);
      else
        *((_QWORD *)a1 + 1) = pv;
    }
  }
  else if ( *((_QWORD *)a1 + 4) )
  {
    v11 = 0LL;
    v4 = BindCtx_SetMode_5((__int64)a1, (__int64)a2, &v11);
    if ( v4 >= 0 )
    {
      v8 = a2->lpVtbl;
      pv = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, LPVOID *))v8->BindToHandler)(
             a2,
             v11,
             &BHID_Stream,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 4) + 40LL))(*((_QWORD *)a1 + 4), pv);
        if ( v4 < 0 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        else
          *((_QWORD *)a1 + 5) = pv;
      }
      v6 = v11;
      goto LABEL_18;
    }
  }
  return (unsigned int)v4;
}
