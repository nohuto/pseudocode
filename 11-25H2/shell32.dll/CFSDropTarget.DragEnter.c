/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     GetClipFormatFlags
 *     HDXA_Destroy
 *     HDXA_GetDefaultVerbHandler
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  volatile signed __int32 **v5; // rdi
  __int64 v8; // rdx
  volatile signed __int32 *v10; // rdx
  volatile signed __int32 **v11; // rax
  CFSDropTarget *v13; // rcx
  int v14; // eax
  struct IShellFolder *v15; // r8
  unsigned int v16; // eax
  HINSTANCE v17; // rcx
  HMENU v18; // rsi
  struct _DSA *v19; // rax
  struct _DSA *v20; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  _QWORD v25[5]; // [rsp+20h] [rbp-71h] BYREF
  int v26; // [rsp+48h] [rbp-49h]
  __int128 v27; // [rsp+4Ch] [rbp-45h]
  __int128 v28; // [rsp+5Ch] [rbp-35h]
  __int128 v29; // [rsp+6Ch] [rbp-25h]
  __int64 v30; // [rsp+7Ch] [rbp-15h]
  int v31; // [rsp+84h] [rbp-Dh]
  __int128 v32; // [rsp+90h] [rbp-1h] BYREF

  v5 = (volatile signed __int32 **)((char *)this + 160);
  v8 = *((_QWORD *)this + 20);
  if ( v8 && tip2::details::shared_data<0,0,1>::has_ever_started(v8 + 8) )
  {
    *v5 = 0LL;
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v10);
  }
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data(v5);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v32);
  if ( *((_BYTE *)this + 128) )
  {
    return 2147549183LL;
  }
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode() && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
  {
    v14 = 7;
  }
  else
  {
    v14 = 0;
  }
  v15 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v14;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v13, a2, v15);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  *((_DWORD *)this + 11) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6), (_DWORD *)this + 16, (_DWORD *)this + 17);
  *((_DWORD *)this + 15) = *a5;
  v16 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v17 = g_hinst;
  *((_DWORD *)this + 14) = v16;
  *a5 = v16;
  v18 = SHLoadPopupMenu(v17, 0xC4u);
  if ( v18 )
  {
    v19 = DSA_Create(40, 4);
    v20 = v19;
    if ( v19 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), (__int64)v18, v19, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v18, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v25[1] = *((_QWORD *)this + 4);
          v25[0] = 104LL;
          v25[3] = 0LL;
          v25[2] = (unsigned __int16)(MenuDefaultItem - 4096);
          v25[4] = 0LL;
          v30 = 0LL;
          v31 = 0;
          v26 = 1;
          v27 = 0LL;
          *(_QWORD *)&v32 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          if ( (int)HDXA_GetDefaultVerbHandler(v20, (__int64)v25, v22, &v32) >= 0 )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, *((_QWORD *)this + 6));
            v24 = v32;
            *((_DWORD *)this + 31) = v23 >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
      }
    }
    HDXA_Destroy(v20);
    DestroyMenu(v18);
  }
  if ( !*((_DWORD *)this + 31) )
  {
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  }
  return 0LL;
}
