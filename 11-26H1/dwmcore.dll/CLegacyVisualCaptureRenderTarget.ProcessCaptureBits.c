/*
 * XREFs of ?ProcessCaptureBits@CLegacyVisualCaptureRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ??2CaptureBitsResponse@@SAPEAX_K@Z
 *     ?AddCaptureBitsResponse@CLegacySurfaceManager@@QEAAJPEAVCaptureBitsResponse@@@Z
 *     ?Create@CVisualTree@@KAXPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyVisualCaptureRenderTarget::ProcessCaptureBits(
        CLegacyVisualCaptureRenderTarget *this,
        struct CChannelContext *a2,
        const struct tagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS *a3)
{
  struct CVisualTree *v4; // rdi
  unsigned int v5; // edx
  unsigned int v7; // ebx
  CVisual *Resource; // rax
  struct CVisualTree *VisualTreeNoRef; // rax
  struct CComposition **v11; // r10
  CaptureBitsResponse *v12; // rax
  struct CaptureBitsResponse *v13; // rsi
  signed __int32 v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-38h]
  struct WICRect v16; // [rsp+40h] [rbp-18h] BYREF
  struct CVisualTree *v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = this;
  v4 = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  if ( !v5 || COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) < 0.0000011920929 )
  {
    v15 = 28;
LABEL_3:
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v15, 0LL);
    goto LABEL_4;
  }
  Resource = (CVisual *)CResourceTable::GetResource(*((_QWORD *)a2 + 6), v5, 0x9Au);
  if ( !Resource )
  {
    v15 = 34;
    goto LABEL_3;
  }
  VisualTreeNoRef = CVisual::GetVisualTreeNoRef(Resource);
  v17 = VisualTreeNoRef;
  v4 = VisualTreeNoRef;
  if ( VisualTreeNoRef )
  {
    (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)VisualTreeNoRef + 8LL))(VisualTreeNoRef);
  }
  else
  {
    CVisualTree::Create(v11[3], (struct CVisual *)v11, &v17);
    v4 = v17;
  }
  v16 = (struct WICRect)*((_OWORD *)a3 + 1);
  v12 = (CaptureBitsResponse *)CaptureBitsResponse::operator new();
  if ( v12
    && (v13 = CaptureBitsResponse::CaptureBitsResponse(
                v12,
                *((struct CGlobalSurfaceManager **)g_pComposition + 83),
                a2,
                v4,
                1.0 / *((float *)a3 + 3),
                &v16,
                (DXGI_FORMAT)*((_DWORD *)a3 + 10),
                *((_QWORD *)a3 + 4))) != 0LL )
  {
    v14 = CLegacySurfaceManager::AddCaptureBitsResponse(
            (CLegacySurfaceManager *)(*((_QWORD *)g_pComposition + 83) + 152LL),
            v13);
    v7 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x38u, 0LL);
    }
    (*(void (__fastcall **)(struct CaptureBitsResponse *))(*(_QWORD *)v13 + 40LL))(v13);
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x32u, 0LL);
  }
LABEL_4:
  ReleaseInterfaceNoNULL<ID2D1Ink>((__int64)v4);
  return v7;
}
