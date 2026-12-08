/*
 * XREFs of ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DxgkInvalidateActiveVidPn
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmInvalidateActiveVidPn(
        DXGADAPTER *this,
        __int64 a2,
        void *a3,
        UINT a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  DXGK_RECOMMENDFUNCTIONALVIDPN_REASON v7; // esi
  __int64 v9; // rax
  struct _KTHREAD **v10; // r12
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  char v17; // r14
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v19; // r13
  __int64 v20; // rsi
  _QWORD *v21; // rsi
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  int v25; // edi
  struct DMMVIDPN *v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  struct DMMVIDPN *v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  unsigned int v31; // [rsp+B0h] [rbp+30h]
  int v32; // [rsp+D8h] [rbp+58h]

  v7 = (int)a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 10510;
  if ( this )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10530;
    }
    v9 = *((_QWORD *)this + 396);
    if ( v9 )
    {
      v10 = *(struct _KTHREAD ***)(v9 + 104);
      if ( !v10 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        result = 3223192373LL;
        WdLogGlobalForLineNumber = 10549;
        return result;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v29, *(_QWORD *)(v9 + 104));
      v26 = 0LL;
      v28 = 0LL;
      v12 = VIDPN_MGR::RecommendFunctionalVidPn(v10, v7, a3, a4, &v28);
      v15 = v12;
      if ( v12 >= 0 )
      {
        auto_rc<DMMVIDPN>::reset((__int64 *)&v26, (__int64)v28);
        v15 = (__int64)v26;
        v17 = 0;
        if ( v7 == DXGK_RFVR_HOTKEY )
        {
          v17 = 1;
          if ( v26 == (struct DMMVIDPN *)-96LL )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10594;
          }
          v27 = 0LL;
          ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)v10);
          auto_rc<DMMVIDPN const>::reset(&v27, (__int64)ClientCommittedVidPnRef);
          if ( v27 )
          {
            v19 = (DMMVIDPNTOPOLOGY *)(v27 + 96);
            if ( v27 == -96 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 10613;
            }
            if ( *((_QWORD *)v19 + 5) == *(_QWORD *)(v15 + 136) )
            {
              v20 = *(_QWORD *)(v15 + 120);
              v30 = v15 + 120;
              if ( v20 == v15 + 120 )
              {
                goto LABEL_28;
              }
              v21 = (_QWORD *)(v20 - 8);
              if ( !v21 )
              {
                goto LABEL_28;
              }
              do
              {
                v31 = *(_DWORD *)(v21[11] + 24LL);
                v22 = *(_DWORD *)(v21[12] + 24LL);
                v32 = v22;
                if ( v31 == -1 )
                {
                  WdLogSingleEntry0(1LL);
                  v22 = v32;
                  WdLogGlobalForLineNumber = 10631;
                }
                if ( v22 == -1 )
                {
                  WdLogSingleEntry0(1LL);
                  v22 = v32;
                  WdLogGlobalForLineNumber = 10632;
                }
                if ( !DMMVIDPNTOPOLOGY::FindPath(v19, v31, v22) )
                {
                  break;
                }
                v23 = v21[1];
                v21 = (_QWORD *)(v23 - 8);
                if ( v23 == v30 )
                {
                  v21 = 0LL;
                }
              }
              while ( v21 );
              if ( !v21 )
              {
LABEL_28:
                v17 = 0;
              }
            }
          }
          auto_rc<DMMVIDPN const>::reset(&v27, 0LL);
          if ( v17 )
          {
            WdLogSingleEntry1(7LL, v15);
            WdLogGlobalForLineNumber = 10661;
          }
        }
        v24 = VIDPN_MGR::CommitVidPnViaSDC(v10, (struct DMMVIDPN *)v15, v17, a5);
        v25 = v24;
        if ( v24 >= 0 )
        {
          auto_rc<DMMVIDPN>::reset((__int64 *)&v26, 0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v29 + 40));
          return 0LL;
        }
        WdLogSingleEntry2(2LL, v15, v24);
        WdLogGlobalForLineNumber = 10675;
        LODWORD(v15) = v25;
      }
      else
      {
        v16 = WdLogNewEntry5_WdTrace(v14, v13);
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = v15;
        WdLogGlobalForLineNumber = 10576;
      }
      auto_rc<DMMVIDPN>::reset((__int64 *)&v26, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v29 + 40));
      return (unsigned int)v15;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 10535;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10513;
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 10524;
  }
  return 3223191554LL;
}
