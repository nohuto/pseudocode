/*
 * XREFs of ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180461D90
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180462020 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::AsyncDrop(
        struct _ITEMIDLIST_RELATIVE **this,
        const ITEMIDLIST *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IShellFolder2 *a5)
{
  int v8; // ebx

  v8 = SHILClone(a2, this);
  if ( v8 >= 0 )
  {
    v8 = CMarshaledInterface::Marshal((__int64 *)this + 13, &GUID_0000010e_0000_0000_c000_000000000046, a3, 1);
    if ( v8 >= 0 )
    {
      v8 = CMarshaledInterface::Marshal(
             (__int64 *)this + 15,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (struct IUnknown *)a5,
             1);
      if ( v8 >= 0 )
      {
        if ( !a4
          || (v8 = CMarshaledInterface::Marshal((__int64 *)this + 14, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, a4, 1),
              v8 >= 0) )
        {
          if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CFSDropTargetHelper::s_DoDropThreadProc, this, 0x48u, 0LL) )
            return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v8;
}
