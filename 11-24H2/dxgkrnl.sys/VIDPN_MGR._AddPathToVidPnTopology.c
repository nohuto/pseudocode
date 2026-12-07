/*
 * XREFs of ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 * Callers:
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall VIDPN_MGR::_AddPathToVidPnTopology(
        ADAPTER_DISPLAY **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        struct DMMVIDPNPRESENTPATH *const a3,
        __int64 a4,
        char a5)
{
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v5; // r14d
  unsigned __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  _QWORD *v15; // rax
  __int64 v16; // rdx
  ApplyPermissionWithinThisScope *v17; // rcx
  __int64 Container; // r13
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+20h] [rbp-88h]
  _BYTE v24[24]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v25[80]; // [rsp+58h] [rbp-50h] BYREF
  DXGK_ENUM_PIVOT v27; // [rsp+B8h] [rbp+10h] BYREF
  struct DMMVIDPNPRESENTPATH *v28; // [rsp+C0h] [rbp+18h] BYREF

  v5 = (int)a4;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2530;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2531;
  }
  v8 = (unsigned __int64)a2 + 56;
  v9 = *(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL);
  v10 = *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL);
  if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2541;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v24,
    v8 & -(__int64)(a2 != 0LL),
    1u,
    a4,
    v22,
    1LL);
  v11 = DMMVIDPNTOPOLOGY::AddPath(a2, a3, v5);
  v14 = v11;
  if ( v11 < 0 )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12);
    v17 = (ApplyPermissionWithinThisScope *)v24;
    v15[3] = v9;
    v15[4] = v10;
    v15[5] = a2;
    v15[6] = v14;
    WdLogGlobalForLineNumber = 2552;
LABEL_9:
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(v17, v16);
    return (unsigned int)v14;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v24, v12);
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v27.VidPnSourceId = -1;
  v27.VidPnTargetId = -1;
  v20 = VIDPN_MGR::FormalizeVidPnChange(this, (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)), 1, a5, &v27);
  LODWORD(v14) = v20;
  if ( v20 < 0 )
  {
    if ( v20 == -1071774975 )
    {
      WdLogSingleEntry2(7LL, v9, v10);
      WdLogGlobalForLineNumber = 2577;
    }
    else
    {
      WdLogSingleEntry4(2LL, v9, v10, Container & -(__int64)(Container != -88), v20);
      WdLogGlobalForLineNumber = 2582;
    }
    if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2592;
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
      (__int64)v25,
      v8 & -(__int64)(a2 != 0LL),
      2u,
      v21,
      v23,
      1LL);
    v28 = 0LL;
    if ( (int)DMMVIDPNTOPOLOGY::RemovePath(a2, v9, v10, &v28) < 0 || v28 != a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2601;
    }
    v17 = (ApplyPermissionWithinThisScope *)v25;
    goto LABEL_9;
  }
  return 0LL;
}
