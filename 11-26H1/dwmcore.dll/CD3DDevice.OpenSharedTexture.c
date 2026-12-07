/*
 * XREFs of ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 * Callers:
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?OpenShared@CCrossAdapterTexture@@SAJPEAVCD3DDevice@@PEAXIPEAPEAV1@@Z
 *     ?OpenShared@CDeviceTexture@@SAJPEAVCD3DDevice@@PEAX_NI2PEAPEAV1@@Z
 *     ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 */

__int64 __fastcall CD3DDevice::OpenSharedTexture(CD3DDevice *this, __int64 a2, char a3, struct ID3D11Texture2D **a4)
{
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // r8
  int v12; // ebx
  DWORD v14; // r9d
  unsigned int v15; // [rsp+20h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1828LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d3ddevice.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0x_EventWriteTransfer((__int64)this, &OPEN_SHARED_TEXTURE_EVENT_Start, a2);
  }
  *a4 = 0LL;
  if ( *((_DWORD *)this + 281) )
  {
    v12 = -2003304307;
    v14 = -2003304307;
    v15 = 1836;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v15, 0LL);
    goto LABEL_7;
  }
  v8 = (__int64 *)*((_QWORD *)this + 68);
  v9 = *v8;
  if ( !a3 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, struct ID3D11Texture2D **))(v9 + 224))(
            v8,
            a2,
            &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
            a4);
    v12 = v10;
    if ( v10 >= 0 )
    {
      goto LABEL_7;
    }
    v15 = 1846;
    goto LABEL_16;
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, struct ID3D11Texture2D **))(v9 + 384))(
          v8,
          a2,
          &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
          a4);
  v12 = v10;
  if ( v10 < 0 )
  {
    v15 = 1841;
LABEL_16:
    v14 = v10;
    goto LABEL_11;
  }
LABEL_7:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &OPEN_SHARED_TEXTURE_EVENT_Stop,
      v11,
      1u,
      &v16);
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v12, 6);
}
