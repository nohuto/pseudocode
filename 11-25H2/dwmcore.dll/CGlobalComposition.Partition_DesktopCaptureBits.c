/*
 * XREFs of ?Partition_DesktopCaptureBits@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_DESKTOPCAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0VisualCaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@AEBUWICRect@@W4DXGI_FORMAT@@_KPEAX6@Z
 *     ??2VisualCaptureBitsResponse@@SAPEAX_K@Z
 *     ?GetDesktopTree@CGlobalComposition@@UEAAJU_LUID@@PEAPEAVCDesktopTree@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalComposition::Partition_DesktopCaptureBits(
        CGlobalComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_PARTITION_DESKTOPCAPTUREBITS *a4)
{
  signed __int32 DesktopTree; // r9d
  VisualCaptureBitsResponse *v8; // rax
  VisualCaptureBitsResponse *v9; // rax
  unsigned int v11; // eax
  struct WICRect v12; // [rsp+50h] [rbp-18h] BYREF
  struct CVisualTree *v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0LL;
  DesktopTree = CGlobalComposition::GetDesktopTree(
                  (_RTL_CRITICAL_SECTION *)this,
                  *(struct _LUID *)((char *)a4 + 4),
                  &v13);
  if ( DesktopTree < 0 )
  {
    v11 = 239;
  }
  else
  {
    v12 = *(struct WICRect *)((char *)a4 + 12);
    v8 = (VisualCaptureBitsResponse *)VisualCaptureBitsResponse::operator new();
    if ( v8 )
    {
      v9 = VisualCaptureBitsResponse::VisualCaptureBitsResponse(
             v8,
             *((struct CGlobalSurfaceManager **)this + 83),
             a2,
             (CResource **)v13,
             &v12,
             (enum DXGI_FORMAT)*((_DWORD *)a4 + 7),
             *((_QWORD *)a4 + 4),
             *((void **)a4 + 5),
             *((void **)a4 + 6));
      if ( v9 )
      {
        (*(void (__fastcall **)(VisualCaptureBitsResponse *))(*(_QWORD *)v9 + 40LL))(v9);
        goto LABEL_5;
      }
    }
    v11 = 256;
    DesktopTree = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DesktopTree, v11, 0LL);
  SetEvent(*((HANDLE *)a4 + 5));
  CloseHandle(*((HANDLE *)a4 + 5));
  CloseHandle(*((HANDLE *)a4 + 6));
LABEL_5:
  if ( v13 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v13);
  }
  return 0LL;
}
