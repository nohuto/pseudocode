/*
 * XREFs of ?AddRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateAndAddSingleBuffer@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@@Z
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::AddRealization(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        struct ISwapChainRealization *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rcx
  struct ISwapChainRealization *v7; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(struct ISwapChainRealization *, __int64))(*(_QWORD *)a2 + 72LL))(
    a2,
    (*(_QWORD *)this + 16LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v4 = *(_QWORD *)a2;
  v7 = a2;
  (*(void (__fastcall **)(struct ISwapChainRealization *))(v4 + 8))(a2);
  v5 = (__int64 *)*((_QWORD *)this + 10);
  if ( v5 == *((__int64 **)this + 11) )
  {
    std::vector<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>(
      (__int64 **)this + 9,
      v5,
      (__int64 *)&v7);
    v6 = (__int64)v7;
  }
  else
  {
    v6 = 0LL;
    *v5 = (__int64)a2;
    *((_QWORD *)this + 10) += 8LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((_QWORD *)this + 10) - *((_QWORD *)this + 9) == 8LL )
  {
    *(_QWORD *)((char *)this + 36) = *(_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct ISwapChainRealization **))(*(_QWORD *)a2 + 64LL))(
                                                  a2,
                                                  &v7);
  }
}
