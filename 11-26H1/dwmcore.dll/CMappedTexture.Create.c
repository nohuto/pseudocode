/*
 * XREFs of ?Create@CMappedTexture@@SAJPEAVIDeviceTexture@@PEAPEAV1@@Z
 * Callers:
 *     ?Transcode@CTranscodeBitmap@@QEAAJPEAVIDeviceTexture@@AEBUPixelFormatInfo@@@Z
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??1?$com_ptr_t@VCMappedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CMappedTexture@@QEAAJPEAVIDeviceTexture@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMappedTexture::Create(struct IDeviceTexture *a1, struct CMappedTexture **a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[4]; // [rsp+28h] [rbp-20h] BYREF
  enum DXGI_ALPHA_MODE v11; // [rsp+2Ch] [rbp-1Ch]
  enum DXGI_COLOR_SPACE_TYPE v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  (*(void (__fastcall **)(char *, _BYTE *))(*((_QWORD *)a1 + 1) + 24LL))((char *)a1 + 8, v10);
  v4 = operator new(0x48uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x48uLL);
    CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>(v5);
    *(_QWORD *)v9 = v5;
    *(_QWORD *)v5 = &CMappedTexture::`vftable';
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 36) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_BYTE *)(v5 + 64) = 0;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v5 + 8));
  }
  else
  {
    v5 = 0LL;
    *(_QWORD *)v9 = 0LL;
  }
  v6 = CMappedTexture::Initialize((CMappedTexture *)v5, a1, v11, v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)v9 = 0LL;
    v7 = 0;
    *a2 = (struct CMappedTexture *)v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\mappedtexture.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::com_ptr_t<CMappedTexture,wil::err_returncode_policy>::~com_ptr_t<CMappedTexture,wil::err_returncode_policy>((__int64 *)v9);
  return v7;
}
