/*
 * XREFs of ?_EnumVidPnCofuncModality@VIDPN_MGR@@AEBAJQEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@QEBU_DXGK_ENUM_PIVOT@@@Z
 * Callers:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?_VidPnChangeToEnumPivot@VIDPN_MGR@@CA?AW4_D3DKMDT_ENUMCOFUNCMODALITY_PIVOT_TYPE@@W4VIDPN_CHANGE@1@@Z
 *     ?DdiEnumVidPnCofuncModality@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall VIDPN_MGR::_EnumVidPnCofuncModality(ADAPTER_DISPLAY **a1, __int64 a2, int a3, DXGK_ENUM_PIVOT *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r9
  DXGADAPTER *ContainingAdapter; // rax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-68h]
  struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY v16; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-30h] BYREF

  v8 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(a2);
  if ( ((unsigned __int16)((2 << *(_BYTE *)(v8 + 172)) - 1) & *(_WORD *)(v8 + 174)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2349;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v17,
    (v8 + 152) & -(__int64)(v8 != -96),
    3u,
    v9,
    v15,
    *(_QWORD *)(v8 + 136));
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2366;
  }
  *(_QWORD *)&v16.EnumPivot.VidPnTargetId = 0LL;
  v16.hConstrainingVidPn = (D3DKMDT_HVIDPN)a2;
  v16.EnumPivotType = VIDPN_MGR::_VidPnChangeToEnumPivot(a3);
  if ( a4 )
  {
    v16.EnumPivot = *a4;
  }
  else
  {
    v16.EnumPivot.VidPnSourceId = -1;
    v16.EnumPivot.VidPnTargetId = -1;
  }
  if ( !a1[1] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v11 = ADAPTER_DISPLAY::DdiEnumVidPnCofuncModality(a1[1], &v16);
  v13 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry4(2LL, a2, v16.EnumPivot.VidPnSourceId, v16.EnumPivot.VidPnTargetId, v11);
    WdLogGlobalForLineNumber = 2396;
  }
  else
  {
    v13 = 0;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v17, v12);
  return v13;
}
