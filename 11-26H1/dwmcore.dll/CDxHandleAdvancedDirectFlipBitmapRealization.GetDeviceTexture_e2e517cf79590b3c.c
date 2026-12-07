/*
 * XREFs of ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateDecodeBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::GetDeviceTexture(
        CDxHandleAdvancedDirectFlipBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 updated; // eax
  unsigned int DeviceTexture; // ebx
  DWORD v9; // r9d
  unsigned int v10; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 40) + 24LL))((char *)this + 320) )
  {
    updated = CDxHandleAdvancedDirectFlipBitmapRealization::UpdateDecodeBitmap((CDxHandleAdvancedDirectFlipBitmapRealization *)((char *)this - 80));
    DeviceTexture = updated;
    if ( updated >= 0 )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 26) + 136LL) )
      {
        DeviceTexture = CRenderTargetBitmap::GetDeviceTexture(
                          (CRenderTargetBitmap *)(*((_QWORD *)this + 26) + 88LL),
                          a2,
                          a3);
        v9 = DeviceTexture;
        if ( (DeviceTexture & 0x80000000) == 0 )
        {
          return DeviceTexture;
        }
      }
      else
      {
        DeviceTexture = -2003292412;
        *a3 = 0LL;
        v9 = -2003292412;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x5Cu, 0LL);
      return DeviceTexture;
    }
    v10 = 89;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v10, 0LL);
    return DeviceTexture;
  }
  updated = CDxHandleBitmapRealization::GetDeviceTexture(this, a2, a3);
  DeviceTexture = updated;
  if ( updated < 0 )
  {
    v10 = 85;
    goto LABEL_12;
  }
  return DeviceTexture;
}
