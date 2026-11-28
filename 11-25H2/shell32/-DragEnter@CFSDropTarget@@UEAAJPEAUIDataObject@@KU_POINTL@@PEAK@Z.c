/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610
 * Callers:
 *     <none>
 * Callees:
 *     HDXA_Destroy @ 0x18004E2C8 (HDXA_Destroy.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800C01AC (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5F24 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1800CE484 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800CE578 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800CEF18 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     GetClipFormatFlags @ 0x1800CF20C (GetClipFormatFlags.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1800CF544 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1800D0778 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801117EC (-Release@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x18022F790 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     HDXA_GetDefaultVerbHandler @ 0x18027117C (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18046E9F4 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  void **v5; // rdi
  __int64 v8; // rdx
  void *v10; // rdx
  void **v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  CFSDropTarget *v15; // rcx
  int v16; // eax
  struct IShellFolder *v17; // r8
  unsigned int v18; // eax
  HINSTANCE v19; // rcx
  HMENU v20; // rsi
  struct _DSA *v21; // rax
  struct _DSA *v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  __int128 v25; // [rsp+90h] [rbp-1h] BYREF

  v5 = (void **)((char *)this + 160);
  v8 = *((_QWORD *)this + 20);
  if ( v8 && (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(v8 + 8) )
  {
    *v5 = 0LL;
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v10);
  }
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data(v5);
  tip2::details::shared_data<0,0,0>::start((__int64)*v11 + 8, &v25);
  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v14, v13) && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v16 = 7;
  else
    v16 = 0;
  v17 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v16;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v15, a2, v17);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  *((_DWORD *)this + 11) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6), (_DWORD *)this + 16, (_DWORD *)this + 17);
  *((_DWORD *)this + 15) = *a5;
  v18 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v19 = g_hinst;
  *((_DWORD *)this + 14) = v18;
  *a5 = v18;
  v20 = SHLoadPopupMenu(v19, 0xC4u);
  if ( v20 )
  {
    v21 = DSA_Create(40, 4);
    v22 = v21;
    if ( v21 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v20, v21, 1) >= 0
        && GetMenuDefaultItem(v20, 0, 0) != -1 )
      {
        *(_QWORD *)&v25 = 0LL;
        if ( (int)HDXA_GetDefaultVerbHandler(v22) >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, *((_QWORD *)this + 6));
          v24 = v25;
          *((_DWORD *)this + 31) = v23 >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
      }
    }
    HDXA_Destroy(v22);
    DestroyMenu(v20);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
