/*
 * XREFs of ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkPersistPathsModality
 * Callees:
 *     ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsSubsetOf@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 *     _guard_dispatch_icall
 *     DxgkInvalidateQdcCacheOnlyDatabase
 */

__int64 __fastcall CCD_TOPOLOGY::Persist(CCD_TOPOLOGY *this, __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  struct CCD_BTL *v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // edx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  unsigned int v13; // edx
  struct CCD_BTL *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  struct CCD_BTL *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  _QWORD *v23; // rax
  int v24; // eax
  struct _STRING *v25; // rax
  struct D3DKMT_GETPATHSMODALITY *v26; // r8
  STRING *ConnectedSetStr; // rax
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  struct CCD_BTL *v31; // rax
  int v32; // eax
  struct _STRING v33; // [rsp+30h] [rbp-50h] BYREF
  int v34; // [rsp+40h] [rbp-40h] BYREF
  __int128 v35; // [rsp+48h] [rbp-38h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h]
  __int16 v37; // [rsp+60h] [rbp-20h]
  __int128 v38; // [rsp+68h] [rbp-18h]

  v3 = (unsigned int)a2;
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    WdLogNewEntry5_WdTrace(this, a2);
    result = 0LL;
    WdLogGlobalForLineNumber = 3152;
    return result;
  }
  if ( !*((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
  {
    WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
    WdLogGlobalForLineNumber = 3165;
    DxgkLogCodePointPacket(0x3Fu, 0, v3, 0xC0000001, 0LL);
    return 3221225473LL;
  }
  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v37 = 0;
  v5 = CCD_BTL::Global();
  v6 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, int *))v5)(v5, &v34);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v34) )
    {
      WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v3);
      v8 = 2;
      WdLogGlobalForLineNumber = 3191;
LABEL_9:
      DxgkLogCodePointPacket(0x3Fu, v8, v3, 0xC000022E, 0LL);
      v7 = -1073741266;
      goto LABEL_38;
    }
    if ( (v3 & 0x40000000) == 0 )
    {
      v9 = CCD_TOPOLOGY::VerifyConnectivityHash(this, (const struct CCD_SET_STRING_ID *)&v34);
      v7 = v9;
      if ( v9 == -1073741266 )
      {
        WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v3);
        v8 = 3;
        WdLogGlobalForLineNumber = 3205;
        goto LABEL_9;
      }
      if ( v9 < 0 )
      {
        WdLogSingleEntry3(2LL, v9, *((_QWORD *)this + 8), v3);
        v10 = 3;
        WdLogGlobalForLineNumber = 3215;
LABEL_15:
        DxgkLogCodePointPacket(0x3Fu, v10, v3, v7, 0LL);
        goto LABEL_38;
      }
    }
    if ( (int)v3 < 0 )
    {
      v10 = 4;
      goto LABEL_15;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData && *((_BYTE *)SessionData + 18498) )
    {
      v13 = 9;
LABEL_37:
      DxgkLogCodePointPacket(0x3Fu, v13, v3, v7, 0LL);
      DxgkInvalidateQdcCacheOnlyDatabase();
      goto LABEL_38;
    }
    v14 = CCD_BTL::Global();
    if ( *((struct CCD_BTL **)v14 + 17) != (struct CCD_BTL *)((char *)v14 + 136) )
    {
      v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15);
      v17[3] = v3;
      LODWORD(v3) = v3 | 1;
      v17[4] = this;
      v17[5] = *((_QWORD *)this + 8);
      WdLogGlobalForLineNumber = 3245;
      v18 = CCD_BTL::Global();
      CDS_JOURNAL::Purge((struct CCD_BTL *)((char *)v18 + 112));
    }
    if ( (v3 & 1) == 0 )
    {
      v19 = CCD_STORE::ForTopology(this, anonymous_namespace_::_UpdateTimestampTopologySetCallback, (__int64)this, 0);
      v22 = v19;
      if ( v19 >= 0 )
      {
LABEL_31:
        if ( CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v34) )
        {
          ConnectedSetStr = (STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v34);
          v29 = CCD_STORE::_ForSetSubkey<CCD_STORE::CONNECTED_SET_DESCRIPTOR>(
                  v28,
                  ConnectedSetStr,
                  (int (__fastcall *)(_BYTE *, __int64))&anonymous_namespace_::_UpdateConnectedSetCallback,
                  (__int64)this);
          v30 = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry4(2LL, v29, (__int64)&v35, (__int64)this, *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 3311;
            DxgkLogCodePointPacket(0x3Fu, 6u, v3, v30, 0LL);
          }
        }
        v31 = CCD_BTL::Global();
        v32 = CCD_TOPOLOGY::CopyInheritScope((void **)v31 + 1, this);
        v7 = v32;
        if ( v32 < 0 )
        {
          WdLogSingleEntry3(2LL, v32, (__int64)this, *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 3327;
          DxgkLogCodePointPacket(0x3Fu, 7u, v3, v7, 0LL);
          v7 = 0;
        }
        v13 = 8;
        goto LABEL_37;
      }
      v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v21, v20);
      v23[3] = v22;
      v23[4] = this;
      v23[5] = *((_QWORD *)this + 8);
      WdLogGlobalForLineNumber = 3267;
    }
    v24 = CCD_STORE::ForTopology(this, anonymous_namespace_::_SaveTopologySetCallback, (__int64)this, 1);
    v7 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry3(2LL, v24, (__int64)this, *((_QWORD *)this + 8));
      WdLogGlobalForLineNumber = 3279;
      DxgkLogCodePointPacket(0x3Fu, 5u, v3, v7, 0LL);
      goto LABEL_38;
    }
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) )
    {
      v25 = (struct _STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v34);
      v26 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
      v33 = *v25;
      LogCddDatabaseAccessPacket(0, v7, v26, &v33, 0);
    }
    goto LABEL_31;
  }
  WdLogSingleEntry3(2LL, v6, (__int64)this, *((_QWORD *)this + 8));
  WdLogGlobalForLineNumber = 3178;
  DxgkLogCodePointPacket(0x3Fu, 1u, v3, v7, 0LL);
LABEL_38:
  CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v34);
  return v7;
}
