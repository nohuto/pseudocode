/*
 * XREFs of VidSchDdiNotifyInterruptWorker
 * Callers:
 *     ?VidSchiCallNotifyInterruptAtISR@@YAEPEAX@Z
 *     VidSchDdiNotifyInterrupt
 * Callees:
 *     ?MapVidPnTargetToVidPnSource@ADAPTER_DISPLAY@@QEAAII@Z
 *     ?VidSchiValidatePageFaultFlags@@YAXW4_DXGK_PAGE_FAULT_FLAGS@@@Z
 *     ?VidSchiVerifyDriverReportedFenceId@@YAHPEAU_VIDSCH_NODE@@KHPEAK@Z
 *     DxgkLogInternalTriageEvent
 *     LogPageFaultInformation
 *     McTemplateK0qq_EtwWriteTransfer
 *     VidSchiProcessIsrCompletedPacket
 *     VidSchiProcessIsrFaultedPacket
 *     VidSchiProcessIsrGpuEngineTimeout
 *     VidSchiProcessIsrHwQueuePageFaulted
 *     VidSchiProcessIsrMonitoredFenceSignaled
 *     VidSchiProcessIsrNativeFenceSignaled
 *     VidSchiProcessIsrPreemptedPacket
 *     VidSchiProcessIsrSchedulingLogFull
 *     VidSchiProcessIsrSuspendContextCompleted
 *     VidSchiProcessIsrVSync
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchDdiNotifyInterruptWorker(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // edx
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 *v29; // rbp
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // eax
  int v33; // ebx
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // ebp
  PSLIST_ENTRY v46; // rbx
  unsigned int v47; // eax
  __int64 v48; // r8
  __int64 *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 *v54; // r15
  __int64 v55; // r15
  unsigned __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r9
  int v60; // ecx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  PSLIST_ENTRY v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r8
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // [rsp+20h] [rbp-58h]
  __int64 v75; // [rsp+20h] [rbp-58h]
  __int64 v76; // [rsp+20h] [rbp-58h]
  __int64 v77; // [rsp+28h] [rbp-50h]
  unsigned int v78; // [rsp+80h] [rbp+8h] BYREF
  __int64 v79; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 744);
  v78 = 0;
  v5 = *(_DWORD *)a2;
  v7 = a1;
  if ( v5 <= 0x12 )
  {
    v8 = 263304;
    if ( _bittest(&v8, v5) )
    {
      if ( (*(_DWORD *)(v3 + 36) & 0x10) != 0 && (*(_BYTE *)(v3 + 3268) & 8) == 0 )
      {
        v16 = 0;
        if ( *(_DWORD *)(v3 + 80) <= 1u || (*(_DWORD *)(a2 + 72) & 1) == 0 )
        {
LABEL_23:
          v17 = VidSchiProcessIsrVSync(
                  (_SLIST_HEADER *)v3,
                  (struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *)a2,
                  v16,
                  (LARGE_INTEGER)SharedUserData.TickCountQuad);
          if ( v17 == -1 || v17 >= *(_DWORD *)(v3 + 40) )
          {
            v24 = *(unsigned int *)(v3 + 6288);
            *(_QWORD *)(v3 + 8 * v24 + 6296) = SharedUserData.TickCountQuad;
            v25 = 10 * v24;
            *(_OWORD *)(v3 + 8 * v25 + 6328) = *(_OWORD *)a2;
            *(_OWORD *)(v3 + 8 * v25 + 6344) = *(_OWORD *)(a2 + 16);
            *(_OWORD *)(v3 + 8 * v25 + 6360) = *(_OWORD *)(a2 + 32);
            *(_OWORD *)(v3 + 8 * v25 + 6376) = *(_OWORD *)(a2 + 48);
            *(_OWORD *)(v3 + 8 * v25 + 6392) = *(_OWORD *)(a2 + 64);
            *(_DWORD *)(v3 + 6288) = ((unsigned __int8)*(_DWORD *)(v3 + 6288) + 1) & 3;
          }
          else
          {
            _mm_lfence();
            v18 = *(_QWORD *)(v3 + 8LL * v17 + 3432);
            v19 = *(unsigned int *)(v18 + 44492);
            *(_QWORD *)(v18 + 8 * v19 + 44496) = SharedUserData.TickCountQuad;
            v20 = 10 * v19;
            *(_OWORD *)(v18 + 8 * v20 + 44528) = *(_OWORD *)a2;
            *(_OWORD *)(v18 + 8 * v20 + 44544) = *(_OWORD *)(a2 + 16);
            *(_OWORD *)(v18 + 8 * v20 + 44560) = *(_OWORD *)(a2 + 32);
            *(_OWORD *)(v18 + 8 * v20 + 44576) = *(_OWORD *)(a2 + 48);
            *(_OWORD *)(v18 + 8 * v20 + 44592) = *(_OWORD *)(a2 + 64);
            *(_DWORD *)(v18 + 44492) = ((unsigned __int8)*(_DWORD *)(v18 + 44492) + 1) & 3;
          }
          return;
        }
        goto LABEL_81;
      }
    }
  }
  if ( v5 == 1 )
  {
    if ( (*(_DWORD *)(v3 + 36) & 1) == 0 )
    {
      return;
    }
    v9 = *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v3 + 88);
    if ( a3 )
    {
      if ( _bittest64(
             *(const signed __int64 **)(v3 + 648),
             *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v3 + 88)) )
      {
        return;
      }
    }
    v10 = *(__int64 **)(v3 + 688);
    if ( (unsigned int)v9 < *(_DWORD *)(v3 + 760) )
    {
      v10 += v9;
    }
    v11 = *v10;
    if ( *(_DWORD *)(*v10 + 16) == 1 )
    {
      return;
    }
    if ( a3 && *(_DWORD *)(v11 + 16) == 2 )
    {
      v26 = *(unsigned __int16 *)(v11 + 4);
      g_DxgMmsBugcheckExportIndex = 1;
      v15 = WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v26, 0LL);
      WdLogGlobalForLineNumber = 906;
    }
    else
    {
      v12 = *(unsigned int *)(a2 + 8);
      v13 = *(unsigned int *)(v11 + 64);
      v14 = *(_QWORD *)(v11 + 24);
      v78 = v12;
      if ( (_DWORD)v12 == (_DWORD)v13 || (_DWORD)v12 == *(_DWORD *)(v11 + 72) )
      {
        goto LABEL_17;
      }
      v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 152), 0, 0);
      if ( v15 >= (unsigned int)v13 )
      {
        if ( (unsigned int)v12 >= (unsigned int)v13 && (unsigned int)v12 <= v15 )
        {
LABEL_17:
          VidSchiProcessIsrCompletedPacket(v11, v12, a3, (int *)a2);
          return;
        }
        goto LABEL_40;
      }
    }
    if ( (unsigned int)v12 <= v15 || (unsigned int)v12 >= (unsigned int)v13 )
    {
      goto LABEL_17;
    }
LABEL_40:
    if ( *(_BYTE *)(v14 + 53) )
    {
      *(_DWORD *)(v11 + 2160) = 1;
      *(_BYTE *)(v11 + 2153) = 1;
      return;
    }
    v27 = *(_QWORD *)(v14 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 1LL, v12, v13, v27);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_43;
  }
  if ( v5 == 11 )
  {
    if ( (*(_DWORD *)(v3 + 36) & 1) == 0 )
    {
      return;
    }
    v21 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88);
    if ( a3 )
    {
      if ( _bittest64(
             *(const signed __int64 **)(v3 + 648),
             *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88)) )
      {
        return;
      }
    }
    v22 = *(__int64 **)(v3 + 688);
    if ( (unsigned int)v21 < *(_DWORD *)(v3 + 760) )
    {
      v22 += v21;
    }
    v23 = *v22;
    if ( *(_DWORD *)(*v22 + 16) == 1 )
    {
      return;
    }
    if ( !a3 || *(_DWORD *)(v23 + 16) != 2 )
    {
      VidSchiProcessIsrMonitoredFenceSignaled(v23);
      return;
    }
    v51 = *(unsigned __int16 *)(v23 + 4);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v51, 0LL);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_106;
  }
LABEL_43:
  if ( v5 == 19 )
  {
    v34 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88);
    if ( a3
      && _bittest64(
           *(const signed __int64 **)(v3 + 648),
           *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88)) )
    {
      return;
    }
    v35 = *(__int64 **)(v3 + 688);
    if ( (unsigned int)v34 < *(_DWORD *)(v3 + 760) )
    {
      v35 += v34;
    }
    v36 = *v35;
    if ( *(_DWORD *)(*v35 + 16) == 1 )
    {
      return;
    }
    if ( a3 && *(_DWORD *)(v36 + 16) == 2 )
    {
      v37 = *(unsigned __int16 *)(v36 + 4);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v37, 0LL);
      WdLogGlobalForLineNumber = 906;
      goto LABEL_80;
    }
LABEL_106:
    VidSchiProcessIsrNativeFenceSignaled(a2, v36);
    return;
  }
  if ( v5 != 2 )
  {
    if ( v5 != 4 )
    {
      switch ( v5 )
      {
        case 9u:
          goto LABEL_108;
        case 0xFu:
LABEL_87:
          if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
          {
            v41 = *(__int64 **)(v3 + 688);
            v42 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88);
            if ( (unsigned int)v42 < *(_DWORD *)(v3 + 760) )
            {
              v41 += v42;
            }
            VidSchiProcessIsrSchedulingLogFull(*v41);
          }
          return;
        case 0x10u:
          if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
          {
            v49 = *(__int64 **)(v3 + 688);
            v50 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 88);
            if ( (unsigned int)v50 < *(_DWORD *)(v3 + 760) )
            {
              v49 += v50;
            }
            VidSchiProcessIsrGpuEngineTimeout(*v49);
          }
          break;
        case 0x11u:
          if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
          {
            VidSchiProcessIsrSuspendContextCompleted((_SLIST_HEADER *)v3, a2);
          }
          break;
        default:
LABEL_92:
          if ( v5 == 12 )
          {
            if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
            {
              VidSchiProcessIsrHwQueuePageFaulted(v3, a2);
            }
          }
          else if ( v5 == 14 )
          {
            v44 = ADAPTER_DISPLAY::MapVidPnTargetToVidPnSource(
                    *(ADAPTER_DISPLAY **)(*(_QWORD *)(v3 + 16) + 3168LL),
                    *(_DWORD *)(a2 + 8));
            v45 = v44;
            if ( v44 == -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8120;
              DxgkLogInternalTriageEvent(
                v68,
                0x40000LL,
                v69,
                (__int64)L"Dropping invalid VidPnTargetId for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
                8120LL,
                0LL,
                0LL,
                0LL);
            }
            else if ( (unsigned __int8)*(_DWORD *)(a2 + 12) >= 8u )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8127;
              DxgkLogInternalTriageEvent(
                v70,
                0x40000LL,
                v71,
                (__int64)L"Dropping invalid NotificationID for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
                8127LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              v46 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v3 + 8LL * v44 + 3432) + 78976LL));
              v47 = *(_DWORD *)(a2 + 12);
              if ( v46 )
              {
                HIDWORD(v46[2].Next) = v47;
                LODWORD(v46[2].Next) = v45;
                LODWORD(v46->Next) = 14;
                ExpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 2032), v46 + 1);
                if ( (byte_140082241 & 4) != 0 )
                {
                  LODWORD(v74) = HIDWORD(v46[2].Next);
                  McTemplateK0qq_EtwWriteTransfer(
                    v72,
                    &EventPeriodicFrameNotificationInterrupt,
                    v73,
                    (int)v46[2].Next,
                    v74);
                }
              }
              else
              {
                WdLogSingleEntry2(1LL, *(unsigned int *)(a2 + 8), v47);
                v77 = *(unsigned int *)(a2 + 12);
                v75 = *(unsigned int *)(a2 + 8);
                WdLogGlobalForLineNumber = 8150;
                DxgkLogInternalTriageEvent(
                  v75,
                  0x40000LL,
                  v48,
                  (__int64)L"Out of Periodic Cookies, can't process DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED with "
                            "VidPnTargetId:%d NotificationID:%d",
                  v75,
                  v77,
                  0LL,
                  0LL);
              }
            }
          }
          return;
      }
      return;
    }
LABEL_80:
    v38 = *(unsigned int *)(a2 + 8);
    v39 = *(unsigned int *)(a2 + 20);
    v40 = *(unsigned int *)(a2 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 13LL, v40, v39, v38);
    WdLogGlobalForLineNumber = 906;
LABEL_81:
    switch ( v5 )
    {
      case 7u:
        v16 = *(_DWORD *)(a2 + 12);
        break;
      case 0xAu:
        v16 = *(_DWORD *)(a2 + 12);
        break;
      case 0x12u:
        v16 = *(_DWORD *)(a2 + 12);
        break;
      default:
        v16 = *(_DWORD *)(a2 + 24);
        break;
    }
    if ( v16 )
    {
      goto LABEL_23;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 6LL, v3, 0LL, 0LL);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
  {
    v28 = *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v3 + 88);
    if ( !a3
      || !_bittest64(
            *(const signed __int64 **)(v3 + 648),
            *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v3 + 88)) )
    {
      v29 = *(__int64 **)(v3 + 688);
      if ( (unsigned int)v28 < *(_DWORD *)(v3 + 760) )
      {
        v29 += v28;
      }
      v7 = *v29;
      if ( *(_DWORD *)(v7 + 16) != 1 )
      {
        if ( !a3 || *(_DWORD *)(v7 + 16) != 2 )
        {
          if ( !(unsigned int)VidSchiVerifyDriverReportedFenceId((struct _VIDSCH_NODE *)v7, *(_DWORD *)(a2 + 8), 1, 0LL) )
          {
            return;
          }
          v3 = *(unsigned int *)(a2 + 12);
          v30 = *(unsigned int *)(v7 + 64);
          v31 = *(_QWORD *)(v7 + 24);
          v78 = v3;
          if ( (_DWORD)v3 == (_DWORD)v30 || (_DWORD)v3 == *(_DWORD *)(v7 + 72) )
          {
            goto LABEL_59;
          }
          v32 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 152), 0, 0);
          if ( v32 < (unsigned int)v30 )
          {
            if ( (unsigned int)v3 <= v32 || (unsigned int)v3 >= (unsigned int)v30 )
            {
              goto LABEL_59;
            }
          }
          else if ( (unsigned int)v3 >= (unsigned int)v30 && (unsigned int)v3 <= v32 )
          {
            do
            {
LABEL_59:
              v33 = VidSchiProcessIsrCompletedPacket(v7, v3, a3, (int *)a2);
              VidSchiProcessIsrPreemptedPacket(v7, *(_DWORD *)(a2 + 8), a3, a2);
            }
            while ( v33 );
            return;
          }
          if ( *(_BYTE *)(v31 + 53) )
          {
            *(_DWORD *)(v7 + 2160) = 1;
            *(_BYTE *)(v7 + 2153) = 1;
            return;
          }
          v43 = *(_QWORD *)(v31 + 16);
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 1LL, v3, v30, v43);
          WdLogGlobalForLineNumber = 906;
          goto LABEL_92;
        }
        v52 = *(unsigned __int16 *)(v7 + 4);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v52, 0LL);
        WdLogGlobalForLineNumber = 906;
LABEL_108:
        if ( (*(_DWORD *)(v3 + 36) & 4) == 0 )
        {
          return;
        }
        VidSchiValidatePageFaultFlags(*(_DWORD *)(a2 + 32));
        v53 = *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v3 + 88);
        if ( a3
          && _bittest64(
               *(const signed __int64 **)(v3 + 648),
               *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v3 + 88)) )
        {
          LogPageFaultInformation(1, v7, a2, 0LL);
          return;
        }
        v54 = *(__int64 **)(v3 + 688);
        if ( (unsigned int)v53 < *(_DWORD *)(v3 + 760) )
        {
          v54 += v53;
        }
        v55 = *v54;
        v56 = *(unsigned int *)(v55 + 12);
        if ( (*(_BYTE *)(a2 + 32) & 2) == 0 && (v56 & 2) != 0 )
        {
          v57 = *(unsigned int *)(a2 + 44);
          v58 = *(unsigned int *)(a2 + 40);
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 13LL, (v56 >> 1) & 1, v58, v57);
          WdLogGlobalForLineNumber = 906;
        }
        if ( *(_DWORD *)(v55 + 16) == 1 )
        {
          v59 = 0LL;
          v60 = 2;
          v61 = a2;
          v62 = v7;
        }
        else
        {
          if ( a3 && *(_DWORD *)(v55 + 16) == 2 )
          {
            v63 = *(unsigned __int16 *)(v55 + 4);
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v63, 0LL);
            WdLogGlobalForLineNumber = 906;
          }
          if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
          {
            v64 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v55 + 11520));
            if ( v64 )
            {
              v64[2].Next = (_SLIST_ENTRY *)v55;
              *((_QWORD *)&v64[2].Next + 1) = *(unsigned int *)(a2 + 8);
              *((_QWORD *)&v64[3].Next + 1) = *(_QWORD *)(a2 + 16);
              LODWORD(v64[5].Next) = *(_DWORD *)(a2 + 24);
              HIDWORD(v64[5].Next) = *(_DWORD *)(a2 + 28);
              *((_DWORD *)&v64[5].Next + 2) = *(_DWORD *)(a2 + 32);
              v64[3].Next = *(_SLIST_ENTRY **)(a2 + 40);
              *((_DWORD *)&v64[4].Next + 2) = *(_DWORD *)(a2 + 48);
              *((_DWORD *)&v64[4].Next + 3) = *(_DWORD *)(a2 + 52);
              *((_DWORD *)&v64[5].Next + 3) = *(_DWORD *)(a2 + 56);
              LODWORD(v64[6].Next) = *(_DWORD *)(a2 + 60);
              v64[4].Next = *(_SLIST_ENTRY **)(a2 + 64);
              LODWORD(v64->Next) = 12;
              ExpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 2032), v64 + 1);
            }
            else
            {
              WdLogSingleEntry1(1LL, *(unsigned __int16 *)(v55 + 4));
              v76 = *(unsigned __int16 *)(v55 + 4);
              WdLogGlobalForLineNumber = 8027;
              DxgkLogInternalTriageEvent(
                v65,
                0x40000LL,
                v66,
                (__int64)L"The list of pending HW queue page faulted interrupts is full on node %d. There must be severe c"
                          "ontention on the scheduler spin lock. This interrupt will be ignored.",
                v76,
                0LL,
                0LL,
                0LL);
            }
            return;
          }
          if ( !(unsigned int)VidSchiVerifyDriverReportedFenceId(
                                (struct _VIDSCH_NODE *)v55,
                                *(_DWORD *)(a2 + 8),
                                0,
                                &v78) )
          {
            return;
          }
          VidSchiProcessIsrCompletedPacket(v55, v78, a3, (int *)a2);
          v79 = 0LL;
          VidSchiProcessIsrFaultedPacket(v55, v78, a3, a2, &v79);
          v67 = *(_DWORD *)(a2 + 32);
          v61 = a2;
          v59 = v79;
          v62 = v7;
          if ( (v67 & 4) != 0 )
          {
            v60 = 3;
          }
          else if ( (v67 & 8) != 0 )
          {
            v60 = 4;
          }
          else
          {
            v60 = 5;
          }
        }
        LogPageFaultInformation(v60, v62, v61, v59);
      }
    }
  }
}
