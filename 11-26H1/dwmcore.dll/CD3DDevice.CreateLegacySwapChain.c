/*
 * XREFs of ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFailFastError@@QEAA@XZ
 *     ?Create@CLegacySwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@FrontBufferRender@@PEAPEAV1@@Z
 *     ?GetSwapchainBufferUsage@CD3DDevice@@QEAAI_N0W4DXGI_FORMAT@@I@Z
 *     ?GetSwapChainCreationError@CD3DDevice@@SAJI_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?Trim@CD3DDevice@@QEAAXXZ
 *     ?TrimAllDevices@CDeviceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CD3DDevice::CreateLegacySwapChain(
        _SLIST_HEADER *this,
        struct IDXGIOutput *a2,
        const struct D2D_SIZE_U *a3,
        enum DXGI_FORMAT *a4,
        const struct RenderTargetInfo *a5,
        unsigned int a6,
        bool a7,
        struct CLegacySwapChain **a8)
{
  char v8; // bl
  int v13; // r14d
  signed __int32 v14; // eax
  CDeviceManager *v15; // rcx
  int v16; // ecx
  int SwapChainCreationError; // eax
  enum DXGI_FORMAT v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r8
  struct IDXGIOutputVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetParent)(IDXGIOutput *, const IID *const, void **); // rbx
  signed __int32 v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, GUID *, __int64 *); // r15
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, ULONGLONG, _DWORD *, struct IDXGIOutput *, __int64 *); // r15
  unsigned int v28; // ebx
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int *v39; // [rsp+78h] [rbp-88h]
  const struct RenderTargetInfo *v40; // [rsp+80h] [rbp-80h]
  _DWORD v41[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h]
  enum DXGI_FORMAT v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A4h] [rbp-5Ch]
  int v45; // [rsp+A8h] [rbp-58h]
  __int64 v46; // [rsp+ACh] [rbp-54h]
  int SwapchainBufferUsage; // [rsp+B4h] [rbp-4Ch]
  unsigned int v48; // [rsp+B8h] [rbp-48h]
  int v49; // [rsp+BCh] [rbp-44h]
  __int64 v50; // [rsp+C0h] [rbp-40h]
  int v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+CCh] [rbp-34h]
  int v53; // [rsp+D0h] [rbp-30h]
  int v54; // [rsp+D4h] [rbp-2Ch]
  _BYTE v55[40]; // [rsp+E0h] [rbp-20h] BYREF
  int v56; // [rsp+108h] [rbp+8h]
  int v57; // [rsp+10Ch] [rbp+Ch]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+128h] [rbp+28h]
  unsigned int v60; // [rsp+14Ch] [rbp+4Ch]

  v8 = 0;
  v40 = a5;
  v37 = 0LL;
  *a8 = 0LL;
  v13 = 0;
  v36 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  if ( !*((_DWORD *)&this[70].HeaderX64 + 1) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v37);
    v14 = ((__int64 (__fastcall *)(struct IDXGIOutput *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_6f66a9a0_bece_4ee8_b11b_990eb38ed976,
            &v37);
    v32 = v14;
    if ( v14 < 0 )
    {
      v31 = 348;
    }
    else
    {
      memset_0(v55, 0, 0xC8uLL);
      v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v37 + 32LL))(v37, v55);
      v32 = v14;
      if ( v14 >= 0 )
      {
        if ( !v56 || !v57 )
        {
          v32 = -2003304442;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCDC8, 3u, 0x88980006, 0x164u, 0LL);
          goto LABEL_39;
        }
        if ( (v60 & 0x100) != 0 )
        {
          v8 = 1;
          CDeviceManager::TrimAllDevices(v15);
        }
        else if ( *((_BYTE *)&this[110].HeaderX64 + 13) )
        {
          CD3DDevice::Trim(this);
        }
        v16 = *((_DWORD *)&this[56].HeaderX64 + 2);
        v39 = (int *)&v32;
        v38 = g_hrNoHardwareDeviceOverride;
        SwapChainCreationError = CD3DDevice::GetSwapChainCreationError(v16, v8);
        v18 = *a4;
        LOBYTE(v19) = a7;
        g_hrNoHardwareDeviceOverride = SwapChainCreationError;
        v41[0] = a3->width;
        v41[1] = a3->height;
        v20 = v60 >> 8;
        v42 = v58;
        LOBYTE(v20) = BYTE1(v60) & 1;
        v49 = 0;
        v54 = 0;
        v43 = v18;
        v44 = v59;
        v45 = 0;
        v46 = 1LL;
        SwapchainBufferUsage = CD3DDevice::GetSwapchainBufferUsage((CD3DDevice *)this, v19, v20, v18, 0x40u);
        v48 = a6;
        lpVtbl = a2->lpVtbl;
        v52 = 1;
        v53 = 1;
        v50 = 0LL;
        GetParent = lpVtbl->GetParent;
        v51 = 0;
        if ( v36 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v23 = ((__int64 (__fastcall *)(struct IDXGIOutput *, GUID *, __int64 *))GetParent)(
                a2,
                &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0,
                &v36);
        v32 = v23;
        if ( v23 < 0 )
        {
          v30 = 404;
          goto LABEL_33;
        }
        v24 = v36;
        v25 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v36 + 48LL);
        if ( v35 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        v23 = v25(v24, &GUID_713f394e_92ca_47e7_ab81_1159c2791e54, &v35);
        v32 = v23;
        if ( v23 < 0 )
        {
          v30 = 405;
          goto LABEL_33;
        }
        v26 = v35;
        v27 = *(__int64 (__fastcall **)(__int64, ULONGLONG, _DWORD *, struct IDXGIOutput *, __int64 *))(*(_QWORD *)v35 + 24LL);
        if ( v34 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        v23 = v27(v26, this[34].Alignment, v41, a2, &v34);
        v32 = v23;
        if ( v23 < 0 )
        {
          v30 = 411;
          goto LABEL_33;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v33);
        v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
                v34,
                &GUID_fc4f7700_8c88_43fb_aa4f_44c4a584dc19,
                &v33);
        v32 = v23;
        if ( v23 < 0 )
        {
          v30 = 413;
          goto LABEL_33;
        }
        if ( (SwapchainBufferUsage & 0x400) != 0 )
        {
          if ( *((int *)&this[39].HeaderX64 + 1) < 2600 )
          {
            v13 = 2;
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v33 + 264LL))(v33) != 2 )
            {
              v32 = -2003304306;
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCDC8, 3u, 0x8898008E, 0x1ADu, 0LL);
              goto LABEL_34;
            }
            v13 = 1;
          }
        }
        v23 = CLegacySwapChain::Create(
                (struct CD3DDevice *)this,
                (__int64)v55,
                v33,
                (const struct PixelFormatInfo *)a4,
                v40,
                v13,
                (__int64 *)a8);
        v32 = v23;
        if ( v23 < 0 )
        {
          v30 = 446;
LABEL_33:
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCDC8, 3u, v23, v30, 0LL);
        }
LABEL_34:
        CFailFastError::~CFailFastError((CFailFastError *)&v38);
        goto LABEL_39;
      }
      v31 = 351;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCDC8, 3u, v14, v31, 0LL);
    goto LABEL_39;
  }
  v32 = -2003304307;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCDC8, 3u, 0x8898008D, 0x15Au, 0LL);
LABEL_39:
  v32 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v32, 2);
  v28 = v32;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v33);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v34);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v35);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v37);
  return v28;
}
