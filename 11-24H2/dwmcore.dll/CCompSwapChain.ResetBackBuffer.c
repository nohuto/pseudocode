/*
 * XREFs of ?ResetBackBuffer@CCompSwapChain@@IEAAJXZ
 * Callers:
 *     ?Initialize@CCompSwapChain@@IEAAJXZ
 *     ?NotifyInvalidResource@CCompSwapChain@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompSwapChain::ResetBackBuffer(CCompSwapChain *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // r15
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, struct ID3D11Texture2D **); // rbx
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // rbx
  signed __int32 DeviceTextureTarget; // eax
  struct ID3D11Texture2D *v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 80);
  v3 = *((_QWORD *)this + 10);
  v4 = (unsigned __int64)this + 48;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(
      v3,
      v4 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v2);
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    v13 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ID3D11Texture2D **))(*(_QWORD *)v5 + 72LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v13);
    v7 = v6(v5, 0LL, &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c, &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v7, 0x181u, 0LL);
    }
    else
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 11);
      v9 = ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, char *))v13->lpVtbl->QueryInterface)(
             v13,
             &GUID_dc8e63f3_d12b_4952_b47b_5e45026a862d,
             (char *)this + 88);
      v8 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v9, 0x183u, 0LL);
      }
      else
      {
        v10 = *((_QWORD *)this + 7);
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v2);
        DeviceTextureTarget = CD3DDevice::CreateDeviceTextureTarget(
                                v10,
                                v13,
                                *((_DWORD *)this + 28),
                                *((_DWORD *)this + 29),
                                *((_DWORD *)this + 32),
                                *((_DWORD *)this + 34),
                                1,
                                v2);
        v8 = DeviceTextureTarget;
        if ( DeviceTextureTarget < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, DeviceTextureTarget, 0x18Bu, 0LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v2 + 72LL))(*v2, v4 & -(__int64)(this != 0LL));
        }
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
  }
  else
  {
    v8 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, 0x8898008D, 0x191u, 0LL);
  }
  return v8;
}
