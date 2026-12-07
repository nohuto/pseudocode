/*
 * XREFs of ?PostPresent@CDDisplaySwapChain@@IEAAX_N0@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?GetPhysicalBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 *     ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplaySwapChain::PostPresent(CDDisplaySwapChain *this, char a2, char a3)
{
  struct ISwapChainBuffer *PhysicalBuffer; // rax
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  unsigned int v7; // eax

  if ( !a2 )
  {
    if ( !a3 )
    {
      PhysicalBuffer = CDDisplaySwapChain::GetPhysicalBuffer(
                         (CDDisplaySwapChain *)((char *)this + 24),
                         *((_DWORD *)this + 131));
      (*(void (__fastcall **)(struct ISwapChainBuffer *, _QWORD))(*(_QWORD *)PhysicalBuffer + 144LL))(
        PhysicalBuffer,
        *((unsigned int *)this + 132));
    }
    v5 = (__int64 *)*((_QWORD *)this + 62);
    v6 = (__int64 *)*((_QWORD *)this + 61);
    if ( v6 != v5 )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(v6, v5);
      *((_QWORD *)this + 62) = *((_QWORD *)this + 61);
    }
    **((_DWORD **)this + 23) = 0;
    v7 = *((_DWORD *)this + 131) + 1;
    *((_BYTE *)this + 665) = 0;
    *((_DWORD *)this + 131) = v7 % *((_DWORD *)this + 128);
  }
  CScribbleSwapChain::PostPresentForComputeScribble(this, 0LL);
}
