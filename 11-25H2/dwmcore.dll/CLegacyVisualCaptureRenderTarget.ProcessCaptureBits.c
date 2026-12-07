/*
 * XREFs of ?ProcessCaptureBits@CLegacyVisualCaptureRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ??2CaptureBitsResponse@@SAPEAX_K@Z
 *     ?AddCaptureBitsResponse@CLegacySurfaceManager@@QEAAJPEAVCaptureBitsResponse@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyVisualCaptureRenderTarget::ProcessCaptureBits(
        CLegacyVisualCaptureRenderTarget *this,
        struct CChannelContext *a2,
        const struct tagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS *a3)
{
  struct CVisualTree *v3; // rsi
  unsigned int v5; // r8d
  unsigned int v7; // ebx
  int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rcx
  bool (__fastcall *v13)(__int64, int); // rax
  bool v14; // al
  CVisual *v15; // rcx
  signed __int32 VisualTree; // eax
  CaptureBitsResponse *v17; // rax
  struct CaptureBitsResponse *v18; // rdi
  signed __int32 v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-38h]
  struct WICRect v21; // [rsp+40h] [rbp-18h] BYREF
  struct CVisualTree *v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = this;
  v3 = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  v22 = 0LL;
  if ( !v5 || COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) < 0.0000011920929 )
  {
    v20 = 28;
LABEL_3:
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v20, 0LL);
    goto LABEL_4;
  }
  if ( !HANDLE_TABLE::ValidEntry((HANDLE_TABLE *)(*((_QWORD *)a2 + 6) + 16LL), v5)
    || (v11 = *(_QWORD *)(v10 + 40) + (unsigned int)(*(_DWORD *)(v10 + 24) * v9), (v12 = *(_QWORD *)(v11 + 8)) == 0)
    || ((v13 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 64LL), v13 != CKeyframeAnimation::IsOfType)
      ? (v13 != CVisual::IsOfType
       ? (v13 != CSharedSection::IsOfType
        ? (v14 = v13(v12, 180))
        : (v14 = CSharedSection::IsOfType(v12, 180)))
       : (v14 = CVisual::IsOfType(v12, 180)))
      : (v14 = CKeyframeAnimation::IsOfType(v12, 180)),
        !v14 || (v15 = *(CVisual **)(v11 + 8)) == 0LL) )
  {
    v20 = 34;
    goto LABEL_3;
  }
  VisualTree = CVisual::GetVisualTree(v15, &v22);
  v7 = VisualTree;
  if ( VisualTree >= 0 )
  {
    v21 = (struct WICRect)*((_OWORD *)a3 + 1);
    v17 = (CaptureBitsResponse *)CaptureBitsResponse::operator new();
    v3 = v22;
    if ( v17
      && (v18 = CaptureBitsResponse::CaptureBitsResponse(
                  v17,
                  *((struct CGlobalSurfaceManager **)g_pComposition + 83),
                  a2,
                  v22,
                  1.0 / *((float *)a3 + 3),
                  &v21,
                  (enum DXGI_FORMAT)*((_DWORD *)a3 + 10),
                  *((_QWORD *)a3 + 4))) != 0LL )
    {
      v19 = CLegacySurfaceManager::AddCaptureBitsResponse(
              (CLegacySurfaceManager *)(*((_QWORD *)g_pComposition + 83) + 152LL),
              v18);
      v7 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x38u, 0LL);
      }
      (*(void (__fastcall **)(struct CaptureBitsResponse *))(*(_QWORD *)v18 + 40LL))(v18);
    }
    else
    {
      v7 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x32u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, VisualTree, 0x25u, 0LL);
    v3 = v22;
  }
LABEL_4:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v3);
  return v7;
}
