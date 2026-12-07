/*
 * XREFs of ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTSOURCE@@@@QEBAPEAVDMMVIDEOPRESENTSOURCE@@I@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateGammaRampOnVidPnSource(DXGADAPTER *a1, unsigned int a2, const struct DXGK_GAMMA_RAMP *a3)
{
  __int64 v3; // r15
  __int64 v5; // rdi
  __int64 v6; // r14
  VIDPN_MGR *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r13
  ReferenceCounted *v11; // rcx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v13; // r14
  __int64 i; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  DMMVIDPNPRESENTPATH *Path; // rsi
  int updated; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax
  _QWORD *v23; // rax
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF

  v3 = a2;
  v5 = (__int64)a1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 8865;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8873;
  }
  v6 = *(_QWORD *)(v5 + 3168);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 8878;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v7 = *(VIDPN_MGR **)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v24, (__int64)v7);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v7 + 14) + 72LL));
    v8 = *((_QWORD *)v7 + 14);
    v9 = IndexedSet<DMMVIDEOPRESENTSOURCE>::FindById(v8, v3);
    v10 = v9;
    if ( v9 )
    {
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
      }
      v11 = *(ReferenceCounted **)(v9 + 128);
      if ( v11 )
      {
        ReferenceCounted::Release(v11);
      }
      *(_QWORD *)(v10 + 128) = a3;
      if ( v8 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v8 + 64));
      }
      v26 = 0LL;
      ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
      auto_rc<DMMVIDPN const>::reset(&v26, (__int64)ClientCommittedVidPnRef);
      if ( v26 )
      {
        v13 = (DMMVIDPNTOPOLOGY *)(v26 + 96);
        for ( i = 0LL; ; ++i )
        {
          v25 = -1;
          v15 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v13, v3, i, &v25);
          v5 = v15;
          if ( v15 < 0 )
          {
            v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v16);
            v23[3] = i;
            v23[4] = v3;
            v23[5] = v13;
            v23[6] = v5;
            WdLogGlobalForLineNumber = 8959;
            goto LABEL_30;
          }
          if ( v25 == -1 )
          {
            auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
            return 0LL;
          }
          Path = DMMVIDPNTOPOLOGY::FindPath(v13, v3, v25);
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 8979;
          }
          updated = DMMVIDPNPRESENTPATH::UpdateGammaRamp(Path);
          LODWORD(v5) = updated;
          if ( updated < 0 )
          {
            break;
          }
          LODWORD(v5) = DMMVIDPNPRESENTPATH::SetDriverGammaRamp(Path, 0LL);
          if ( (int)v5 < 0 )
          {
            goto LABEL_30;
          }
        }
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v21, v20) + 24) = updated;
        WdLogGlobalForLineNumber = 8989;
LABEL_30:
        auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
      }
      else
      {
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 8932;
        auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
        LODWORD(v5) = -1071774884;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 8913;
      if ( v8 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v8 + 64));
      }
      LODWORD(v5) = -1071774972;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
    return (unsigned int)v5;
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 8892;
  }
  return result;
}
