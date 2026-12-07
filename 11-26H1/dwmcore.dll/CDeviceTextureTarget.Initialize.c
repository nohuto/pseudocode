/*
 * XREFs of ?Initialize@CDeviceTextureTarget@@MEAAJXZ
 * Callers:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 * Callees:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceTextureTarget::Initialize(CDeviceTextureTarget *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  signed __int32 v5; // eax
  int v6; // ebx
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx

  v1 = (_QWORD *)((char *)this + 272);
  v3 = (*(_QWORD *)(*((_QWORD *)this + 5) + 24LL) - 16LL) & -(__int64)(*(_QWORD *)(*((_QWORD *)this + 5) + 24LL) != 0LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 34);
  v4 = *((_QWORD *)this + 13);
  *v1 = 0LL;
  if ( *(_DWORD *)(v3 + 1124) )
  {
    v6 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x6BEu, 0LL);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)(v3 + 544) + 72LL))(
           *(_QWORD *)(v3 + 544),
           v4,
           0LL,
           v1);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x6C2u, 0LL);
    }
  }
  v7 = CD3DDevice::TranslateDXGIorD3DErrorInContext(v3, v6, 0);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x3Cu, 0LL);
  }
  else
  {
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)this + 5), this);
    return 0;
  }
  return v8;
}
