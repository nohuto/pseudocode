/*
 * XREFs of ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ??0CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAA@PEAVCCD_TOPOLOGY@@@Z
 *     ??1CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CheckResolvedTopologyForVirtualModeConsistency@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 *     ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?GetTopologyForClass@CCD_BTL_FULL@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?QueryConnectedSetHash@CCD_SET_STRING_ID@@QEBAJPEAUD3DKMT_HASH@@@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     _CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags
 *     _guard_dispatch_icall
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkWriteDiagEntry
 *     memmove
 */

__int64 __fastcall CCD_TOPOLOGY::RetrievePersisted(CCD_TOPOLOGY *this, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  int v6; // ebx
  int v8; // eax
  bool v9; // r14
  __int64 v10; // rbx
  struct CCD_BTL *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r14d
  void **ModalitySetId; // rax
  int v18; // ebx
  __int64 *v19; // r14
  char *v20; // rax
  struct _DXGK_DIAG_HEADER *v21; // rbx
  size_t v22; // r8
  const void *v23; // rdx
  struct _STRING *ConnectedSetStr; // rax
  struct D3DKMT_GETPATHSMODALITY *v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int TopologyForClass; // eax
  bool GlobalRawmodeFlag; // al
  int v30; // eax
  __int64 *v31; // rbx
  _QWORD *v32; // rax
  struct CCD_BTL *v33; // rax
  __int64 v34; // r8
  int v35; // eax
  int TopologyClass; // eax
  int v37; // ecx
  int active; // eax
  int ConnectedSetHash; // eax
  __int64 v40; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v41; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 v42; // [rsp+64h] [rbp-A4h] BYREF
  __m128i v43; // [rsp+68h] [rbp-A0h]
  __m256i v44; // [rsp+78h] [rbp-90h] BYREF
  __int16 v45; // [rsp+98h] [rbp-70h]
  __int128 v46; // [rsp+A0h] [rbp-68h]
  int v47; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-50h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  __int16 v50; // [rsp+D0h] [rbp-38h]
  __int128 v51; // [rsp+D8h] [rbp-30h]
  struct _STRING v52; // [rsp+E8h] [rbp-20h] BYREF
  struct CCD_TOPOLOGY *v53[26]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v54[12]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v55; // [rsp+1D4h] [rbp+CCh]
  bool v56; // [rsp+2E0h] [rbp+1D8h] BYREF

  v4 = a2;
  v5 = 0LL;
  v6 = 0;
  HIDWORD(v40) = 0;
  v8 = DxgkAcquireSessionModeChangeLock(0);
  LODWORD(v41) = v8;
  v9 = v8 >= 0;
  v56 = v8 >= 0;
  if ( v8 >= 0 )
  {
    v44.m256i_i32[0] = 0;
    memset(&v44.m256i_u64[1], 0, 24);
    v46 = 0LL;
    v45 = 0;
    v12 = CCD_BTL::Global();
    v13 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, __m256i *))v12)(v12, &v44);
    v16 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry4(2LL, v13, (__int64)this, *((_QWORD *)this + 8), v4);
      WdLogGlobalForLineNumber = 2531;
LABEL_66:
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v44);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v56);
      CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags((_DWORD *)&v40 + 1);
      return (unsigned int)v16;
    }
    if ( (v4 & 0x20) != 0 )
    {
      if ( !*((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
      {
        WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
        WdLogGlobalForLineNumber = 2546;
        v16 = -1073741823;
        goto LABEL_66;
      }
      CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v53, this);
      if ( (v4 & 0x2000) != 0 )
      {
        ModalitySetId = CCD_TOPOLOGY::GetModalitySetId((void **)this);
        v47 = 0;
        v49 = 0LL;
        v50 = 0;
        v48 = 0LL;
        v51 = 0LL;
        CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)&v47, (__int64)ModalitySetId);
        v18 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
                (CCD_RECENT_TOPOLOGY_RETRIEVER *)v53,
                (const struct CCD_SET_STRING_ID *)&v44,
                (const struct CCD_SET_STRING_ID *)&v47,
                v4 & 0xF,
                (v4 & 0x1000) != 0);
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v47);
      }
      else
      {
        v18 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(v53, this, v4 & 0xF, (v4 & 0x1000) != 0);
      }
      v16 = -1073741275;
      if ( v18 == -1073741275 )
      {
        HIDWORD(v40) = 2;
        WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 8), v4);
        WdLogGlobalForLineNumber = 2574;
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v53);
        goto LABEL_66;
      }
      if ( v18 < 0 )
      {
        WdLogSingleEntry4(2LL, v18, (__int64)this, *((_QWORD *)this + 8), v4);
        WdLogGlobalForLineNumber = 2587;
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v53);
        goto LABEL_65;
      }
      HIDWORD(v40) = 1;
      CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v53);
      v19 = (__int64 *)((char *)this + 64);
LABEL_56:
      LODWORD(v41) = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(this, (enum CCD_TOPOLOGY_CLASS *)&v41);
      if ( TopologyClass >= 0 )
      {
        v37 = v41;
      }
      else
      {
        WdLogSingleEntry3(2LL, TopologyClass, (__int64)this, *v19);
        v37 = 0;
        WdLogGlobalForLineNumber = 2808;
        LODWORD(v41) = 0;
      }
      *(_DWORD *)(*v19 + 32) = v37;
      active = CCD_TOPOLOGY::_FillPathsActiveFlags(this);
      if ( active < 0
        || (active = CCD_TOPOLOGY::FillPathsTargetFlags(this), active < 0)
        || (active = CCD_TOPOLOGY::_CheckResolvedTopologyForVirtualModeConsistency(this), active < 0) )
      {
        v16 = active;
        goto LABEL_66;
      }
      ConnectedSetHash = CCD_SET_STRING_ID::QueryConnectedSetHash((CCD_SET_STRING_ID *)&v44, (struct D3DKMT_HASH *)*v19);
      v18 = ConnectedSetHash;
      if ( ConnectedSetHash < 0 )
      {
        WdLogSingleEntry4(2LL, ConnectedSetHash, (__int64)this, *v19, (unsigned int)v4);
        WdLogGlobalForLineNumber = 2846;
      }
LABEL_65:
      v16 = v18;
      goto LABEL_66;
    }
    if ( (v4 & 0x10000000) != 0 )
    {
      LODWORD(v4) = v4 | 1;
      v16 = -1073741275;
    }
    else
    {
      CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v54, this);
      v6 = 1;
      v16 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
              (CCD_RECENT_TOPOLOGY_RETRIEVER *)v54,
              (const struct CCD_SET_STRING_ID *)&v44,
              0LL,
              v4 & 0xF,
              (v4 & 0x1000) != 0);
      if ( v16 == -1073741789 )
      {
        if ( a3 )
        {
          *a3 = v55;
        }
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v54);
        goto LABEL_24;
      }
      if ( v16 >= 0 )
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) )
        {
          ConnectedSetStr = (struct _STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v44);
          v25 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
          v52 = *ConnectedSetStr;
          LogCddDatabaseAccessPacket(1, v16, v25, &v52, v4);
        }
        else
        {
          v41 = 0LL;
          DxgkLogCodePointPacket(9u, v4, v16, 0, 0LL);
        }
      }
      else
      {
        v43 = *(__m128i *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v44);
        HIDWORD(v40) = _mm_cvtsi128_si32(v43);
        LODWORD(v41) = WORD2(v40) + 57;
        v20 = (char *)operator new[]((unsigned int)v41, 0x63644356u, POOL_FLAG_PAGED);
        v21 = (struct _DXGK_DIAG_HEADER *)v20;
        if ( v20 )
        {
          v22 = WORD2(v40);
          v23 = (const void *)v43.m128i_i64[1];
          *(_DWORD *)v20 = 9;
          *((_DWORD *)v20 + 1) = v41;
          *((_DWORD *)v20 + 10) = 0;
          *((_QWORD *)v20 + 4) = 0LL;
          *((_QWORD *)v20 + 1) = 0LL;
          *((_OWORD *)v20 + 1) = 0LL;
          *((_DWORD *)v20 + 12) = v16;
          *((_DWORD *)v20 + 13) = v4;
          memmove(v20 + 56, v23, v22);
          DxgkWriteDiagEntry(v21);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
        }
        else
        {
          v41 = 0LL;
          DxgkLogCodePointPacket(0x1Bu, v4, v16, 0, 0LL);
        }
        v6 = 2;
      }
      HIDWORD(v40) = v6;
      CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v54);
      if ( v16 >= 0 )
      {
LABEL_45:
        v31 = (__int64 *)((char *)this + 64);
        v43.m128i_i64[0] = (unsigned int)v4;
        if ( v16 < 0 )
        {
          WdLogSingleEntry4(2LL, v16, (__int64)this, *v31, (unsigned int)v4);
          WdLogGlobalForLineNumber = 2751;
          goto LABEL_66;
        }
        v32 = (_QWORD *)WdLogNewEntry5_WdTrace(v15, v14);
        v19 = (__int64 *)((char *)this + 64);
        v32[3] = this;
        v32[4] = *v31;
        v32[5] = (unsigned int)v4;
        WdLogGlobalForLineNumber = 2759;
        if ( (v4 & 0xF) == 0xF )
        {
          v33 = CCD_BTL::Global();
          v35 = CDS_JOURNAL::CommitTo((struct CCD_BTL *)((char *)v33 + 112), this, v34, a3);
          v16 = -1073741789;
          if ( v35 == -1073741789 )
          {
            if ( a3 )
            {
              v5 = *a3;
            }
            WdLogSingleEntry5(3LL, v5, -1073741789LL, (__int64)this, *v31, v43.m128i_i64[0]);
            WdLogGlobalForLineNumber = 2774;
            goto LABEL_66;
          }
          if ( v35 == -1073741266 )
          {
            WdLogSingleEntry4(3LL, -1073741266LL, (__int64)this, *v31, (unsigned int)v4);
            WdLogGlobalForLineNumber = 2784;
            v19 = (__int64 *)((char *)this + 64);
          }
          else
          {
            v19 = (__int64 *)((char *)this + 64);
            if ( v35 < 0 )
            {
              WdLogSingleEntry4(2LL, v35, (__int64)this, *v31, (unsigned int)v4);
              WdLogGlobalForLineNumber = 2794;
            }
          }
        }
        goto LABEL_56;
      }
    }
    if ( (v4 & 0x80u) == 0LL )
    {
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v15, v14);
      v42 = 0;
      v26[3] = v16;
      v26[4] = this;
      v26[5] = *((_QWORD *)this + 8);
      v26[6] = (unsigned int)v4;
      WdLogGlobalForLineNumber = 2677;
      v43.m128i_i64[0] = (unsigned int)v4;
      CCD_BTL::Global();
      TopologyForClass = CCD_BTL_FULL::GetTopologyForClass(v27, v4 & 0xF, (void **)this, &v42);
      v16 = TopologyForClass;
      if ( TopologyForClass == -1073741789 )
      {
        if ( a3 )
        {
          *a3 = v42;
        }
        CCD_TOPOLOGY::_FillPathsActiveFlags(this);
        CCD_TOPOLOGY::FillPathsTargetFlags(this);
        HIDWORD(v40) = 0;
LABEL_24:
        v16 = -1073741789;
        goto LABEL_66;
      }
      if ( TopologyForClass < 0 )
      {
        HIDWORD(v40) = v6 | 8;
        WdLogSingleEntry4(2LL, TopologyForClass, (__int64)this, *((_QWORD *)this + 8), v43.m128i_i64[0]);
        WdLogGlobalForLineNumber = 2712;
        goto LABEL_66;
      }
      if ( (v4 & 0x4000000) != 0 )
      {
        GlobalRawmodeFlag = DxgkGetGlobalRawmodeFlag();
        v30 = CCD_TOPOLOGY::Functionalize(this, GlobalRawmodeFlag ? 0x20000 : 0, 1);
        v16 = v30;
        if ( v30 < 0 )
        {
          HIDWORD(v40) = v6 | 8;
          WdLogSingleEntry4(2LL, v30, (__int64)this, *((_QWORD *)this + 8), v43.m128i_i64[0]);
          WdLogGlobalForLineNumber = 2737;
          goto LABEL_66;
        }
      }
      HIDWORD(v40) = v6 | 4;
    }
    goto LABEL_45;
  }
  v10 = v8;
  WdLogSingleEntry1(2LL, v8);
  WdLogGlobalForLineNumber = 2519;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
    v10,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v9 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return (unsigned int)v41;
}
