/*
 * XREFs of ??0CGDIBitmapRealization@@IEAA@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 * Callers:
 *     ?Create@CGDIBitmapRealization@@SAJPEAXU_LUID@@PEAPEAVIGDIBitmapRealization@@@Z
 * Callees:
 *     ??0CDxHandleBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_N4PEAVCDecodeBitmap@@@Z
 */

CGDIBitmapRealization *__fastcall CGDIBitmapRealization::CGDIBitmapRealization(
        CGDIBitmapRealization *this,
        const struct CSM_BUFFER_ATTRIBUTES *a2,
        const struct CSM_REALIZATION_INFO *a3)
{
  CGDIBitmapRealization *result; // rax

  CDxHandleBitmapRealization::CDxHandleBitmapRealization((__int64)this, 0, 0LL, (__int64)a2, (__int64)a3, 0, 0, 0LL);
  *(_QWORD *)this = &CGDIBitmapRealization::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CDxHandleAdvancedDirectFlipBitmapRealization::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 10) = &CGDIBitmapRealization::`vftable'{for `IBitmapRealization's `CBitmapRealization'};
  *((_QWORD *)this + 11) = &CGDISectionBitmapRealization::`vftable'{for `IRemotableBitmapRealization'};
  *((_QWORD *)this + 41) = &CGDIBitmapRealization::`vftable'{for `IDeviceResource'};
  *((_QWORD *)this + 42) = &CGDIBitmapRealization::`vftable'{for `IBitmapRealization's `ISwapChainRealization'};
  *((_QWORD *)this + 43) = &CDxHandleStereoBitmapRealization::`vftable'{for `IOverlayPlaneResource'};
  *((_QWORD *)this + 50) = &CGDIBitmapRealization::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 408) = 0LL;
  return result;
}
