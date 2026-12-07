/*
 * XREFs of ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 */

__int64 __fastcall VIDPN_MGR::UnpinPathModalityFromSource(
        ADAPTER_DISPLAY **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 result; // rax
  __int64 Container; // rax
  __int64 v13; // rbp
  __int64 v14; // rsi
  int v15; // eax
  unsigned int v16; // edi
  DXGK_ENUM_PIVOT v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3234;
  }
  if ( (_DWORD)v3 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3235;
  }
  v6 = DMMVIDPNTOPOLOGY::UnpinPathModalityFromSource(a2, v3);
  v9 = v6;
  if ( v6 >= 0 )
  {
    Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
    v17.VidPnSourceId = -1;
    v13 = Container;
    v17.VidPnTargetId = -1;
    v14 = Container + 88;
    v15 = VIDPN_MGR::FormalizeVidPnChange(this, (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)), 11, 1, &v17);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v3, v13 & -(__int64)(v14 != 0), v15);
      result = v16;
      WdLogGlobalForLineNumber = 3268;
    }
  }
  else
  {
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7);
    v10[3] = v3;
    v10[4] = a2;
    v10[5] = v9;
    result = (unsigned int)v9;
    WdLogGlobalForLineNumber = 3245;
  }
  return result;
}
