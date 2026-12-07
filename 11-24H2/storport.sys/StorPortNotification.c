/*
 * XREFs of StorPortNotification
 * Callers:
 *     StorPortNotificationVrfy
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgLogRequest
 *     Feature_GeCryptoKeysInvalidated__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqquuuqpp_EtwWriteTransfer
 *     memmove
 *     NvmeAdapterRequestDirectComplete
 *     NvmeDbgLogCriticalEvent
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterClearCryptoKeyTable
 *     RaidAdapterFindUnit
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRequestComplete
 *     RaidAdapterRequestTimer
 *     RaidAllocateDeferredItem
 *     RaidDriverGetName
 *     RaidHandleTraceNotifyType
 *     RaidLogMiniportCompletion
 *     RaidQueueDeferredItem
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitProcessAsyncNotification
 *     RaidUnitSubmitIrpRequest
 *     RaProcessMFNDChildControllerEvent
 *     RaProcessStorageEventNotification
 *     RaUnitFillIrpData
 *     StorEtwIOIrpRequestServiceTimeEventData
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoIrpRequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorLogNVMeErrorRecoveryInfo
 *     StorpMarkDeviceFailed
 *     StorPortPause
 *     StorPortResume
 *     WPP_SF_
 */

void StorPortNotification(int a1, _QWORD *a2, ...)
{
  int v2; // r15d
  int *v3; // rsi
  int *v4; // rdi
  int **v5; // rax
  int v6; // r8d
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rcx
  const wchar_t *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  bool v15; // zf
  int v16; // eax
  char v17; // al
  const wchar_t *v18; // rax
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r8
  void *v27; // rdx
  _KDPC *v28; // rcx
  _WORD *v29; // r14
  unsigned int v30; // edi
  int v31; // eax
  char v32; // r15
  char v33; // r12
  unsigned int *v34; // r14
  char v35; // r13
  PSLIST_ENTRY DeferredItem; // rax
  _SLIST_ENTRY *v37; // rdi
  __int64 v38; // r9
  __int64 v39; // r9
  _QWORD *v40; // r14
  int **v41; // rax
  _DWORD *v42; // r14
  int *v43; // rcx
  int v44; // edx
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  unsigned __int16 v46; // dx
  __int64 v47; // rdi
  KIRQL CurrentIrql; // al
  ULONG_PTR v49; // r14
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  KSPIN_LOCK *v53; // rdi
  _KDPC *v54; // rdi
  KDPC_IMPORTANCE v55; // r14d
  KDPC_IMPORTANCE v56; // edx
  char v57; // r14
  wchar_t *v58; // rdi
  __int64 v59; // rax
  _DWORD *v60; // r9
  int v61; // r8d
  __int64 v62; // r10
  wchar_t *v63; // rdi
  int v64; // r8d
  int v65; // r8d
  __int64 v66; // rax
  _DWORD *v67; // r9
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  _WORD *v73; // r14
  __int64 v74; // rdi
  __int64 v75; // rax
  _WORD *v76; // r14
  const wchar_t *v77; // r10
  __int64 v78; // r11
  int v79; // r9d
  int v80; // r15d
  _DWORD *v81; // rdi
  unsigned __int8 v82; // r12
  unsigned __int8 v83; // r13
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // r12
  wchar_t *v87; // r14
  int v88; // edi
  __int64 *Unit; // rax
  __int64 *v90; // r13
  __int64 *v91; // r15
  _DWORD *v92; // rdi
  _WORD *v93; // r14
  unsigned __int16 v94; // ax
  _DWORD *v95; // rdi
  unsigned int v96; // r15d
  __int64 v97; // rdx
  __int64 v98; // rdi
  _WORD *v99; // r14
  __int64 v100; // r13
  int v101; // edi
  int LockArray_high; // r9d
  unsigned __int64 v103; // rax
  unsigned __int64 v104; // rcx
  int v105; // eax
  _SLIST_ENTRY *v106; // r14
  unsigned __int16 Group; // ax
  unsigned __int8 Number; // r8
  void *v109; // rdx
  _KDPC *v110; // rcx
  __int64 v111; // rdi
  char v112; // r15
  __int64 v113; // r14
  signed __int32 v114[8]; // [rsp+0h] [rbp-100h] BYREF
  LPCGUID ActivityId; // [rsp+20h] [rbp-E0h]
  LPCGUID RelatedActivityId; // [rsp+28h] [rbp-D8h]
  ULONG UserDataCount[2]; // [rsp+30h] [rbp-D0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-C8h]
  __int64 v119; // [rsp+40h] [rbp-C0h]
  __int64 v120; // [rsp+48h] [rbp-B8h]
  va_list v121; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v122; // [rsp+68h] [rbp-98h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+6Ch] [rbp-94h] BYREF
  int v124; // [rsp+70h] [rbp-90h]
  int v125; // [rsp+74h] [rbp-8Ch]
  char v126; // [rsp+78h] [rbp-88h] BYREF
  int v127; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v128; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v129; // [rsp+88h] [rbp-78h]
  __int64 v130; // [rsp+90h] [rbp-70h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v133; // [rsp+C0h] [rbp-40h] BYREF
  void *v134; // [rsp+D0h] [rbp-30h]
  int v135; // [rsp+D8h] [rbp-28h]
  int v136; // [rsp+DCh] [rbp-24h]
  __int64 *v137; // [rsp+E0h] [rbp-20h]
  __int64 v138; // [rsp+E8h] [rbp-18h]
  _DWORD *v139; // [rsp+F0h] [rbp-10h]
  __int64 v140; // [rsp+F8h] [rbp-8h]
  int *v141; // [rsp+100h] [rbp+0h]
  __int64 v142; // [rsp+108h] [rbp+8h]
  const wchar_t *v143; // [rsp+110h] [rbp+10h]
  int v144; // [rsp+118h] [rbp+18h]
  int v145; // [rsp+11Ch] [rbp+1Ch]
  char *v146; // [rsp+120h] [rbp+20h]
  __int64 v147; // [rsp+128h] [rbp+28h]
  const wchar_t *v148; // [rsp+130h] [rbp+30h]
  int v149; // [rsp+138h] [rbp+38h]
  int v150; // [rsp+13Ch] [rbp+3Ch]
  __int64 retaddr; // [rsp+198h] [rbp+98h]
  __int64 v152; // [rsp+1A8h] [rbp+A8h]
  _WORD *v153; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va; // [rsp+1B0h] [rbp+B0h]
  __int64 v155; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va1; // [rsp+1B8h] [rbp+B8h]
  wchar_t *v157; // [rsp+1C0h] [rbp+C0h]
  wchar_t *v158; // [rsp+1C8h] [rbp+C8h]
  __int64 v159; // [rsp+1D0h] [rbp+D0h]
  _DWORD *v160; // [rsp+1D8h] [rbp+D8h]
  __int64 v161; // [rsp+1E0h] [rbp+E0h]
  void *v162; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v163; // [rsp+1F0h] [rbp+F0h]
  va_list va2; // [rsp+1F8h] [rbp+F8h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v153 = va_arg(va1, _WORD *);
  va_copy(va2, va1);
  v155 = va_arg(va2, _QWORD);
  v157 = va_arg(va2, wchar_t *);
  v158 = va_arg(va2, wchar_t *);
  v159 = va_arg(va2, _QWORD);
  v160 = va_arg(va2, _DWORD *);
  v161 = va_arg(va2, _QWORD);
  v162 = va_arg(va2, void *);
  v163 = va_arg(va2, _DWORD *);
  v152 = (__int64)a2;
  v2 = a1;
  v125 = a1;
  v3 = 0LL;
  v121 = 0LL;
  v4 = 0LL;
  if ( !a2 )
  {
    goto LABEL_18;
  }
  v5 = (int **)*(a2 - 2);
  if ( !v5 || !*v5 )
  {
    goto LABEL_18;
  }
  v6 = **v5;
  if ( ((_BYTE)v5[31] & 1) != 0 )
  {
    if ( v6 == 1314275652 )
    {
      v4 = *v5;
    }
    goto LABEL_18;
  }
  if ( v6 != 1094997074 )
  {
    goto LABEL_18;
  }
  v3 = *v5;
  va_copy(v121, va);
  v7 = -1073741822;
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedIncrement(&ExtRefCount);
      v7 = ((__int64 (__fastcall *)(int *, _QWORD, int *))ExtNotificationReplace)(
             &dword_1401751E8,
             (unsigned int)v2,
             v3);
      _InterlockedDecrement(&ExtRefCount);
    }
    a2 = (_QWORD *)v152;
  }
  v121 = 0LL;
  if ( v7 == -1073741822 )
  {
    va_copy(v121, va);
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, int *))ExtNotificationPre)(&dword_1401751E8, (unsigned int)v2, v3);
        _InterlockedDecrement(&ExtRefCount);
      }
      a2 = (_QWORD *)v152;
    }
    v121 = 0LL;
LABEL_18:
    va_copy(v121, va);
    if ( v2 <= 4096 )
    {
      if ( v2 != 4096 )
      {
        switch ( v2 )
        {
          case 0:
            va_copy(v121, va1);
            if ( !v3 || !v153 )
            {
              if ( !v4 || !v153 )
              {
                break;
              }
              v9 = *((_BYTE *)v153 + 2) == 40 ? *((_QWORD *)v153 + 12) : *((_QWORD *)v153 + 6);
              if ( !v9 )
              {
                break;
              }
              if ( (qword_140175460 & 8) != 0 )
              {
                RaidLogMiniportCompletion((_QWORD *)v9);
              }
              v10 = *(_QWORD *)(v9 + 160);
              if ( v10 )
              {
                if ( *(_BYTE *)(v10 + 141) == 0xAB || *(_BYTE *)(v10 + 141) == 0xAC )
                {
                  if ( (unsigned int)dword_140175178 > 5
                    && (qword_140175188 & 0x400000000000LL) != 0
                    && (qword_140175190 & 0x400000000000LL) == qword_140175190 )
                  {
                    v12 = (const wchar_t *)*((_QWORD *)v4 + 127);
                    v137 = &v128;
                    v139 = v4 + 258;
                    v13 = -1LL;
                    v127 = v4[14];
                    v141 = &v127;
                    v128 = 0x1000000LL;
                    v138 = 8LL;
                    v140 = 16LL;
                    v142 = 4LL;
                    if ( v12 )
                    {
                      v14 = -1LL;
                      do
                      {
                        v15 = v12[++v14] == 0;
                      }
                      while ( !v15 );
                      v16 = 2 * v14 + 2;
                    }
                    else
                    {
                      v12 = &word_140155058;
                      v16 = 2;
                    }
                    v15 = (v4[36] & 1) == 0;
                    v144 = v16;
                    v17 = 20;
                    v143 = v12;
                    if ( v15 )
                    {
                      v17 = 17;
                    }
                    v145 = 0;
                    v126 = v17;
                    v146 = &v126;
                    v18 = (const wchar_t *)*((_QWORD *)v4 + 128);
                    v147 = 1LL;
                    if ( v18 )
                    {
                      do
                      {
                        v15 = v18[++v13] == 0;
                      }
                      while ( !v15 );
                      v19 = 2 * v13 + 2;
                    }
                    else
                    {
                      v18 = &word_140155058;
                      v19 = 2;
                    }
                    v148 = v18;
                    *(_DWORD *)&EventDescriptor.Level = 5;
                    v133.Ptr = (unsigned __int64)off_140175180;
                    v149 = v19;
                    EventDescriptor.Keyword = 0x400000000000LL;
                    v150 = 0;
                    *(_DWORD *)&EventDescriptor.Id = 184549376;
                    v133.Size = *(unsigned __int16 *)off_140175180;
                    v134 = &unk_14016744D;
                    v136 = 1;
                    v133.Reserved = 2;
                    v135 = 119;
                    v124 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                    EtwWriteEx(RegHandle, &EventDescriptor, 0LL, 1u, 0LL, 0LL, 8u, &v133);
                  }
                  break;
                }
                *(_BYTE *)(v10 + 141) = -85;
              }
              *(_BYTE *)(v9 + 16) = *(_BYTE *)(v9 + 16) & 0xE3 | 0x10;
              if ( KeGetCurrentIrql() > 2u )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v4 + 69, (PSLIST_ENTRY)(v9 + 32));
                KeInsertQueueDpc((PRKDPC)(*((_QWORD *)v4 + 1) + 200LL), 0LL, 0LL);
              }
              else
              {
                (*(void (__fastcall **)(__int64))(v9 + 656))(v9);
              }
              break;
            }
            if ( *((_BYTE *)v153 + 2) == 40 )
            {
              v8 = *((_QWORD *)v153 + 12);
            }
            else
            {
              v8 = *((_QWORD *)v153 + 6);
            }
            if ( v8 )
            {
              RaidAdapterRequestComplete((__int64)v3, v8, 0);
              v121 = 0LL;
              goto LABEL_197;
            }
            break;
          case 3:
            if ( !v3 )
            {
              break;
            }
            DbgLogRequest((__int64)v3, 39, (__int64)v3, (unsigned int)v3[14], retaddr, (unsigned int)v3[150], 0LL);
            v22 = v3[150];
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v23 = v3[14];
              LODWORD(RelatedActivityId) = v3[150];
              LODWORD(ActivityId) = v23;
              McTemplateK0pqq_EtwWriteTransfer(v20, &EventResetDetected, v21, v152, ActivityId, RelatedActivityId);
            }
            if ( !v22 )
            {
              break;
            }
            if ( v22 > 0x3D0900 )
            {
              v22 = 4000000;
            }
            v24 = v22 / 0xF4240 + 1;
            if ( v22 == 1000000 * (v22 / 0xF4240) )
            {
              v24 = v22 / 0xF4240;
            }
            StorPortPause(v152, v24);
            v121 = 0LL;
            goto LABEL_197;
          case 6:
            v29 = v153;
            v30 = v155;
            if ( !v3 )
            {
              break;
            }
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v31 = v3[14];
              LODWORD(RelatedActivityId) = v155;
              LODWORD(ActivityId) = v31;
              McTemplateK0pqq_EtwWriteTransfer(
                (__int64)va,
                &EventRequestTimerCall,
                0x140000000LL,
                a2,
                ActivityId,
                RelatedActivityId);
            }
            if ( KeGetCurrentIrql() > 2u )
            {
              if ( _InterlockedCompareExchange(v3 + 288, 134684676, 134684677) != 134684677 || v3 == (int *)-1136LL )
              {
                _InterlockedIncrement(&RaidUnloggedErrors);
                v121 = 0LL;
              }
              else
              {
                v3[292] = 1;
                *((_QWORD *)v3 + 147) = v29;
                v3[296] = v30;
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v3 + 69, (PSLIST_ENTRY)v3 + 71);
                v28 = (_KDPC *)(v3 + 254);
                v27 = v3 + 252;
LABEL_73:
                KeInsertQueueDpc(v28, v27, 0LL);
                v121 = 0LL;
              }
            }
            else
            {
              RaidAdapterRequestTimer((__int64)v3, (__int64)v29, v30);
              v121 = 0LL;
            }
            goto LABEL_197;
          case 7:
            if ( !v3 )
            {
              break;
            }
            DbgLogRequest((__int64)v3, 38, (__int64)v3, (unsigned int)v3[14], retaddr, (unsigned int)v3[150], 0LL);
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              LODWORD(ActivityId) = v3[14];
              McTemplateK0pq_EtwWriteTransfer(v25, &EventBusChangeDetected, v26, v152, ActivityId);
            }
            *(_WORD *)((char *)v3 + 105) = 257;
            v27 = 0LL;
            v28 = (_KDPC *)(v3 + 478);
            goto LABEL_73;
          case 8:
            v32 = v155;
            v33 = 0;
            v34 = (unsigned int *)v153;
            v35 = 0;
            if ( (_BYTE)v155 != 0xFF )
            {
              v33 = (char)v157;
              v35 = (char)v158;
            }
            if ( !v153 )
            {
              break;
            }
            if ( *(_DWORD *)v153 > 0x80u )
            {
              break;
            }
            if ( !v3 )
            {
              break;
            }
            DeferredItem = RaidAllocateDeferredItem((_SLIST_HEADER *)v3 + 87);
            v37 = DeferredItem;
            if ( !DeferredItem )
            {
              break;
            }
            LOBYTE(DeferredItem[2].Next) = v32;
            if ( v32 != -1 )
            {
              BYTE1(DeferredItem[2].Next) = v33;
              BYTE2(DeferredItem[2].Next) = v35;
            }
            memmove(&DeferredItem[2].Next + 1, v34, *v34);
            RaidQueueDeferredItem((char *)v3 + 1392, v37);
            v121 = 0LL;
            goto LABEL_196;
          case 10:
            if ( !v3 )
            {
              break;
            }
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v39 = *((_QWORD *)v3 + 77) + 16LL;
              LODWORD(ActivityId) = v3[14];
              McTemplateK0pq_EtwWriteTransfer((__int64)va, &EventLinkUp, 0x140000000LL, v39, ActivityId);
            }
            if ( !StorPortResume(
                    *((_QWORD *)v3 + 77) + 16LL,
                    (__int64)a2,
                    (unsigned int)_InterlockedExchange(v3 + 519, 1)) )
            {
              break;
            }
            IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)v3 + 4), BusRelations);
            v121 = 0LL;
            goto LABEL_197;
          case 11:
            if ( !v3 )
            {
              break;
            }
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v38 = *((_QWORD *)v3 + 77);
              LODWORD(RelatedActivityId) = v3[518];
              LODWORD(ActivityId) = v3[14];
              McTemplateK0pqq_EtwWriteTransfer(
                (__int64)va,
                &EventLinkDown,
                0x140000000LL,
                v38 + 16,
                ActivityId,
                RelatedActivityId);
            }
            if ( !StorPortPause(*((_QWORD *)v3 + 77) + 16LL, v3[518]) )
            {
              break;
            }
            _InterlockedExchange(v3 + 519, 0);
            v121 = 0LL;
            goto LABEL_197;
          case 12:
            *(_QWORD *)v153 = SharedUserData.TickCountQuad;
            break;
          case 13:
            KeBugCheckEx(0xF7u, 0LL, 0LL, 0LL, 0LL);
          case 14:
            RaidHandleTraceNotifyType((__int64)va, (int)v153, v155);
            break;
          case 15:
            if ( v4 )
            {
              break;
            }
            v40 = v153;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 2u )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
              {
                if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                {
                  WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
                }
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                {
                  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                  {
                    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                    {
                      WPP_SF_(
                        WPP_GLOBAL_Control->Logger,
                        0xDu,
                        (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
                    }
                    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                      && WPP_GLOBAL_Control->Level >= 2u )
                    {
                      WPP_SF_(
                        WPP_GLOBAL_Control->Logger,
                        0xEu,
                        (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
                    }
                  }
                }
              }
            }
            if ( !v40 )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
              }
              break;
            }
            if ( v3 )
            {
              v121 = 0LL;
              *(_OWORD *)(v3 + 1142) = StorportExtensionTable;
              *(_OWORD *)(v3 + 1146) = xmmword_140176190;
              *(_OWORD *)(v3 + 1150) = xmmword_1401761A0;
              *(_OWORD *)(v3 + 1154) = xmmword_1401761B0;
              *(_OWORD *)(v3 + 1158) = xmmword_1401761C0;
              *((_QWORD *)v3 + 581) = qword_1401761D0;
              *v40 = v3 + 1142;
              goto LABEL_197;
            }
            *v40 = &StorportExtensionTable;
            return;
          default:
            break;
        }
LABEL_195:
        v121 = 0LL;
        if ( !v3 )
        {
          return;
        }
        goto LABEL_196;
      }
      v41 = (int **)*(a2 - 2);
      v42 = (_DWORD *)v155;
      if ( v41 )
      {
        v43 = *v41;
        if ( *v41 )
        {
          v44 = *v43;
          if ( ((_BYTE)v41[31] & 1) != 0 )
          {
            if ( v44 == 1314275652 )
            {
              if ( (v43[36] & 0x20) != 0 )
              {
                *((_QWORD *)v43 + 121) = v153;
                *v42 = 1;
                goto LABEL_195;
              }
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                && WPP_GLOBAL_Control->Level )
              {
                v46 = 24;
LABEL_143:
                WPP_SF_(v45->Logger, v46, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
              }
            }
          }
          else if ( v44 == 1094997074 )
          {
            if ( (v43[26] & 0x10) != 0 )
            {
              *((_QWORD *)v43 + 541) = v153;
              *v42 = 1;
              goto LABEL_195;
            }
            v45 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
              && WPP_GLOBAL_Control->Level )
            {
              v46 = 23;
              goto LABEL_143;
            }
          }
        }
      }
      *v42 = 0;
      goto LABEL_195;
    }
    if ( v2 <= 0x2000 )
    {
      if ( v2 != 0x2000 )
      {
        switch ( v2 )
        {
          case 4097:
            v53 = (KSPIN_LOCK *)v153;
            if ( v153 && v155 )
            {
              KeInitializeDpc((PRKDPC)v153, (PKDEFERRED_ROUTINE)v155, a2);
              KeInitializeSpinLock(v53 + 8);
            }
            goto LABEL_195;
          case 4098:
            v58 = v158;
            if ( v153 )
            {
              *(_DWORD *)v58 = KeInsertQueueDpc((PRKDPC)v153, (PVOID)v155, v157);
            }
            goto LABEL_195;
          case 4099:
            v59 = *(a2 - 2);
            v60 = 0LL;
            v61 = (int)v153;
            v62 = v155;
            v63 = v157;
            if ( v59 && *(_QWORD *)v59 && (*(_BYTE *)(v59 + 248) & 1) == 0 && **(_DWORD **)v59 == 1094997074 )
            {
              v60 = *(_DWORD **)v59;
            }
            else if ( (unsigned int)((_DWORD)v153 - 2) <= 1 )
            {
              goto LABEL_195;
            }
            if ( v157 )
            {
              *(_DWORD *)v157 = (_DWORD)v153;
              v64 = v61 - 1;
              if ( v64 )
              {
                v65 = v64 - 1;
                if ( v65 )
                {
                  if ( v65 == 1 )
                  {
                    *((_BYTE *)v63 + 24) = RaidAdapterAcquireInterruptLock((__int64)v60);
                  }
                  else
                  {
                    *(_DWORD *)v63 = 0;
                  }
                }
                else
                {
                  RaidAdapterAcquireStartIoLock((__int64)v60, (_KLOCK_QUEUE_HANDLE *)(v63 + 4));
                }
              }
              else if ( v62 )
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v62 + 64), (PKLOCK_QUEUE_HANDLE)(v63 + 4));
              }
            }
            goto LABEL_195;
          case 4100:
            v66 = *(a2 - 2);
            v67 = 0LL;
            if ( v66 && *(_QWORD *)v66 && (*(_BYTE *)(v66 + 248) & 1) == 0 && **(_DWORD **)v66 == 1094997074 )
            {
              v67 = *(_DWORD **)v66;
            }
            if ( v153 )
            {
              v68 = *(_DWORD *)v153;
              if ( *(_DWORD *)v153 )
              {
                if ( v67 || (unsigned int)(v68 - 2) > 1 )
                {
                  v69 = v68 - 1;
                  if ( v69 )
                  {
                    v70 = v69 - 1;
                    if ( v70 )
                    {
                      v71 = v70 - 1;
                      if ( v71 )
                      {
                        v72 = v71 - 1;
                        if ( v72 )
                        {
                          if ( v72 == 1 )
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v153 + 4));
                          }
                        }
                        else
                        {
                          KeReleaseInStackQueuedSpinLockForDpc((PKLOCK_QUEUE_HANDLE)(v153 + 4));
                        }
                      }
                      else
                      {
                        RaidAdapterReleaseInterruptLock((__int64)v67, *((_BYTE *)v153 + 24));
                      }
                    }
                    else
                    {
                      RaidAdapterReleaseStartIoLock((__int64)v67, (_KLOCK_QUEUE_HANDLE *)(v153 + 4));
                    }
                  }
                  else
                  {
                    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v153 + 4));
                  }
                }
              }
            }
            goto LABEL_195;
          case 4101:
            if ( !v3 )
            {
              goto LABEL_195;
            }
            v76 = (_WORD *)v155;
            v77 = v158;
            v78 = v159;
            v79 = (int)v157;
            v80 = (int)v153;
            v81 = v160;
            v124 = (int)v157;
            v129 = v158;
            v130 = v159;
            if ( v155 && *(_WORD *)v155 == 1 )
            {
              v82 = *(_BYTE *)(v155 + 8);
              v83 = *(_BYTE *)(v155 + 9);
              v84 = *(unsigned __int8 *)(v155 + 10);
            }
            else
            {
              v82 = -1;
              v83 = -1;
              v84 = 255LL;
            }
            v122 = v84;
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v85 = v3[14];
              LODWORD(v120) = (_DWORD)v157;
              LOBYTE(v119) = v84;
              LOBYTE(UserData) = v83;
              LOBYTE(UserDataCount[0]) = v82;
              LODWORD(RelatedActivityId) = (_DWORD)v153;
              LODWORD(ActivityId) = v85;
              McTemplateK0pqquuuqpp_EtwWriteTransfer(
                v84,
                (__int64)a2,
                0LL,
                a2,
                ActivityId,
                RelatedActivityId,
                *(_QWORD *)UserDataCount,
                UserData,
                v119,
                v120,
                v158,
                v159,
                v121);
              v79 = v124;
              v77 = v129;
              v78 = v130;
            }
            if ( !v76
              || *v76 != 1
              || v82 > *((_BYTE *)v3 + 456)
              || (v80 & 3) != 0 && v83 > *((_BYTE *)v3 + 481)
              || (v80 & 1) != 0 && v122 > *((_BYTE *)v3 + 530)
              || (v80 & 7) == 0 )
            {
              if ( v81 )
              {
                *v81 = -1056964602;
              }
LABEL_279:
              v121 = 0LL;
              goto LABEL_196;
            }
            if ( _InterlockedCompareExchange(v3 + 1206, 1, 0) == 1 )
            {
              if ( v81 )
              {
                *v81 = -1056964607;
                v121 = 0LL;
                goto LABEL_196;
              }
              goto LABEL_279;
            }
            _InterlockedOr(v114, 0);
            v3[1207] = v80;
            *((_QWORD *)v3 + 605) = v76;
            v3[1208] = v79;
            *((_QWORD *)v3 + 606) = v77;
            *((_QWORD *)v3 + 607) = v78;
            _InterlockedOr(v114, 0);
            *((_BYTE *)v3 + 104) |= 0x40u;
            *((_BYTE *)v3 + 105) = 1;
            KeInsertQueueDpc((PRKDPC)(v3 + 478), 0LL, 0LL);
            if ( !v81 )
            {
              goto LABEL_195;
            }
            *v81 = 0;
            v121 = 0LL;
            break;
          case 4102:
            if ( !v4 )
            {
              if ( StorEtwLoggingEnabled )
              {
                v73 = v153;
                if ( v155 )
                {
                  v74 = *(_BYTE *)(v155 + 2) == 40 ? *(_QWORD *)(v155 + 96) : *(_QWORD *)(v155 + 48);
                  if ( v74 )
                  {
                    if ( (byte_140176521 & 1) != 0 || (byte_140176523 & 2) != 0 )
                    {
                      *(_QWORD *)(v74 + 720) = v153;
                    }
                    if ( (byte_140176521 & 1) != 0 )
                    {
                      StorEtwIORequestServiceTimeEventData(v74, 1, (unsigned __int64)v73);
                    }
                    v75 = *(_QWORD *)(v74 + 224);
                    if ( v75 && *(_DWORD *)(v75 + 1940) && (byte_140176523 & 2) != 0 )
                    {
                      StorEtwLogoRequestServiceTimeEventData((LARGE_INTEGER)v74, 1, (char)v73);
                    }
                  }
                }
              }
            }
            goto LABEL_195;
          case 4103:
            v86 = v155;
            v87 = v157;
            v124 = 0;
            if ( v3 )
            {
              if ( !v153 || *v153 != 1 || (v155 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
              {
                *(_DWORD *)v157 = -1056964602;
                v121 = 0LL;
                goto LABEL_197;
              }
              LOWORD(v124) = v153[4];
              BYTE2(v124) = *((_BYTE *)v153 + 10);
              v88 = v124;
              Unit = RaidAdapterFindUnit((__int64)v3, v124);
              v90 = Unit;
              if ( !Unit || (Unit[244] & 4) == 0 )
              {
                *(_DWORD *)v87 = -1056964601;
                v121 = 0LL;
                goto LABEL_197;
              }
              v91 = Unit + 249;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 502, 1, 0) == 1 )
              {
                *(_DWORD *)v87 = -1056964596;
                v121 = 0LL;
                goto LABEL_196;
              }
              if ( KeGetCurrentIrql() > 2u )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)v90 + 440, 134684676, 134684677) != 134684677
                  || v90 == (__int64 *)-1744LL )
                {
                  *(_DWORD *)v87 = -1056964596;
                }
                else
                {
                  *((_DWORD *)v90 + 444) = 12;
                  *((_DWORD *)v90 + 445) = v88;
                  v90[223] = (__int64)v91;
                  v91[1] = v86;
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)v3 + 69, (PSLIST_ENTRY)v90 + 109);
                  KeInsertQueueDpc((PRKDPC)(v3 + 254), v3 + 252, 0LL);
                  *(_DWORD *)v87 = 0;
                }
              }
              else
              {
                v91[1] = v86;
                *(_DWORD *)v87 = RaidUnitProcessAsyncNotification((__int64)v3, v88, (PIO_WORKITEM *)v91);
              }
            }
            else
            {
              *(_DWORD *)v157 = -1056964602;
            }
            goto LABEL_195;
          case 4104:
            if ( v3 && v153 )
            {
              if ( *((_BYTE *)v153 + 2) == 40 )
              {
                v47 = *((_QWORD *)v153 + 12);
              }
              else
              {
                v47 = *((_QWORD *)v153 + 6);
              }
              if ( v47 )
              {
                CurrentIrql = KeGetCurrentIrql();
                v49 = CurrentIrql;
                if ( CurrentIrql > 2u )
                {
                  v50 = *((_QWORD *)v3 + 2);
                  *(_OWORD *)BugCheckParameter2 = 0LL;
                  RaidDriverGetName(v50, (__int64)BugCheckParameter2);
                  KeBugCheckEx(0xF0u, 5uLL, BugCheckParameter2[1], *(_QWORD *)(v47 + 168), v49);
                }
                if ( (v3[156] & 4) != 0 )
                {
                  _InterlockedIncrement(v3 + 1272);
                }
                if ( (qword_140175460 & 8) != 0 )
                {
                  RaidLogMiniportCompletion((_QWORD *)v47);
                }
                if ( *v3 != 1094997074
                  || (v3[151] & 0x10) == 0
                  || _InterlockedExchange((volatile __int32 *)(v47 + 776), 4) != 1 )
                {
                  v51 = *(_QWORD *)(v47 + 160);
                  if ( v51 )
                  {
                    *(_BYTE *)(v51 + 141) = -85;
                  }
                  v15 = (*(_BYTE *)(v47 + 17) & 1) == 0;
                  *(_BYTE *)(v47 + 16) = *(_BYTE *)(v47 + 16) & 0xE3 | 0x10;
                  if ( !v15 )
                  {
                    RaidAdapterPoFxIdleComponentFromMiniport((__int64)v3, *(_DWORD *)(v47 + 748));
                    *(_BYTE *)(v47 + 17) &= ~1u;
                  }
                  if ( *(_QWORD *)(v47 + 656) )
                  {
                    if ( (unsigned __int8)v49 < 2u )
                    {
                      LOBYTE(v49) = KfRaiseIrql(2u);
                    }
                    (*(void (__fastcall **)(__int64))(v47 + 656))(v47);
                    if ( (unsigned __int8)v49 < 2u )
                    {
                      KeLowerIrql(v49);
                      v121 = 0LL;
                      goto LABEL_197;
                    }
                  }
                }
              }
            }
            else if ( v4 && v153 )
            {
              v52 = *((_BYTE *)v153 + 2) == 40 ? *((_QWORD *)v153 + 12) : *((_QWORD *)v153 + 6);
              if ( v52 )
              {
                NvmeAdapterRequestDirectComplete((__int64)v4, v52);
              }
            }
            goto LABEL_195;
          case 4105:
            v54 = (_KDPC *)v153;
            v55 = (int)v158;
            if ( !v153 )
            {
              goto LABEL_195;
            }
            if ( !v155 )
            {
              goto LABEL_195;
            }
            KeInitializeDpc((PRKDPC)v153, (PKDEFERRED_ROUTINE)v155, v157);
            if ( v55 == LowImportance )
            {
              goto LABEL_195;
            }
            v56 = v55;
            goto LABEL_194;
          case 4106:
            v54 = (_KDPC *)v153;
            v57 = (char)v158;
            if ( !v153 )
            {
              goto LABEL_195;
            }
            if ( !v155 )
            {
              goto LABEL_195;
            }
            KeInitializeThreadedDpc((PRKDPC)v153, (PKDEFERRED_ROUTINE)v155, v157);
            if ( !v57 )
            {
              goto LABEL_195;
            }
            v56 = HighImportance;
LABEL_194:
            KeSetImportanceDpc(v54, v56);
            goto LABEL_195;
          case 4107:
            if ( v153 && v155 )
            {
              KeSetTargetProcessorDpcEx((PKDPC)v153, (PPROCESSOR_NUMBER)v155);
            }
            goto LABEL_195;
          case 4108:
            if ( !v3 || !v157 )
            {
              goto LABEL_195;
            }
            StorpMarkDeviceFailed((__int64)v3, (__int64)v153, v155, 0xFFFF, v157, 0, 0LL, 0, 0LL);
            v121 = 0LL;
            goto LABEL_197;
          case 4109:
            v92 = v163;
            if ( v3 && (_WORD)v157 && v158 )
            {
              StorpMarkDeviceFailed((__int64)v3, (__int64)v153, v155, (__int16)v157, v158, v159, v160, v161, v162);
              *v92 = 0;
            }
            else
            {
              *v163 = -1056964602;
            }
            goto LABEL_195;
          case 4110:
            if ( !v4 )
            {
              if ( v3 )
              {
                _InterlockedDecrement(v3 + 1504);
              }
              PsTerminateSystemThread(0);
            }
            goto LABEL_195;
          case 4111:
            v93 = v153;
            if ( v4 )
            {
              if ( *v153 == 1 )
              {
                v94 = v153[1];
                if ( v94 >= 0x30u && *((_DWORD *)v153 + 2) == 2 )
                {
                  v95 = (_DWORD *)*((_QWORD *)v153 + 4);
                  if ( v95 )
                  {
                    if ( v94 >= 0x72u && v153[22] >= 0x42u && *v95 == 1314276178 )
                    {
                      v96 = *((_DWORD *)v153 + 10);
                      if ( v95[142] == 2 && _interlockedbittestandset(v95 + 268, 5u) != 1 )
                      {
                        v15 = (v95[340] & 0x20) == 0;
                        v95[142] = 4;
                        v95[298] = 35;
                        if ( !v15 )
                        {
                          NvmeDbgLogCriticalEvent((__int64)v95, 2, v96, 0LL, 0LL, 0LL);
                        }
                        **((_DWORD **)v95 + 13) = v96;
                        v97 = *((_QWORD *)v95 + 13);
                        *(_OWORD *)(v97 + 4) = *(_OWORD *)(v93 + 23);
                        *(_OWORD *)(v97 + 20) = *(_OWORD *)(v93 + 31);
                        *(_OWORD *)(v97 + 36) = *(_OWORD *)(v93 + 39);
                        *(_OWORD *)(v97 + 52) = *(_OWORD *)(v93 + 47);
                        *(_WORD *)(v97 + 68) = v93[55];
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v95 + 21),
                          NvmeAdapterNvmeControllerTransportErrorWork,
                          DelayedWorkQueue,
                          v95);
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_195;
          case 4112:
            if ( v4 )
            {
              if ( v153 )
              {
                v98 = *((_QWORD *)v153 - 8);
                if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v98 + 552)) )
                {
                  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v98 + 976), 1, 0) )
                  {
                    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v98 + 552));
                  }
                  else
                  {
                    IoQueueWorkItemEx(
                      *(PIO_WORKITEM *)(v98 + 176),
                      NvmeAdapterStorMQControllerInitializeWorker,
                      DelayedWorkQueue,
                      (PVOID)v98);
                  }
                }
              }
            }
            goto LABEL_195;
          case 4113:
            if ( !(unsigned int)Feature_GeCryptoKeysInvalidated__private_IsEnabledDeviceUsageNoInline()
              || !v3
              || !*((_QWORD *)v3 + 702) )
            {
              goto LABEL_195;
            }
            RaidAdapterClearCryptoKeyTable((__int64)v3);
            v121 = 0LL;
            goto LABEL_197;
          default:
            goto LABEL_195;
        }
        goto LABEL_196;
      }
      v99 = v153;
      if ( !v3 || !v153 )
      {
        goto LABEL_195;
      }
      v100 = *((_QWORD *)v153 + 8);
      v101 = *((_DWORD *)v153 - 18);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (_BYTE)v155 == 1 )
      {
        v103 = *(unsigned int *)(v100 + 8);
        if ( v101 < 0 )
        {
          v104 = *((_QWORD *)v153 - 8) + 0x40000LL;
          if ( v104 < v103 )
          {
            *((_QWORD *)v153 - 8) = v104;
            RaidUnitSubmitIrpRequest(*(_QWORD *)(*(_QWORD *)(v100 + 40) + 64LL), (__int64)(v99 - 60), 1);
            v121 = 0LL;
            goto LABEL_197;
          }
        }
        *((_QWORD *)v153 - 8) = v103;
        *((_DWORD *)v99 - 18) = 0;
      }
      else
      {
        v105 = RaidSrbStatusToNtStatus(v155);
        *((_DWORD *)v99 - 18) = v105;
        *((_QWORD *)v99 - 8) = 0LL;
        if ( v105 == -1073741790 && *(_BYTE *)v100 == 4 )
        {
          *((_DWORD *)v99 - 18) = -1073741662;
        }
      }
      if ( (LockArray_high == (v101 & 0x7FFFFFFF) || (*((_BYTE *)v3 + 4371) & 2) != 0) && KeGetCurrentIrql() == 2 )
      {
        RaidUnitCompleteIrpRequest((PIRP)(v99 - 60), v101);
        v121 = 0LL;
      }
      else
      {
        *(_DWORD *)(v100 + 24) = v101;
        v15 = (v3[156] & 4) == 0;
        ProcNumber = 0;
        if ( !v15 )
        {
          _InterlockedIncrement(v3 + 1272);
        }
        v106 = (_SLIST_ENTRY *)(((unsigned __int64)v99 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
        if ( KeGetProcessorNumberFromIndex(v101 & 0x7FFFFFFF, &ProcNumber) < 0 )
        {
          goto LABEL_364;
        }
        if ( (*((_BYTE *)v3 + 4371) & 2) != 0 )
        {
          KeGetCurrentProcessorNumberEx(&ProcNumber);
        }
        if ( ProcNumber.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
          || (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
        {
LABEL_364:
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v3 + 17, v106);
          v110 = (_KDPC *)(*((_QWORD *)v3 + 1) + 200LL);
          v109 = 0LL;
        }
        else
        {
          if ( ExpInterlockedPushEntrySList(
                 (PSLIST_HEADER)g_RaidPerProcessorState
               + 8 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
               + 5,
                 v106) )
          {
            goto LABEL_195;
          }
          if ( FeatureFixKcsanRacyAccessV2 )
          {
            if ( *((_DWORD *)g_RaidPerProcessorState
                 + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
                 + 24) == 2 )
            {
              goto LABEL_195;
            }
            Group = ProcNumber.Group;
            Number = ProcNumber.Number;
          }
          else
          {
            Group = ProcNumber.Group;
            Number = ProcNumber.Number;
            if ( *((_DWORD *)g_RaidPerProcessorState
                 + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
                 + 24) == 2 )
            {
              v121 = 0LL;
              goto LABEL_196;
            }
          }
          v109 = (void *)*((_QWORD *)v3 + 1);
          v110 = (_KDPC *)((char *)g_RaidPerProcessorState + 128 * (unsigned __int64)(Number + (Group << 6)));
        }
        KeInsertQueueDpc(v110, v109, 0LL);
        v121 = 0LL;
      }
LABEL_196:
      v2 = v125;
      goto LABEL_197;
    }
    switch ( v2 )
    {
      case 8193:
        if ( !v3 || !v153 || !v155 )
        {
          goto LABEL_195;
        }
        RaUnitFillIrpData((__int64)(v153 - 60), (__int64 *)v155);
        v121 = 0LL;
        break;
      case 8194:
        if ( !v4 )
        {
          if ( StorEtwLoggingEnabled )
          {
            v111 = v155;
            v112 = (char)v153;
            if ( v155 )
            {
              v113 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v155 + 64) + 40LL) + 64LL);
              if ( (byte_140176521 & 1) != 0 )
              {
                StorEtwIOIrpRequestServiceTimeEventData((PIRP)(v155 - 120), 1, (unsigned __int64)v153);
              }
              if ( v113 && *(_DWORD *)(v113 + 1940) && (byte_140176523 & 2) != 0 )
              {
                StorEtwLogoIrpRequestServiceTimeEventData((PIRP)(v111 - 120), 1, v112);
              }
            }
          }
        }
        goto LABEL_195;
      case 32768:
        if ( !v3 )
        {
          goto LABEL_195;
        }
        RaProcessMFNDChildControllerEvent((__int64)v3, (__int64)v153);
        v121 = 0LL;
        break;
      case 32769:
        if ( !v3 || !v153 || *v153 != 1 || *((_DWORD *)v153 + 1) < 0x210u || *((_DWORD *)v153 + 3) < 0x200u )
        {
          goto LABEL_195;
        }
        StorLogNVMeErrorRecoveryInfo((__int64)v3, (__int64)(v153 + 8));
        v121 = 0LL;
        break;
      default:
        if ( v2 != 32770 || !v3 )
        {
          goto LABEL_195;
        }
        RaProcessStorageEventNotification((__int64)v3, v153);
        v121 = 0LL;
        break;
    }
LABEL_197:
    va_copy(v121, va);
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, int *))ExtNotificationPost)(&dword_1401751E8, (unsigned int)v2, v3);
        _InterlockedDecrement(&ExtRefCount);
      }
    }
  }
}
