/*
 * XREFs of ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 * Callers:
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AppendMonitorId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG2@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDriverIgnoreCCDDatabase@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::CreateMonitorSetId(
        struct _LUID *this,
        const struct _LUID *a2,
        __int64 a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // r14
  unsigned int CurrentProcessSessionId; // eax
  const wchar_t *v11; // r9
  __int64 v12; // rax
  DXGPROCESS *Current; // rax
  __int64 v15; // rdi
  DXGSESSIONDATA **SessionViewFromSource; // r15
  _WORD *v17; // r13
  unsigned __int16 v18; // di
  unsigned __int16 v19; // si
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v21; // r13
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rax
  VIDPN_MGR *v26; // r13
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v28; // rdi
  __int64 v29; // r12
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  unsigned __int16 *v35; // rbx
  int v36; // eax
  __int16 v37; // di
  _QWORD *v38; // rax
  __int64 psz; // [rsp+28h] [rbp-D8h]
  __int64 psza; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v42[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v45[2]; // [rsp+68h] [rbp-98h]
  unsigned int v46[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  _BYTE v50[144]; // [rsp+90h] [rbp-70h] BYREF

  v48 = a3;
  LODWORD(v4) = 0;
  v5 = (unsigned int)a2;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 213;
    LODWORD(v12) = PsGetCurrentProcessSessionId();
    v11 = L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.";
    psz = -1073741811LL;
    v12 = (unsigned int)v12;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v12, psz, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  v15 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    v11 = L"Failed to get current DXGPROCESS";
    v12 = 224LL;
    WdLogGlobalForLineNumber = 224;
    psz = 0LL;
    goto LABEL_3;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v15);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225506LL;
  }
  else
  {
    SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, this, v5);
    if ( !SessionViewFromSource )
    {
      WdLogSingleEntry3(2LL, v5, this->HighPart, this->LowPart);
      LowPart = this->LowPart;
      psza = this->HighPart;
      WdLogGlobalForLineNumber = 250;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.",
        v5,
        psza,
        LowPart,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( a4 )
    {
      LOBYTE(a4->Length) = 0;
    }
    v17 = (_WORD *)v48;
    if ( (*(_BYTE *)(v48 + 2) & 1) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 261;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"io_MonitorId->MaximumLength % sizeof(WCHAR) == 0",
        261LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = *(_WORD *)(v48 + 2) >> 1;
    v19 = v18;
    v47 = *(STRSAFE_PCNZWCH *)(v48 + 8);
    PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
    *(_QWORD *)v45 = PrimaryDisplaySource;
    if ( PrimaryDisplaySource )
    {
      v21 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
      if ( !v21 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 276;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 276LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( !*(_QWORD *)(v21 + 3168) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 277;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          277LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v22 = *(_QWORD *)(v21 + 412);
      *(_QWORD *)v46 = v22;
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, (struct DXGADAPTER *const)v21, 0LL);
      v23 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
      v24 = v23;
      if ( v23 >= 0 )
      {
        if ( a4 )
        {
          LOBYTE(a4->Length) = (unsigned int)ADAPTER_DISPLAY::GetDriverIgnoreCCDDatabase(*(ADAPTER_DISPLAY **)(v21 + 3168)) != 0;
        }
        v45[0] = *(_DWORD *)(*(_QWORD *)v45 + 16LL);
        v25 = *(_QWORD *)(v21 + 3168);
        v26 = *(VIDPN_MGR **)(v25 + 104);
        if ( v26 )
        {
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v44, *(_QWORD *)(v25 + 104));
          *(_QWORD *)&v43[1] = 0LL;
          ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v26);
          auto_rc<DMMVIDPN const>::reset((__int64 *)&v43[1], (__int64)ClientCommittedVidPnRef);
          if ( *(_QWORD *)&v43[1] )
          {
            v24 = *(_QWORD *)&v43[1] + 96LL;
            v29 = 0LL;
            v49 = *(_QWORD *)&v43[1] + 96LL;
            while ( 1 )
            {
              v43[0] = -1;
              v30 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPNTOPOLOGY *)v24, v45[0], v29, v43);
              v4 = v30;
              if ( v30 < 0 )
              {
                break;
              }
              if ( v43[0] == -1 )
              {
                auto_rc<DMMVIDPN const>::reset((__int64 *)&v43[1], 0LL);
                DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
                v17 = (_WORD *)v48;
                goto LABEL_48;
              }
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v26 + 15) + 72LL));
              v33 = *((_QWORD *)v26 + 15);
              TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v33, v43[0]);
              if ( TargetById && *((_DWORD *)TargetById + 23) )
              {
                if ( v33 )
                {
                  ReferenceCounted::Release((ReferenceCounted *)(v33 + 64));
                }
              }
              else
              {
                if ( v33 )
                {
                  ReferenceCounted::Release((ReferenceCounted *)(v33 + 64));
                }
                v35 = (unsigned __int16 *)v47;
                v42[0] = 0;
                if ( v19 && v19 != v18 )
                {
                  v36 = RtlStringCchCopyW((char *)v47, v19, (char *)L"^");
                  LODWORD(v24) = v36;
                  if ( v36 == -2147483643 )
                  {
                    LODWORD(v24) = -1073741789;
LABEL_46:
                    auto_rc<DMMVIDPN const>::reset((__int64 *)&v43[1], 0LL);
                    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
                    goto LABEL_52;
                  }
                  if ( v36 < 0 )
                  {
                    goto LABEL_46;
                  }
                  --v19;
                  ++v35;
                }
                LODWORD(v24) = DpiPersistence::AppendMonitorId(
                                 (DpiPersistence *)v43[0],
                                 v46,
                                 (struct _LUID *)v26,
                                 (struct VIDPN_MGR *)v19,
                                 v42,
                                 v35);
                if ( (int)v24 < 0 )
                {
                  goto LABEL_46;
                }
                v19 -= v42[0];
                v24 = v49;
                v47 = &v35[v42[0]];
              }
              ++v29;
            }
            v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v32, v31);
            v38[4] = v45[0];
            v38[3] = v29;
            v38[5] = v24;
            v38[6] = v4;
            WdLogGlobalForLineNumber = 349;
            auto_rc<DMMVIDPN const>::reset((__int64 *)&v43[1], 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
            LODWORD(v24) = v4;
          }
          else
          {
            v28 = (int)v46[1];
            WdLogSingleEntry2(2LL, (int)v46[1], (unsigned int)v22);
            WdLogGlobalForLineNumber = 325;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Client VidPN is not set on adapter 0x%I64x%08I64x (i.e. no user initiated mode changes took place yet)",
              v28,
              (unsigned int)v22,
              0LL,
              0LL,
              0LL);
            auto_rc<DMMVIDPN const>::reset((__int64 *)&v43[1], 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
            LODWORD(v24) = -1071774884;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (int)v46[1], (unsigned int)v22);
          WdLogGlobalForLineNumber = 308;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Specified display adapter 0x%I64x%08I64x does not have a valid VidPN manager associated with it",
            (int)v46[1],
            (unsigned int)v22,
            0LL,
            0LL,
            0LL);
          LODWORD(v24) = -1071774923;
        }
      }
      else
      {
        WdLogSingleEntry3(2LL, v23, (int)v46[1], (unsigned int)v22);
        WdLogGlobalForLineNumber = 288;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed (0x%I64x) to acquire shared access for adapter LUID: 0x%I64x%08I64x",
          v24,
          (int)v46[1],
          (unsigned int)v22,
          0LL,
          0LL);
      }
LABEL_52:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
      return (unsigned int)v24;
    }
    else
    {
LABEL_48:
      v37 = v18 - v19;
      *v17 = 2 * v37;
      if ( !(2 * v37) )
      {
        LODWORD(v4) = -1073741637;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 415;
      }
      return (unsigned int)v4;
    }
  }
}
