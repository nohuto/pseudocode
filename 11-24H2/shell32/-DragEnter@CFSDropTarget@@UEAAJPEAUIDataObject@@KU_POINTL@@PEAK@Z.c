/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18002A590
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180029404 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800294F8 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180029E98 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     GetClipFormatFlags @ 0x18002A18C (GetClipFormatFlags.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x18002A4C4 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18002B758 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     HDXA_Destroy @ 0x1800905D8 (HDXA_Destroy.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800E7F4C (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC134 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ @ 0x18011705C (-Release@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180232BF0 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     HDXA_GetDefaultVerbHandler @ 0x180274FDC (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1804629B4 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  _QWORD *v5; // rdi
  unsigned int v7; // r12d
  char *v8; // rdx
  _QWORD *v10; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CFSDropTarget *v14; // rcx
  int v15; // eax
  struct IShellFolder *v16; // r8
  unsigned int v17; // eax
  HINSTANCE v18; // rcx
  HMENU v19; // rsi
  struct _DSA *v20; // rax
  struct _DSA *v21; // rdi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // [rsp+90h] [rbp-1h] BYREF

  v5 = (_QWORD *)((char *)this + 160);
  v7 = a3;
  v8 = (char *)*((_QWORD *)this + 20);
  if ( v8 && (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(v8 + 8) )
  {
    *v5 = 0LL;
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v8);
  }
  v10 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data)(
                    v5,
                    v8,
                    a3,
                    a4);
  tip2::details::shared_data<0,0,0>::start(*v10 + 8LL, &v24);
  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v13, v12) && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v15 = 7;
  else
    v15 = 0;
  v16 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v15;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v14, a2, v16);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = v7;
  *((_DWORD *)this + 11) = v7;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6), (_DWORD *)this + 16, (unsigned int *)this + 17);
  *((_DWORD *)this + 15) = *a5;
  v17 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), v7, a5, 0LL);
  v18 = g_hinst;
  *((_DWORD *)this + 14) = v17;
  *a5 = v17;
  v19 = SHLoadPopupMenu(v18, 0xC4u);
  if ( v19 )
  {
    v20 = DSA_Create(40, 4);
    v21 = v20;
    if ( v20 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v19, v20, 1) >= 0
        && GetMenuDefaultItem(v19, 0, 0) != -1 )
      {
        v24 = 0LL;
        if ( (int)HDXA_GetDefaultVerbHandler(v21) >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, *((_QWORD *)this + 6));
          v23 = v24;
          *((_DWORD *)this + 31) = v22 >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
    }
    HDXA_Destroy(v21);
    DestroyMenu(v19);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
