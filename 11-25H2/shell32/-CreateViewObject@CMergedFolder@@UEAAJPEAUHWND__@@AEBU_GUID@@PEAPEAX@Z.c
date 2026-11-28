/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801613A0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3730 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180161560 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803F3614 (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        struct _DPA **this,
        HWND a2,
        const struct _GUID *a3,
        struct IDropTarget **a4)
{
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  int i; // esi
  struct _DPA *v12; // rcx
  _DWORD *Ptr; // rax
  HRESULT v15; // ebx
  struct IShellFolderViewCB *v17; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v6 )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance((struct CMergedFolder *)this, a2, a4);
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v9 )
  {
    v17 = 0LL;
    v15 = CMergedFolderViewCB_CreateInstance((struct CMergedFolder *)this, &v17);
    if ( v15 >= 0 )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      if ( this )
        pcsfv.pshf = (IShellFolder *)(this + 2);
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v17;
      v15 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v17->lpVtbl[2].MessageSFVCB)(v17);
    }
    return (unsigned int)v15;
  }
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
  if ( !v10 )
  {
    pcsfv.psfvcb = 0LL;
    *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
    pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
    pcsfv.psvOuter = (IShellView *)&GUID_NULL;
    return (unsigned int)CCategoryProvider_CreateWithParams(
                           &CLSID_MergedCategorizer,
                           &PKEY_WhichFolder,
                           0LL,
                           &pcsfv,
                           this,
                           a3,
                           a4);
  }
  for ( i = 0; ; ++i )
  {
    v12 = this[12];
    if ( !v12 )
      break;
    Ptr = DPA_GetPtr(v12, i);
    if ( !Ptr )
      break;
    if ( (Ptr[8] & 0x400) != 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, struct IDropTarget **))(**(_QWORD **)Ptr + 64LL))(
                             *(_QWORD *)Ptr,
                             a2,
                             a3,
                             a4);
  }
  return (unsigned int)-2147467259;
}
