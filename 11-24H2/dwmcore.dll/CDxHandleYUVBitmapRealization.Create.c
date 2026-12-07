/*
 * XREFs of ?Create@CDxHandleYUVBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callees:
 *     ??0CDxHandleYUVBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::Create(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        _QWORD *a6)
{
  LPVOID v10; // rax
  __int64 v11; // rax
  CDxHandleYUVBitmapRealization *v12; // rbx
  signed __int32 v13; // eax
  unsigned int v14; // edi

  v10 = operator new(0x190uLL);
  if ( !v10 )
  {
    v12 = 0LL;
    goto LABEL_7;
  }
  v11 = CDxHandleYUVBitmapRealization::CDxHandleYUVBitmapRealization((__int64)v10, a1, a2, a3, a4, (__int64)a5);
  v12 = (CDxHandleYUVBitmapRealization *)v11;
  if ( !v11 )
  {
LABEL_7:
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Eu, 0LL);
    goto LABEL_8;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 8));
  v13 = CDxHandleYUVBitmapRealization::Initialize(v12, 0LL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    *a6 = (char *)v12 + 328;
    return v14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1Fu, 0LL);
  *((_QWORD *)v12 + 32) = 0LL;
LABEL_8:
  *a6 = 0LL;
  if ( v12 )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v12);
  }
  return v14;
}
