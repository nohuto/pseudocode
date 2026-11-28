/*
 * XREFs of SHDoDragDrop @ 0x180291AB0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x180291C60 (SHDoDragDropWithPreferredEffect.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18035A0A0 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9930 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18022EB58 (-_InitDragHelper@@YAHXZ.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x180233768 (-_GetDragContentsCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ @ 0x18028F564 (--1DragDrop@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x18028F6A0 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028FDC0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x18028FFC0 (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x180290060 (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      McTemplateU0q_EtwEventWriteTransfer(v12, (__int64)&Shell32_SHDoDragDrop_Drop, *pdwEffect);
    v14 = 1;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v24, v14, v13);
  FileExplorerTelemetry::DragDrop::~DragDrop(v24);
  return v13;
}
