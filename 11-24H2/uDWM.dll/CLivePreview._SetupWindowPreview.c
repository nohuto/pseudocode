/*
 * XREFs of ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_SetupOwneePreview@CLivePreview@@AEAAJPEBVCWindowData@@PEAUHWND__@@W4Enum@LivePreviewWindowState@@@Z
 * Callees:
 *     ?_FindLivePreviewWindow@CLivePreview@@AEAAPEAVCTopLevelWindow@@PEAUHWND__@@@Z
 *     ?_SetupOwneePreview@CLivePreview@@AEAAJPEBVCWindowData@@PEAUHWND__@@W4Enum@LivePreviewWindowState@@@Z
 *     ?AddMultipleAndSet@?$DynArray@ULivePreviewWindow@@$0A@@@QEAAJPEFBULivePreviewWindow@@I@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CLivePreview::_SetupWindowPreview(
        CLivePreview *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        CMILRefCountBase ***a6,
        char a7)
{
  signed __int32 v7; // ebx
  int LivePreviewVisual; // eax
  CMILRefCountBase ***v12; // rdi
  CBaseObject *v13; // r12
  unsigned int v14; // eax
  CContainerVisual *v16; // rcx
  signed __int32 inserted; // eax
  struct CVisual *LivePreviewWindow; // rax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  struct CVisual *v21; // [rsp+30h] [rbp-40h] BYREF
  CBaseObject *v22; // [rsp+38h] [rbp-38h] BYREF
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  CBaseObject *v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  unsigned int v27; // [rsp+68h] [rbp-8h]
  int v28; // [rsp+6Ch] [rbp-4h]

  v7 = 0;
  v21 = 0LL;
  v22 = 0LL;
  if ( a4 )
  {
    LivePreviewWindow = CLivePreview::_FindLivePreviewWindow(a1, *(HWND *)(a2 + 40));
    v21 = LivePreviewWindow;
    v12 = (CMILRefCountBase ***)LivePreviewWindow;
    if ( LivePreviewWindow )
    {
      CMILRefCountBase::AddRef(LivePreviewWindow);
      goto LABEL_7;
    }
  }
  LivePreviewVisual = CTopLevelWindow::GetLivePreviewVisual((struct CWindowData *)a2, &v21, &v22);
  v12 = (CMILRefCountBase ***)v21;
  v7 = LivePreviewVisual;
  v13 = v22;
  if ( LivePreviewVisual < 0 )
  {
    v14 = 404;
LABEL_5:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v14, 0LL);
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
    goto LABEL_7;
  }
  v25 = *(_QWORD *)(a2 + 40);
  v28 = 0;
  *(_QWORD *)&v23 = v21;
  *((_QWORD *)&v23 + 1) = a2;
  v24 = v22;
  v26 = a3;
  v27 = a5;
  v7 = DynArray<LivePreviewWindow,0>::AddMultipleAndSet((__int64)a1 + 296, &v23);
  if ( v7 < 0 )
  {
    v14 = 416;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a2 + 128) == 1 || *(_QWORD *)(a2 + 928) )
  {
    v16 = a1;
  }
  else
  {
    v16 = (CContainerVisual *)*((_QWORD *)a1 + 52);
  }
  if ( a7 )
  {
    inserted = CContainerVisual::InsertChildBefore(v16, v12, a6);
    v7 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x1B5u, 0LL);
      goto LABEL_7;
    }
  }
  else
  {
    v19 = CContainerVisual::InsertChildAfter(v16, v12, a6);
    v7 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x1B9u, 0LL);
      goto LABEL_7;
    }
  }
  v20 = CLivePreview::_SetupOwneePreview((__int64)a1, a2, a3, a5);
  v7 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x1BCu, 0LL);
  }
LABEL_7:
  if ( v12 )
  {
    CBaseObject::Release((CBaseObject *)v12);
  }
  return (unsigned int)v7;
}
