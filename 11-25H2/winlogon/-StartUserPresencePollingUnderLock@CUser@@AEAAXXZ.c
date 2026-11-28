/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E380
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003E300 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140037330 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14003A600 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003C698 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??2@YAPEAX_K@Z @ 0x140065B94 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     WPP_SF_I @ 0x1400979A4 (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r12d
  __int64 v2; // rbx
  signed int v4; // edi
  ULONG ActiveConsoleId; // eax
  ULONG v6; // ebx
  ULONG v7; // r13d
  CUser *v8; // rcx
  _BYTE *v9; // rax
  char *v10; // rbx
  const GUID *v11; // r15
  __int64 v12; // rdx
  BOOL IsGoodbyeAllowed; // eax
  CUser *v14; // rcx
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // ebx
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  NTSTATUS v20; // eax
  CUser *v21; // rcx
  unsigned __int16 v22; // dx
  NTSTATUS v23; // eax
  _TP_TIMER *v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  bool v27; // [rsp+40h] [rbp-C0h] BYREF
  bool v28; // [rsp+41h] [rbp-BFh] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v30; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v31; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  GUID RelatedActivityId; // [rsp+88h] [rbp-78h] BYREF
  void *UserData; // [rsp+98h] [rbp-68h] BYREF
  int v39; // [rsp+A0h] [rbp-60h]
  int v40; // [rsp+A4h] [rbp-5Ch]
  void *v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B4h] [rbp-4Ch]
  void *v44; // [rsp+C0h] [rbp-40h] BYREF
  int v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+CCh] [rbp-34h]
  void *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  GUID *p_RelatedActivityId; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  bool *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  _DWORD *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  bool *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  unsigned int *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  ULONG *p_ChangeStamp; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  ULONG *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]

  v1 = *((_DWORD *)this + 137);
  v2 = *((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  v28 = v1 != 0;
  v4 = 0;
  ActiveConsoleId = RtlGetActiveConsoleId();
  v6 = *(_DWORD *)(v2 + 88);
  v7 = ActiveConsoleId;
  ChangeStamp = v6;
  v27 = ActiveConsoleId == v6;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 200LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !qword_1400E4658 )
  {
    v9 = operator new(0x28uLL);
    if ( v9 )
    {
      *(_DWORD *)v9 = 0;
      v9[4] = 0;
      qword_1400E4658 = v9;
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      RelatedActivityId = (GUID)g_TSActivityId;
      v35 = (EVENT_DESCRIPTOR)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      v10 = (char *)qword_1400E4658;
      v11 = (const GUID *)((char *)qword_1400E4658 + 24);
      *(GUID *)((char *)qword_1400E4658 + 24) = RelatedActivityId;
      v10[4] = 1;
      if ( (unsigned int)dword_1400E0778 <= 4 )
        *(_OWORD *)(v10 + 8) = 0LL;
      else
        EtwEventActivityIdControl(3u, (LPGUID)(v10 + 8));
      *(_DWORD *)v10 = 1;
      if ( (unsigned int)dword_1400E0778 > 4 )
      {
        if ( !v10[4] || !*((_DWORD *)v10 + 6) && !*((_DWORD *)v10 + 7) && !*((_DWORD *)v10 + 8) && !*((_DWORD *)v10 + 9) )
          v11 = 0LL;
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData = off_1400E0780;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        v39 = *(unsigned __int16 *)off_1400E0780;
        v41 = &unk_1400CD32D;
        v40 = 2;
        v42 = 42;
        v43 = 1;
        v30 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          &EventDescriptor,
          (LPCGUID)(v10 + 8),
          v11,
          2u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      v6 = ChangeStamp;
    }
    else
    {
      qword_1400E4658 = 0LL;
    }
    v8 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      v12 = 201LL;
LABEL_26:
      WPP_SF_(*((_QWORD *)v8 + 2), v12, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      goto LABEL_95;
    }
    goto LABEL_95;
  }
  if ( v7 == v6 )
  {
    IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)this);
    *((_DWORD *)this + 158) = IsGoodbyeAllowed;
    *((_DWORD *)this + 159) = 1;
    if ( !IsGoodbyeAllowed )
    {
      v4 = -1073741637;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = 203LL;
        goto LABEL_26;
      }
      goto LABEL_95;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
    }
    *((_QWORD *)this + 69) = 30000LL;
    *((_DWORD *)this + 143) = 0;
    *((_DWORD *)this + 142) = 0;
    CUser::GetUserPresenceMonitorConfiguration(v14, (unsigned __int64 *)this + 69, (int *)this + 143);
    v15 = NaDynamicLockStart();
    v4 = v15;
    if ( v15 < 0 )
    {
      if ( (v15 & 0x1FFF0000) == 0x70000 )
      {
        v4 = (unsigned __int16)v15;
        if ( (_WORD)v15 )
          v4 = (unsigned __int16)v15 | 0xC0070000;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCDu,
          (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
          v4);
      }
      goto LABEL_95;
    }
    *((_DWORD *)this + 136) = 1;
    ChangeStamp = 0;
    v16 = RtlQueryWnfStateData(
            &ChangeStamp,
            WNF_PO_DISPLAY_REQUEST_ACTIVE,
            DisplayRequestActivityWNFCallback,
            this,
            0LL);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v16 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)this + 75,
              WNF_PO_DISPLAY_REQUEST_ACTIVE,
              0,
              DisplayRequestActivityWNFCallback,
              this,
              0LL,
              0,
              0);
      v17 = v16;
      if ( v16 >= 0 )
        goto LABEL_64;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        goto LABEL_64;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_60:
        if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x20) != 0 && *((_BYTE *)v18 + 25) >= 2u )
          WPP_SF_d(*((_QWORD *)v18 + 2), 0xCEu, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v17);
LABEL_64:
        v31 = 0;
        v20 = RtlQueryWnfStateData(&v31, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, this, 0LL);
        v4 = v20;
        if ( v20 >= 0 )
        {
          v20 = RtlSubscribeWnfStateChangeNotification(
                  (PVOID *)this + 72,
                  WNF_NASV_USER_PRESENT,
                  0,
                  UserPresenceWNFCallback,
                  this,
                  0LL,
                  0,
                  0);
          v21 = WPP_GLOBAL_Control;
          v4 = v20;
          if ( v20 >= 0 )
            goto LABEL_80;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            goto LABEL_75;
          }
          v22 = 226;
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
          {
LABEL_79:
            v4 = 0;
LABEL_80:
            *((_QWORD *)this + 70) = *((_QWORD *)this + 69) + GetTickCount64();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 208LL);
            }
            if ( *((_QWORD *)this + 73)
              || (v23 = TpAllocTimer((PTP_TIMER *)this + 73, CUser::UserPresenceCallback, this, 0LL), v4 = v23, v23 >= 0) )
            {
              v24 = (_TP_TIMER *)*((_QWORD *)this + 73);
              DueTime.QuadPart = -10000LL * *((_QWORD *)this + 69);
              TpSetTimer(v24, &DueTime, 0, 0);
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 210LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
              }
              *((_DWORD *)this + 137) = 2;
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xD1u,
                (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
                v23);
            }
            goto LABEL_95;
          }
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
LABEL_75:
            if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 0x20) != 0 && *((_BYTE *)v21 + 25) >= 2u )
              WPP_SF_d(*((_QWORD *)v21 + 2), 0xCFu, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v4);
            goto LABEL_79;
          }
          v22 = 225;
        }
        WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v20);
        v21 = WPP_GLOBAL_Control;
        goto LABEL_75;
      }
      v19 = 229;
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        goto LABEL_64;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        goto LABEL_60;
      v19 = 228;
    }
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v16);
    v18 = WPP_GLOBAL_Control;
    goto LABEL_60;
  }
  v4 = -1073741637;
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    v12 = 202LL;
    goto LABEL_26;
  }
LABEL_95:
  if ( qword_1400E4658 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      ChangeStamp = *((_DWORD *)this + 143);
      *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)this + 69);
      v30 = *((_DWORD *)this + 158);
      v25 = *((_QWORD *)this + 9);
      v31 = v4;
      v35.Keyword = 0x400000000000LL;
      v67 = 4LL;
      v26 = *(_DWORD *)(v25 + 88);
      v66 = &v31;
      p_ChangeStamp = &ChangeStamp;
      p_EventDescriptor = &EventDescriptor;
      v60 = &v30;
      v58 = &v27;
      v56 = v32;
      v54 = &v28;
      v52 = &v36;
      p_RelatedActivityId = &RelatedActivityId;
      *(_DWORD *)&v35.Level = 5;
      v44 = off_1400E0780;
      v32[0] = v26;
      v36 = 0x1000000LL;
      v65 = 4LL;
      v63 = 8LL;
      v61 = 4LL;
      v59 = 1LL;
      v57 = 4LL;
      v55 = 1LL;
      v53 = 8LL;
      v51 = 16LL;
      *(_DWORD *)&v35.Id = 184549376;
      v45 = *(unsigned __int16 *)off_1400E0780;
      v47 = &unk_1400CD25E;
      v46 = 2;
      v48 = 195;
      v49 = 1;
      v32[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &v35,
        (LPCGUID)((char *)qword_1400E4658 + 8),
        &RelatedActivityId,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)&v44);
    }
  }
  if ( v4 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
