/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLibraryDropTarget::DragEnter(
        CLibraryDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown *v7; // rdx
  unsigned int v9; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[526]; // [rsp+44h] [rbp-BCh] BYREF

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *a5 = 0;
  ppv = 0LL;
  if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    punk = 0LL;
    if ( (int)SHGetTargetItem((struct IShellItem *)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)IsValidLibraryLocation((struct IShellItem *)ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)this + 10, v7);
      v12 = 4;
      memset_0(v13, 0, 0x410uLL);
      if ( (int)LoadCustomMessageForItem(g_hinst, *((struct IShellItem **)this + 11), 0, 0x874Du, v9, v13) >= 0 )
      {
        DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 7), g_cfDropDescription, &v12, 0x414u);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
