/*
 * XREFs of ?AddRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateAndAddSingleBuffer@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@@Z
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetAdapterLuid@CDxHandleBitmapRealization@@UEBA?AU_LUID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::AddRealization(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        struct ISwapChainRealization *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CMILRefCountImpl *); // rax
  __int64 *v6; // rdx
  __int64 (__fastcall *v7)(struct ISwapChainRealization *, struct ISwapChainRealization **); // rax
  _QWORD *AdapterLuid; // rax
  struct ISwapChainRealization *v9; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(struct ISwapChainRealization *, __int64, _QWORD))(*(_QWORD *)a2 + 72LL))(
    a2,
    (*(_QWORD *)this + 16LL) & -(__int64)(*(_QWORD *)this != 0LL),
    -*(_QWORD *)this);
  v4 = *(_QWORD *)a2;
  v9 = a2;
  v5 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(v4 + 8);
  if ( v5 == CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(a2);
  }
  else
  {
    v5(a2);
  }
  v6 = (__int64 *)*((_QWORD *)this + 14);
  if ( v6 == *((__int64 **)this + 15) )
  {
    std::vector<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>(
      (__int64 **)this + 13,
      v6,
      (__int64 *)&v9);
    if ( v9 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    *v6 = (__int64)a2;
    *((_QWORD *)this + 14) += 8LL;
  }
  if ( *((_QWORD *)this + 14) - *((_QWORD *)this + 13) == 8LL )
  {
    v7 = *(__int64 (__fastcall **)(struct ISwapChainRealization *, struct ISwapChainRealization **))(*(_QWORD *)a2 + 64LL);
    if ( (char *)v7 == (char *)CDxHandleBitmapRealization::GetAdapterLuid )
    {
      AdapterLuid = (_QWORD *)CDxHandleBitmapRealization::GetAdapterLuid(a2, &v9);
    }
    else
    {
      AdapterLuid = (_QWORD *)v7(a2, &v9);
    }
    *(_QWORD *)((char *)this + 36) = *AdapterLuid;
  }
}
