/*
 * XREFs of ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 * Callers:
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainer@?$ContainedBy@VDMMVIDPNTOPOLOGY@@@@QEBAPEAVDMMVIDPNTOPOLOGY@@XZ
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 */

__int64 __fastcall VIDPN_MGR::PinPathContentScaling(
        ADAPTER_DISPLAY **this,
        struct DMMVIDPNPRESENTPATH *const a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a3)
{
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // esi
  __int64 Container; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  DXGK_ENUM_PIVOT v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3553;
  }
  if ( !(_DWORD)v3 || (unsigned int)(v3 - 254) <= 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3556;
  }
  v6 = DMMVIDPNPRESENTPATH::PinContentScaling(a2, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING)v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry3(2LL, v3, (__int64)a2, v6);
    WdLogGlobalForLineNumber = 3568;
    return v7;
  }
  Container = ContainedBy<DMMVIDPNTOPOLOGY>::GetContainer((__int64)a2 + 40);
  v10 = ContainedBy<DMMVIDPN>::GetContainer(Container + 160);
  v11 = *((_QWORD *)a2 + 12);
  v13.VidPnSourceId = *(_DWORD *)(*((_QWORD *)a2 + 11) + 24LL);
  v13.VidPnTargetId = *(_DWORD *)(v11 + 24);
  v12 = VIDPN_MGR::FormalizeVidPnChange(this, (D3DKMDT_HVIDPN)(v10 & -(__int64)(v10 != -88)), 7, 1, &v13);
  v7 = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -1071774970 )
    {
      WdLogSingleEntry2(3LL, v3, (__int64)a2);
      WdLogGlobalForLineNumber = 3597;
    }
    else
    {
      WdLogSingleEntry3(2LL, v3, (__int64)a2, v12);
      WdLogGlobalForLineNumber = 3604;
    }
    return v7;
  }
  return 0LL;
}
