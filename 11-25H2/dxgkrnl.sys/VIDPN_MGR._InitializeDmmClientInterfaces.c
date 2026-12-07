/*
 * XREFs of ?_InitializeDmmClientInterfaces@VIDPN_MGR@@AEAAJXZ
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?InitializeInterface@DXGDMM_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@@Z
 */

__int64 __fastcall VIDPN_MGR::_InitializeDmmClientInterfaces(VIDPN_MGR *this)
{
  DXGDMM_INTERFACE_V1_IMPL *v2; // rax
  struct _DXGDMM_INTERFACE *v3; // rdx
  DXGDMM_INTERFACE_V1_IMPL *v4; // rcx
  DXGDMM_INTERFACE_V1_IMPL *v5; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rdi
  struct DXGADAPTER *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rdi
  struct DXGADAPTER *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdi
  struct DXGADAPTER *v19; // rax
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v20; // rax
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v21; // rdx
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v22; // rcx
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v23; // rdi
  struct DXGADAPTER *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rdi
  struct DXGADAPTER *v28; // rax
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v29; // rax
  struct _DXGDMM_VIDPNTARGETMODESET_INTERFACE *v30; // rdx
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v31; // rcx
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v32; // rdi
  struct DXGADAPTER *v33; // rax

  v2 = (DXGDMM_INTERFACE_V1_IMPL *)operator new(0x58uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v4 = (DXGDMM_INTERFACE_V1_IMPL *)*((_QWORD *)this + 57);
  v5 = v2;
  if ( v2 != v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
  *((_QWORD *)this + 57) = v5;
  if ( !v5 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 3843;
    return 3221225495LL;
  }
  DXGDMM_INTERFACE_V1_IMPL::InitializeInterface(v5, v3);
  v8 = operator new(0x20uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v9 = (_QWORD *)*((_QWORD *)this + 58);
  v10 = v8;
  if ( v8 != v9 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  }
  *((_QWORD *)this + 58) = v10;
  if ( !v10 )
  {
    v11 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v11);
    WdLogGlobalForLineNumber = 3858;
    return 3221225495LL;
  }
  *v10 = DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::GetNumSources;
  v10[1] = DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::AcquireFirstSourceInfo;
  v10[2] = DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::AcquireNextSourceInfo;
  v10[3] = DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::ReleaseSourceInfo;
  v12 = operator new(0x20uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v13 = (_QWORD *)*((_QWORD *)this + 59);
  v14 = v12;
  if ( v12 != v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  *((_QWORD *)this + 59) = v14;
  if ( !v14 )
  {
    v15 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v15);
    WdLogGlobalForLineNumber = 3873;
    return 3221225495LL;
  }
  *v14 = DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::GetNumTargets;
  v14[1] = DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AcquireFirstTargetInfo;
  v14[2] = DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AcquireNextTargetInfo;
  v14[3] = DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::ReleaseTargetInfo;
  v16 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v17 = (_QWORD *)*((_QWORD *)this + 60);
  v18 = v16;
  if ( v16 != v17 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
  }
  *((_QWORD *)this + 60) = v18;
  if ( !v18 )
  {
    v19 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v19);
    WdLogGlobalForLineNumber = 3889;
    return 3221225495LL;
  }
  *v18 = DXGDMM_VIDPN_INTERFACE_V1_IMPL::GetTopology;
  v18[1] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireSourceModeSet;
  v18[2] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::ReleaseSourceModeSet;
  v18[3] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSet;
  v18[4] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::ReleaseTargetModeSet;
  v18[5] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireMonitorSourceModeSet;
  v18[6] = DXGDMM_VIDPN_INTERFACE_V1_IMPL::ReleaseMonitorSourceModeSet;
  v20 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)operator new(0x88uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v22 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 61);
  v23 = v20;
  if ( v20 != v22 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v22);
  }
  *((_QWORD *)this + 61) = v23;
  if ( !v23 )
  {
    v24 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v24);
    WdLogGlobalForLineNumber = 3904;
    return 3221225495LL;
  }
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::InitializeInterface(v23, v21);
  v25 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v26 = (_QWORD *)*((_QWORD *)this + 62);
  v27 = v25;
  if ( v25 != v26 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
  }
  *((_QWORD *)this + 62) = v27;
  if ( !v27 )
  {
    v28 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v28);
    WdLogGlobalForLineNumber = 3919;
    return 3221225495LL;
  }
  *v27 = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::GetNumModes;
  v27[1] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquireFirstModeInfo;
  v27[2] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo;
  v27[3] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo;
  v27[4] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo;
  v27[5] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::PinMode;
  v27[6] = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::UnpinMode;
  v29 = (DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v31 = (DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 63);
  v32 = v29;
  if ( v29 != v31 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v31);
  }
  *((_QWORD *)this + 63) = v32;
  if ( !v32 )
  {
    v33 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(6LL, (__int64)v33);
    WdLogGlobalForLineNumber = 3934;
    return 3221225495LL;
  }
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::InitializeInterface(v32, v30);
  return 0LL;
}
