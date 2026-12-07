/*
 * XREFs of ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DdiRecommendFunctionalVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?Enqueue@?$Queue@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::RecommendFunctionalVidPn(
        struct _KTHREAD **this,
        DXGK_RECOMMENDFUNCTIONALVIDPN_REASON a2,
        void *const a3,
        UINT a4,
        struct DMMVIDPN **const a5)
{
  struct DMMVIDPN **v5; // r12
  int ClientVidPn; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  DMMVIDPN *v14; // rdi
  DXGADAPTER *ContainingAdapter; // r14
  __int64 NumTargetsWithMonitorObjects; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rdx
  DMMVIDPN *v25; // rax
  DMMVIDPN *v26; // rax
  struct DMMVIDPN **v27; // rsi
  __int64 v28; // [rsp+28h] [rbp-41h]
  DMMVIDPN *v29; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v30[24]; // [rsp+50h] [rbp-19h] BYREF
  _DXGKARG_RECOMMENDFUNCTIONALVIDPN v31; // [rsp+68h] [rbp-1h] BYREF

  v5 = a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2029;
  }
  *v5 = 0LL;
  v29 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(this, (__int64 *)&v29);
  v13 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = ClientVidPn;
    WdLogGlobalForLineNumber = 2042;
LABEL_32:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v29, 0LL);
    return v13;
  }
  v14 = v29;
  *(_QWORD *)&v31.NumberOfVidPnTargets = 0LL;
  *((_DWORD *)&v31.RequestReason + 1) = 0;
  *(&v31.PrivateDriverDataSize + 1) = 0;
  v31.pVidPnTargetPrioritizationVector = 0LL;
  if ( v29 == (DMMVIDPN *)-88LL )
  {
    v31.hRecommendedFunctionalVidPn = 0LL;
  }
  else
  {
    v31.hRecommendedFunctionalVidPn = (D3DKMDT_HVIDPN)v29;
  }
  v31.RequestReason = a2;
  v31.pPrivateDriverData = a3;
  v31.PrivateDriverDataSize = a4;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2067;
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)v14 + 172)) - 1) & *((_WORD *)v14 + 87)) != 0 )
  {
    WdLogSingleEntry0();
    WdLogGlobalForLineNumber = 2076;
  }
  NumTargetsWithMonitorObjects = VIDPN_MGR::GetNumTargetsWithMonitorObjects((VIDPN_MGR *)this);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v30,
    ((unsigned __int64)v14 + 152) & -(__int64)((DMMVIDPN *)((char *)v14 + 96) != 0LL),
    1u,
    v17,
    v28,
    NumTargetsWithMonitorObjects);
  if ( !this[1] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v19 = ADAPTER_DISPLAY::DdiRecommendFunctionalVidPn(this[1], &v31, v18);
  v21 = v19;
  if ( v19 == -1071774941 )
  {
    WdLogSingleEntry1(7LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 2090;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v30, v22);
    v13 = -1071774941;
    goto LABEL_32;
  }
  if ( v19 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)ContainingAdapter, v19);
    WdLogGlobalForLineNumber = 2097;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v30, v23);
    v13 = v21;
    goto LABEL_32;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v30, v20);
  if ( !DMMVIDPN::IsFunctional(v14) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2104;
  }
  if ( DMMVIDPN::IsFunctional(v14) )
  {
    a5 = 0LL;
    v25 = (DMMVIDPN *)operator new(0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v25 )
    {
      v26 = DMMVIDPN::DMMVIDPN(v25, (const struct DMMVIDPNSOURCESET **)v14);
    }
    else
    {
      v26 = 0LL;
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&a5, (__int64)v26);
    v27 = a5;
    if ( a5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(struct DMMVIDPN **const))a5[9])(a5 + 9) )
      {
        DmmLogDriverRecommendVidPnPacket((DMMVIDPN *)((char *)v14 + 96), a2);
        a5 = 0LL;
        Queue<DMMVIDPN>::Enqueue(this + 32, (__int64)v27);
        auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
        *v5 = v14;
        v13 = 0;
        v29 = 0LL;
      }
      else
      {
        WdLogSingleEntry3(7LL, (__int64)v27, (__int64)v14, *((int *)v27 + 20));
        v13 = *((_DWORD *)v27 + 20);
        WdLogGlobalForLineNumber = 2148;
        auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)v14);
      WdLogGlobalForLineNumber = 2138;
      auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
      v13 = -1073741801;
    }
    goto LABEL_32;
  }
  WdLogSingleEntry2(2LL, (__int64)ContainingAdapter, -1071774941LL);
  WdLogGlobalForLineNumber = 2111;
  DxgCreateLiveDumpWithWdLogs2(0x193u, 2060LL, 0LL, 0LL, 0LL, 0LL);
  if ( v14 )
  {
    ReferenceCounted::Release((DMMVIDPN *)((char *)v14 + 24));
  }
  return 3223192355LL;
}
