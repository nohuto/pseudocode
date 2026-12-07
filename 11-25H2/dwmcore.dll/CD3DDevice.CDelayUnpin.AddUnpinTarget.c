/*
 * XREFs of ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callers:
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@PEAVIOverlayPlaneResource@@U_LUID@@II@Z
 *     ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 *     ?PinResources@CD3DDevice@@QEAAJV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xqqxqx_EventWriteTransfer
 */

void __fastcall CD3DDevice::CDelayUnpin::AddUnpinTarget(CD3DDevice::CDelayUnpin *this, struct _LUID a2, int a3, int a4)
{
  __int64 i; // rax
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  char v10; // bp
  char v11; // r15
  _DWORD *v12; // rax
  _BYTE v13[56]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  struct _LUID v15; // [rsp+88h] [rbp+10h]

  v15 = a2;
  for ( i = *((_QWORD *)this + 1); i != *((_QWORD *)this + 2); i += 16LL )
  {
    if ( *(_QWORD *)i == a2 && *(_DWORD *)(i + 8) == a3 )
    {
      goto LABEL_7;
    }
  }
  i = detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
        (__int64 *)this + 1,
        (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 4,
        1uLL);
  *(struct _LUID *)i = a2;
  *(_DWORD *)(i + 8) = a3;
LABEL_7:
  *(_DWORD *)(i + 12) = a4;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
    v10 = 0;
    v14 = 0LL;
    v11 = -1;
    if ( (**v9)(v9, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v14) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 88LL))(v14);
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 264LL))(v14);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      v12 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, v13);
      McTemplateU0xqqxqx_EventWriteTransfer(
        (unsigned int)*v12,
        &ResourcePendingUnPin,
        a2.LowPart | (unsigned __int64)((__int64)v15.HighPart << 32),
        a3,
        a4,
        *v12,
        v11,
        v10);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v14);
  }
}
