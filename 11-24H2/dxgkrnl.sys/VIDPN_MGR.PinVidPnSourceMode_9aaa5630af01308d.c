/*
 * XREFs of ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?PinMode@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@I_N@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     _BmlGetPathModeListForPath
 *     BmlFunctionalizePath
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 */

__int64 __fastcall VIDPN_MGR::PinVidPnSourceMode(
        VIDPN_MGR *this,
        struct DMMVIDPNSOURCEMODESET *const a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // rsi
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 Container; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v13; // ecx
  __int64 v14; // r13
  int v15; // eax
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v18; // rax
  __int64 v19; // rdx
  DXGK_ENUM_PIVOT v20; // [rsp+68h] [rbp+10h] BYREF

  v4 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3292;
  }
  if ( (_DWORD)v4 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3293;
  }
  v8 = *((_QWORD *)a2 + 18);
  v9 = DMMVIDPNSOURCEMODESET::PinMode(a2, v4);
  v10 = v9;
  if ( v9 < 0 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry4(2LL, v4, (__int64)a2, (__int64)ContainingAdapter, v10);
    WdLogGlobalForLineNumber = 3306;
  }
  else
  {
    v11 = *((_QWORD *)a2 + 14);
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3321;
    }
    if ( !*(_QWORD *)(v11 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v11 + 40) + 64LL);
    v13 = *(_DWORD *)(v11 + 24);
    v20.VidPnTargetId = -1;
    v14 = Container;
    v20.VidPnSourceId = v13;
    v15 = VIDPN_MGR::FormalizeVidPnChange(
            (ADAPTER_DISPLAY **)this,
            (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
            3,
            a4,
            &v20);
    LODWORD(v10) = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    if ( v15 == -1071774970 )
    {
      WdLogSingleEntry2(3LL, v4, (__int64)a2);
      WdLogGlobalForLineNumber = 3344;
    }
    else
    {
      WdLogSingleEntry3(2LL, v4, (__int64)a2, v15);
      WdLogGlobalForLineNumber = 3349;
    }
    v18 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry4(7LL, v4, *(unsigned int *)(v11 + 24), v14, (__int64)v18);
    WdLogGlobalForLineNumber = 3355;
    if ( v8 )
    {
      if ( (int)DMMVIDPNSOURCEMODESET::PinMode(a2, *(_DWORD *)(v8 + 24)) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3364;
      }
    }
    else if ( (int)DMMVIDPNSOURCEMODESET::UnpinMode(a2, v19) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3371;
    }
  }
  return (unsigned int)v10;
}
