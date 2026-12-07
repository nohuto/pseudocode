/*
 * XREFs of ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 * Callers:
 *     ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCopyProtectionSchemeSupported@DMMVIDPNPRESENTPATH@@QEAAEW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetCopyProtectionScheme@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?SetTargetAnalogCopyProtection@DMMVIDPNPRESENTPATH@@QEBAJXZ
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE a3,
        int a4)
{
  __int64 v4; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  VIDPN_MGR *v8; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rsi
  __int64 v18; // rbx
  __int64 result; // rax
  _QWORD *v20; // rax
  int v21; // eax
  bool v22; // zf
  int updated; // eax
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  DMMVIDPNTOPOLOGY *v26; // [rsp+60h] [rbp-10h]
  unsigned int v27; // [rsp+B0h] [rbp+40h] BYREF
  int v28; // [rsp+C8h] [rbp+58h]

  v28 = a4;
  v4 = a3;
  v6 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 12212;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 12220;
  }
  v7 = *((_QWORD *)a1 + 396);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12225;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v8 = *(VIDPN_MGR **)(v7 + 104);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 12239;
    return result;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v25, (__int64)v8);
  v24 = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v8);
  auto_rc<DMMVIDPN const>::reset(&v24, (__int64)ClientCommittedVidPnRef);
  if ( !v24 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12258;
    LODWORD(v15) = -1071774884;
    goto LABEL_26;
  }
  v10 = (DMMVIDPNTOPOLOGY *)(v24 + 96);
  v11 = 0LL;
  v26 = (DMMVIDPNTOPOLOGY *)(v24 + 96);
  while ( 1 )
  {
    v27 = -1;
    v12 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v10, v6, v11, &v27);
    v15 = v12;
    if ( v12 < 0 )
    {
      v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
      v20[3] = v11;
      v20[4] = v6;
      v20[5] = v10;
      v20[6] = v15;
      WdLogGlobalForLineNumber = 12285;
      goto LABEL_26;
    }
    v16 = v27;
    if ( v27 == -1 )
    {
      auto_rc<DMMVIDPN const>::reset(&v24, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 40));
      return 0LL;
    }
    Path = DMMVIDPNTOPOLOGY::FindPath(v10, v6, v27);
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 12305;
    }
    v18 = *(_QWORD *)(*((_QWORD *)Path + 12) + 96LL);
    if ( !v18 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 12314;
    }
    if ( (_DWORD)v4 == 1 )
    {
      if ( *((_DWORD *)Path + 43) != 2 )
      {
        goto LABEL_16;
      }
    }
    else if ( (_DWORD)v4 != 2
           || !*(_BYTE *)(v18 + 108)
           && !DMMVIDPNPRESENTPATH::IsCopyProtectionSchemeSupported(Path, D3DKMDT_VPPMT_MACROVISION_APSTRIGGER) )
    {
      goto LABEL_16;
    }
    if ( !DMMVIDPNPRESENTPATH::IsCopyProtectionSchemeSupported(
            Path,
            (enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE)v4) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 12353;
LABEL_24:
      LODWORD(v15) = -1071774970;
      goto LABEL_26;
    }
    v21 = DMMVIDPNPRESENTPATH::SetCopyProtectionScheme(Path, (enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE)v4);
    LODWORD(v15) = v21;
    if ( v21 == -1071774970 )
    {
      WdLogSingleEntry4(7LL, v4, v6, v16, (__int64)a1);
      WdLogGlobalForLineNumber = 12368;
      goto LABEL_24;
    }
    if ( v21 < 0 )
    {
      break;
    }
    v22 = *((_BYTE *)Path + 110) == 0;
    *((_DWORD *)Path + 44) = v28;
    if ( v22 )
    {
      updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath(Path, 0LL);
    }
    else
    {
      updated = DMMVIDPNPRESENTPATH::SetTargetAnalogCopyProtection(Path);
    }
    LODWORD(v15) = updated;
    if ( updated < 0 )
    {
      goto LABEL_26;
    }
LABEL_16:
    v10 = v26;
    ++v11;
  }
  WdLogSingleEntry4(2LL, v4, v6, v16, v21);
  WdLogGlobalForLineNumber = 12375;
LABEL_26:
  auto_rc<DMMVIDPN const>::reset(&v24, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 40));
  return (unsigned int)v15;
}
