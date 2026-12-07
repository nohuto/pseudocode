/*
 * XREFs of ?Channel_VisualCaptureBits@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_VISUALCAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??0VisualCaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@AEBUWICRect@@W4DXGI_FORMAT@@_KPEAX6@Z
 *     ??2VisualCaptureBitsResponse@@SAPEAX_K@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalComposition::Channel_VisualCaptureBits(
        struct CGlobalSurfaceManager **this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_VISUALCAPTUREBITS *a4)
{
  unsigned int v5; // edx
  CVisual *Resource; // rax
  signed __int32 VisualTree; // r9d
  VisualCaptureBitsResponse *v10; // rax
  VisualCaptureBitsResponse *v11; // rax
  unsigned int v12; // eax
  struct WICRect v14; // [rsp+50h] [rbp-18h] BYREF
  struct CVisualTree *v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = *((_DWORD *)a4 + 10);
  v15 = 0LL;
  v14 = *(struct WICRect *)((char *)a4 + 4);
  Resource = (CVisual *)CResourceTable::GetResource((__int64)a3, v5, 0xB4u);
  VisualTree = CVisual::GetVisualTree(Resource, &v15);
  if ( VisualTree < 0 )
  {
    v12 = 149;
    goto LABEL_7;
  }
  v10 = (VisualCaptureBitsResponse *)VisualCaptureBitsResponse::operator new();
  if ( !v10
    || (v11 = VisualCaptureBitsResponse::VisualCaptureBitsResponse(
                v10,
                this[83],
                a2,
                (CResource **)v15,
                &v14,
                (enum DXGI_FORMAT)*((_DWORD *)a4 + 5),
                0LL,
                *((void **)a4 + 3),
                *((void **)a4 + 4))) == 0LL )
  {
    v12 = 161;
    VisualTree = -2147024882;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, VisualTree, v12, 0LL);
    SetEvent(*((HANDLE *)a4 + 3));
    CloseHandle(*((HANDLE *)a4 + 3));
    CloseHandle(*((HANDLE *)a4 + 4));
    goto LABEL_8;
  }
  (*(void (__fastcall **)(VisualCaptureBitsResponse *))(*(_QWORD *)v11 + 40LL))(v11);
LABEL_8:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v15);
  return 0LL;
}
