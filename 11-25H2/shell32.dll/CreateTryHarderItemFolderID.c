/*
 * XREFs of CreateTryHarderItemFolderID
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??0CTryHarderItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CreateTryHarderItemFolderID(
        _OWORD *a1,
        UINT a2,
        UINT a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE *a5,
        __int64 a6,
        _QWORD *a7)
{
  HRESULT v11; // edi
  CTryHarderItem *v12; // rax
  CTryHarderItem *v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (CTryHarderItem *)operator new(0x58uLL);
  v13 = v12;
  if ( v12 )
  {
    memset_0(v12, 0, 0x58uLL);
    CTryHarderItem::CTryHarderItem(v13);
    *(_QWORD *)v13 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v13 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v11 = CTryHarderItemFolderID::Init((__int64)v13, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v13)(v13, a6, a7);
    }
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
