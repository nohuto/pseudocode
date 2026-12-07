/*
 * XREFs of ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFailFastError@@QEAA@XZ
 *     ?Create@CLegacySwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@FrontBufferRender@@PEAPEAV1@@Z
 *     ?GetSwapchainBufferUsage@CD3DDevice@@QEAAI_N0W4DXGI_FORMAT@@I@Z
 *     ?GetSwapChainCreationError@CD3DDevice@@SAJI_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?Trim@CD3DDevice@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CD3DDevice::CreateLegacySwapChain(
        CD3DDevice *this,
        struct IDXGIOutput *a2,
        const struct D2D_SIZE_U *a3,
        const struct PixelFormatInfo *a4,
        const struct RenderTargetInfo *a5,
        unsigned int a6,
        bool a7,
        struct CLegacySwapChain **a8)
{
  const struct D2D_SIZE_U *v8; // rbx
  int v11; // r15d
  int v12; // eax
  char v13; // r12
  __int64 v14; // rsi
  __int64 i; // rbx
  __int64 v16; // rcx
  int v17; // ecx
  int SwapChainCreationError; // eax
  const struct PixelFormatInfo *v19; // r12
  __int64 v20; // rdx
  enum DXGI_FORMAT v21; // r9d
  __int64 v22; // r8
  int SwapchainBufferUsage; // eax
  __int64 v24; // rcx
  struct IDXGIOutputVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetParent)(IDXGIOutput *, const IID *const, void **); // rbx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 (__fastcall *v31)(_QWORD *, GUID *, _QWORD **); // rsi
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rax
  __int64 (__fastcall *v35)(_QWORD *, _QWORD, _DWORD *, struct IDXGIOutput *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rsi
  DWORD v36; // r9d
  unsigned int v37; // ebx
  unsigned int v39; // [rsp+20h] [rbp-E0h]
  unsigned int v40; // [rsp+20h] [rbp-E0h]
  unsigned int v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v46[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  _RTL_CRITICAL_SECTION *v48; // [rsp+80h] [rbp-80h] BYREF
  const struct PixelFormatInfo *v49; // [rsp+88h] [rbp-78h]
  const struct RenderTargetInfo *v50; // [rsp+90h] [rbp-70h]
  _DWORD v51[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h]
  enum DXGI_FORMAT v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B4h] [rbp-4Ch]
  int v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+BCh] [rbp-44h]
  int v57; // [rsp+C4h] [rbp-3Ch]
  unsigned int v58; // [rsp+C8h] [rbp-38h]
  int v59; // [rsp+CCh] [rbp-34h]
  __int64 v60; // [rsp+D0h] [rbp-30h]
  int v61; // [rsp+D8h] [rbp-28h]
  int v62; // [rsp+DCh] [rbp-24h]
  int v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E4h] [rbp-1Ch]
  _BYTE v65[40]; // [rsp+F0h] [rbp-10h] BYREF
  int v66; // [rsp+118h] [rbp+18h]
  int v67; // [rsp+11Ch] [rbp+1Ch]
  __int64 v68; // [rsp+128h] [rbp+28h]
  int v69; // [rsp+138h] [rbp+38h]
  unsigned int v70; // [rsp+15Ch] [rbp+5Ch]

  v8 = a3;
  v49 = a4;
  v46[0] = a3;
  *a8 = 0LL;
  v11 = 0;
  v50 = a5;
  v47 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  if ( *((_DWORD *)this + 278) )
  {
    v36 = -2003304307;
    v40 = 271;
    goto LABEL_45;
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v47);
  v12 = ((__int64 (__fastcall *)(struct IDXGIOutput *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_6f66a9a0_bece_4ee8_b11b_990eb38ed976,
          &v47);
  v41 = v12;
  if ( v12 < 0 )
  {
    v40 = 273;
    goto LABEL_42;
  }
  memset_0(v65, 0, 0xC8uLL);
  v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v47 + 32LL))(v47, v65);
  v41 = v12;
  if ( v12 < 0 )
  {
    v40 = 276;
LABEL_42:
    v36 = v12;
LABEL_46:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180408818, 3u, v36, v40, 0LL);
    goto LABEL_47;
  }
  if ( !v66 || !v67 )
  {
    v36 = -2003304442;
    v40 = 281;
LABEL_45:
    v41 = v36;
    goto LABEL_46;
  }
  if ( (v70 & 0x100) != 0 )
  {
    v13 = 1;
    v48 = &CriticalSection;
    EnterCriticalSection(&CriticalSection);
    v14 = xmmword_18044CFD0;
    for ( i = qword_18044CFC8; i != v14; i += 16LL )
    {
      v16 = *(_QWORD *)i;
      if ( !*(_DWORD *)(*(_QWORD *)i + 1112LL) && *(_BYTE *)(v16 + 1756) )
      {
        CD3DDevice::Trim((_SLIST_HEADER *)v16);
      }
    }
    CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v48);
    v8 = (const struct D2D_SIZE_U *)v46[0];
  }
  else
  {
    v13 = 0;
    if ( *((_BYTE *)this + 1756) )
    {
      CD3DDevice::Trim((_SLIST_HEADER *)this);
    }
  }
  v17 = *((_DWORD *)this + 224);
  v46[1] = &v41;
  LODWORD(v46[0]) = g_hrNoHardwareDeviceOverride;
  SwapChainCreationError = CD3DDevice::GetSwapChainCreationError(v17, v13);
  v19 = v49;
  LOBYTE(v20) = a7;
  g_hrNoHardwareDeviceOverride = SwapChainCreationError;
  v21 = *(_DWORD *)v49;
  v51[0] = v8->width;
  v51[1] = v8->height;
  v22 = v70 >> 8;
  v52 = v68;
  LOBYTE(v22) = BYTE1(v70) & 1;
  v54 = v69;
  v59 = 0;
  v64 = 0;
  v53 = v21;
  v55 = 0;
  v56 = 1LL;
  SwapchainBufferUsage = CD3DDevice::GetSwapchainBufferUsage(this, v20, v22, v21, 0x40u);
  v24 = (__int64)v45;
  v57 = SwapchainBufferUsage;
  v58 = a6;
  lpVtbl = a2->lpVtbl;
  v62 = 1;
  v63 = 1;
  v60 = 0LL;
  GetParent = lpVtbl->GetParent;
  v61 = 0;
  v45 = 0LL;
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v27 = ((__int64 (__fastcall *)(struct IDXGIOutput *, GUID *, _QWORD **))GetParent)(
          a2,
          &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0,
          &v45);
  v41 = v27;
  if ( v27 < 0 )
  {
    v39 = 329;
    goto LABEL_38;
  }
  v28 = (__int64)v44;
  v29 = v45;
  v30 = *v45;
  v44 = 0LL;
  v31 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD **))(v30 + 48);
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v27 = v31(v29, &GUID_713f394e_92ca_47e7_ab81_1159c2791e54, &v44);
  v41 = v27;
  if ( v27 < 0 )
  {
    v39 = 330;
    goto LABEL_38;
  }
  v32 = (__int64)v43;
  v33 = v44;
  v34 = *v44;
  v43 = 0LL;
  v35 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, _DWORD *, struct IDXGIOutput *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v34 + 24);
  if ( v32 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v27 = v35(v33, *((_QWORD *)this + 69), v51, a2, &v43);
  v41 = v27;
  if ( v27 < 0 )
  {
    v39 = 336;
    goto LABEL_38;
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v42);
  v27 = (**v43)(v43, &GUID_fc4f7700_8c88_43fb_aa4f_44c4a584dc19, &v42);
  v41 = v27;
  if ( v27 < 0 )
  {
    v39 = 338;
    goto LABEL_38;
  }
  if ( (v57 & 0x400) != 0 )
  {
    if ( *((int *)this + 155) < 2600 )
    {
      v11 = 2;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v42 + 264LL))(v42) != 2 )
      {
        v41 = -2003304306;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180408818, 3u, 0x8898008E, 0x162u, 0LL);
        goto LABEL_39;
      }
      v11 = 1;
    }
  }
  v27 = CLegacySwapChain::Create(this, (__int64)v65, v42, v19, v50, v11, (__int64 *)a8);
  v41 = v27;
  if ( v27 < 0 )
  {
    v39 = 371;
LABEL_38:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180408818, 3u, v27, v39, 0LL);
  }
LABEL_39:
  CFailFastError::~CFailFastError((CFailFastError *)v46);
LABEL_47:
  v41 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v41, 2);
  v37 = v41;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v42);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v43);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v44);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v45);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v47);
  return v37;
}
