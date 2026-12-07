/*
 * XREFs of ?CreateCompositionSwapChain@CD3DDevice@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCCompSwapChain@@@Z
 * Callers:
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Create@CCompSwapChain@@KAJPEAVCD3DDevice@@PEAUIDXGISwapChain1@@I$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAV1@@Z
 *     ?GetDXGIFactory@CDisplayManager@@QEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateCompositionSwapChain(
        CD3DDevice *this,
        const struct D2D_SIZE_U *a2,
        const struct PixelFormatInfo *a3,
        const struct RenderTargetInfo *a4,
        unsigned int a5,
        struct CCompSwapChain **a6)
{
  int v9; // ebx
  signed __int32 DXGIFactory; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, void *, struct D2D_SIZE_U *, _QWORD, __int64 **); // rdi
  unsigned int v13; // ebx
  unsigned int v15; // [rsp+20h] [rbp-79h]
  void *v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-51h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h] BYREF
  struct IDXGIFactory5 *v19; // [rsp+58h] [rbp-41h] BYREF
  struct D2D_SIZE_U v20; // [rsp+60h] [rbp-39h] BYREF
  int v21; // [rsp+68h] [rbp-31h]
  int v22; // [rsp+6Ch] [rbp-2Dh]
  __int64 v23; // [rsp+70h] [rbp-29h]
  int v24; // [rsp+78h] [rbp-21h]
  __int64 v25; // [rsp+7Ch] [rbp-1Dh]
  int v26; // [rsp+84h] [rbp-15h]
  int v27; // [rsp+88h] [rbp-11h]
  int v28; // [rsp+8Ch] [rbp-Dh]

  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  *a6 = 0LL;
  v16 = 0LL;
  if ( !*((_DWORD *)this + 281) )
  {
    v20 = *a2;
    v21 = *(_DWORD *)a3;
    v25 = 3LL;
    v26 = 3;
    v27 = *((_DWORD *)a3 + 1);
    v22 = 0;
    v23 = 1LL;
    v24 = 32;
    v28 = 0;
    DXGIFactory = CDisplayManager::GetDXGIFactory(this, &v19);
    v9 = DXGIFactory;
    if ( DXGIFactory < 0 )
    {
      v15 = 1013;
    }
    else
    {
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      DXGIFactory = ((__int64 (__fastcall *)(struct IDXGIFactory5 *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                      v19,
                      &GUID_41e7d1f2_a591_4f7b_a2e5_fa9c843e1c12,
                      &v18);
      v9 = DXGIFactory;
      if ( DXGIFactory < 0 )
      {
        v15 = 1014;
      }
      else
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v16,
          0LL);
        DXGIFactory = DCompositionCreateSurfaceHandle(3LL, 0LL, (__int64)&v16);
        v9 = DXGIFactory;
        if ( DXGIFactory < 0 )
        {
          v15 = 1018;
        }
        else
        {
          v11 = v18;
          v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, struct D2D_SIZE_U *, _QWORD, __int64 **))(*(_QWORD *)v18 + 24LL);
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v17);
          DXGIFactory = v12(v11, *((_QWORD *)this + 68), v16, &v20, 0LL, &v17);
          v9 = DXGIFactory;
          if ( DXGIFactory < 0 )
          {
            v15 = 1024;
          }
          else
          {
            DXGIFactory = CCompSwapChain::Create((__int64)this, v17, v28, &v16, (__int64)a3, (__int64)a4, a6);
            v9 = DXGIFactory;
            if ( DXGIFactory >= 0 )
            {
              goto LABEL_16;
            }
            v15 = 1033;
          }
        }
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE88, 2u, DXGIFactory, v15, 0LL);
    goto LABEL_16;
  }
  v9 = -2003304307;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE88, 2u, 0x8898008D, 0x3DEu, 0LL);
LABEL_16:
  v13 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v9, 2);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v18);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
  return v13;
}
