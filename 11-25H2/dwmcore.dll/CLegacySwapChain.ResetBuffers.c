/*
 * XREFs of ?ResetBuffers@CLegacySwapChain@@MEAAJXZ
 * Callers:
 *     ?ResetBuffers@CLegacyStereoSwapChain@@MEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector_facade@V?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Create@CLegacySwapChainBuffer@@SAJPEAVCLegacySwapChain@@AEBUD2D_SIZE_U@@IPEAPEAV1@@Z
 *     ?CreateBackBuffer@CLegacySwapChain@@IEAAJPEAUID3D11Texture2D@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseBackBuffer@CLegacySwapChain@@IEAAXXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?reserve_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCBufferResource@CLegacySwapChain@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacySwapChain::ResetBuffers(CLegacySwapChain *this)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rdx
  unsigned int i; // r15d
  __int64 *v7; // rcx
  __int64 v8; // rax
  signed __int32 v9; // eax
  __int64 v10; // rcx
  const struct D2D_SIZE_U *v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // r8
  struct ID3D11Texture2D *v14; // rdi
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rax
  signed __int32 BackBuffer; // eax
  _BYTE v20[24]; // [rsp+30h] [rbp-18h] BYREF
  struct ID3D11Texture2D *v21; // [rsp+90h] [rbp+48h] BYREF
  struct CLegacySwapChainBuffer *v22; // [rsp+98h] [rbp+50h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+60h] BYREF

  v2 = 0;
  CLegacySwapChain::ReleaseBackBuffer(this);
  detail::vector_facade<CLegacySwapChain::CBufferResource,detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)this + 38,
    v3);
  detail::vector_facade<wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>,3,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)this + 47,
    v4);
  *((_BYTE *)this + 277) = 0;
  if ( !*((_QWORD *)this + 36) )
  {
    v2 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, 0x8898008D, 0x37Cu, 0LL);
    return v2;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 124) )
    {
      return v2;
    }
    v7 = (__int64 *)*((_QWORD *)this + 36);
    v8 = *v7;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ID3D11Texture2D **))(v8 + 72))(
           v7,
           i,
           &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
           &v21);
    v2 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v9, 0x368u, 0LL);
      goto LABEL_17;
    }
    if ( !i )
    {
      BackBuffer = CLegacySwapChain::CreateBackBuffer(this, v21);
      v2 = BackBuffer;
      if ( BackBuffer < 0 )
      {
        break;
      }
    }
    v10 = *((_QWORD *)this + 37);
    v22 = 0LL;
    v11 = (const struct D2D_SIZE_U *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 88LL))(v10, v20);
    v12 = CLegacySwapChainBuffer::Create(this, v11, i, &v22);
    v2 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v12, 0x374u, 0LL);
      wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>::~com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>((__int64 *)&v22);
LABEL_17:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
      return v2;
    }
    v14 = v21;
    v15 = (_QWORD *)detail::vector_facade<CLegacySwapChain::CBufferResource,detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>>::reserve_region(
                      (__int64 *)this + 38,
                      (__int64)(*((_QWORD *)this + 39) - *((_QWORD *)this + 38)) >> 4,
                      v13);
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      v15,
      (__int64)v14);
    v15[1] = 0LL;
    (**(void (__fastcall ***)(_QWORD, GUID *))*v15)(*v15, &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b);
    v16 = (__int64)(*((_QWORD *)this + 48) - *((_QWORD *)this + 47)) >> 3;
    v24 = 0LL;
    v23 = 0LL;
    v18 = (_QWORD *)detail::vector_facade<wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>,3,1,detail::liberal_expansion_policy>>::reserve_region(
                      (__int64 *)this + 47,
                      v16,
                      v17);
    *v18 = v22;
    wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>::~com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>(&v23);
    wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>::~com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>(&v24);
    if ( v21 )
    {
      ((void (__fastcall *)(struct ID3D11Texture2D *))v21->lpVtbl->Release)(v21);
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, BackBuffer, 0x36Du, 0LL);
  if ( v21 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v21->lpVtbl->Release)(v21);
  }
  return v2;
}
