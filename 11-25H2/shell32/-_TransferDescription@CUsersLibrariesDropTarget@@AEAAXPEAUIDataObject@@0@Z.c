/*
 * XREFs of ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x180329758
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180329020 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUsersLibrariesDropTarget::_TransferDescription(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  const void *v5; // rax
  __int16 v6; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+32h] [rbp-3Eh]
  __int16 v8; // [rsp+36h] [rbp-3Ah]
  __int64 v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+44h] [rbp-2Ch]
  __int64 v12; // [rsp+48h] [rbp-28h]
  STGMEDIUM hMem; // [rsp+50h] [rbp-20h] BYREF

  v11 = -1;
  v6 = g_cfDropDescription;
  v9 = 0LL;
  v7 = 0;
  v8 = 0;
  v10 = 1;
  v12 = 1LL;
  lpVtbl = a2->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a2, &v6, &hMem) >= 0 )
  {
    v5 = GlobalLock(hMem.hBitmap);
    if ( v5 )
    {
      DataObj_SetBlobWithIndex(a3, g_cfDropDescription, v5, 0x414u);
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
