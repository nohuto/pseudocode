/*
 * XREFs of SHDoDragDrop @ 0x180291110
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x1802912C0 (SHDoDragDropWithPreferredEffect.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x180361630 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180083C8C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18022B598 (-_InitDragHelper@@YAHXZ.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1802303C8 (-_GetDragContentsCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ @ 0x18028B960 (--1DragDrop@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x18028BB58 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x18028E68C (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x18028E72C (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  struct IDropSource *v9; // rdi
  __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v12; // rcx
  HRESULT v13; // ebx
  unsigned __int8 v14; // zf
  struct IDropSource *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+2Ah] [rbp-D6h]
  __int16 v19; // [rsp+2Eh] [rbp-D2h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+38h] [rbp-C8h]
  int v22; // [rsp+3Ch] [rbp-C4h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v24[42]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  v16 = 0LL;
  v9 = 0LL;
  if ( !pdsrc )
  {
    CDropSource_CreateInstance((struct IDataObject ***)&v16, pdata);
    pdsrc = v16;
    v9 = v16;
  }
  if ( (unsigned int)_InitDragHelper() )
  {
    *((_QWORD *)g_pdiDragImages + 5) = hwnd;
    DragContentsCF = _GetDragContentsCF();
    v22 = -1;
    v17 = DragContentsCF;
    v21 = 1;
    v20 = 0LL;
    v18 = 0;
    v19 = 0;
    lpVtbl = pdata->lpVtbl;
    v23 = 4LL;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &v17) )
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0LL, pdata);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v24,
    (__int64)"DragDrop");
  v24[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v24);
  v13 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
    ((void (__fastcall *)(struct IDropSource *))v9->lpVtbl->Release)(v9);
  v14 = v13 == 262400;
  if ( v13 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v12, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
    v14 = 1;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v24, v14, v13);
  FileExplorerTelemetry::DragDrop::~DragDrop(v24);
  return v13;
}
