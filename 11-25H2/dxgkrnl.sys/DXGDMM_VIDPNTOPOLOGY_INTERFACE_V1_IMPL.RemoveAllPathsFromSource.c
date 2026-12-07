/*
 * XREFs of ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?DdiEnumVidPnCofuncModality@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::RemoveAllPathsFromSource(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 Container; // rdi
  struct DXGADAPTER *ContainingAdapter; // r15
  __int64 v21; // r9
  ADAPTER_DISPLAY *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // [rsp+28h] [rbp-39h]
  __int64 v32; // [rsp+28h] [rbp-39h]
  int v33; // [rsp+48h] [rbp-19h] BYREF
  __int64 v34; // [rsp+50h] [rbp-11h]
  char v35; // [rsp+58h] [rbp-9h]
  _DXGKARG_ENUMVIDPNCOFUNCMODALITY v36; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v37[24]; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v38[24]; // [rsp+90h] [rbp+2Fh] BYREF

  v33 = -1;
  v34 = 0LL;
  v4 = (unsigned int)a2;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 6025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6025);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 6025);
  v5 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  v7 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 2901;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v33);
      }
    }
    return 3223192320LL;
  }
  if ( ((unsigned __int16)((2 << *(_BYTE *)(v5 + 76)) - 1) & *(_WORD *)(v5 + 78)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2910;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v37,
    v7 + 56,
    2u,
    v6,
    v31,
    *(_QWORD *)(v7 + 40));
  v11 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v7, v4);
  v14 = v11;
  if ( v11 < 0 )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12);
    v15[3] = v7;
    v15[4] = v4;
    v15[5] = v14;
    WdLogGlobalForLineNumber = 2923;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v37, v16);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v33);
    }
    return (unsigned int)v14;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v37, v12);
  if ( *(_QWORD *)(v7 + 24) != v7 + 24 )
  {
    Container = ContainedBy<DMMVIDPN>::GetContainer(v7 + 160);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(Container + 48));
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2943;
    }
    if ( ((unsigned __int16)((2 << *(_BYTE *)(v7 + 76)) - 1) & *(_WORD *)(v7 + 78)) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2951;
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
      (__int64)v38,
      v7 + 56,
      3u,
      v21,
      v32,
      *(_QWORD *)(v7 + 40));
    *((_DWORD *)&v36.EnumPivot + 2) = 0;
    v36.EnumPivotType = D3DKMDT_EPT_NOPIVOT;
    v36.EnumPivot.VidPnSourceId = -1;
    v36.hConstrainingVidPn = (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88));
    v22 = (ADAPTER_DISPLAY *)*((_QWORD *)ContainingAdapter + 396);
    v36.EnumPivot.VidPnTargetId = -1;
    v23 = ADAPTER_DISPLAY::DdiEnumVidPnCofuncModality(v22, &v36);
    v25 = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry3(2LL, Container, v4, v23);
      WdLogGlobalForLineNumber = 2975;
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v38, v26);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
      }
      return v25;
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v38, v24);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
  }
  return 0LL;
}
