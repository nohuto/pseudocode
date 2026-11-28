/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x1802ED498
 * Callers:
 *     ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1802DB4D0 (-Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DB720 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     CloneIDListArray @ 0x180044F30 (CloneIDListArray.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumIDListBase@@IEAA@XZ @ 0x1802D7D04 (--0CEnumIDListBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateIEnumIDListOnIDLists(
        const struct _ITEMIDLIST_RELATIVE **a1,
        unsigned int a2,
        int a3,
        struct IEnumIDList **a4)
{
  int v8; // edi
  CEnumIDListBase *v9; // rax
  CEnumIDListBase *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CEnumIDListBase *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    CEnumIDListBase::CEnumIDListBase(v9);
    *(_QWORD *)(v11 + 40) = 0LL;
    *(_DWORD *)(v11 + 48) = 0;
    *(_DWORD *)(v11 + 52) = 0;
    *(_QWORD *)v11 = &CEnumChildIDListArray::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v11 + 16) = &CEnumChildIDListArray::`vftable'{for `IEnumIDList'};
    *(_QWORD *)(v11 + 32) = &CEnumChildIDListArray::`vftable';
    if ( v11 )
    {
      *(_DWORD *)(v11 + 52) = a3;
      v12 = CloneIDListArray((void *)a2, a1, (unsigned int *)(v11 + 48), (struct _ITEMIDLIST_RELATIVE ***)(v11 + 40));
      v8 = 0;
      if ( v12 != 1 )
        v8 = v12;
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(CEnumIDListBase *, GUID *, struct IEnumIDList **))v10)(
               v10,
               &GUID_000214f2_0000_0000_c000_000000000046,
               a4);
      (*(void (__fastcall **)(CEnumIDListBase *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v8;
}
