/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pdpi_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memset
 *     NtfsAllocateSmallMarkUnusedContext
 *     NtfsCleanupIrpContext
 *     NtfsDeviceIoControlAsync3
 *     NtfsEvalSmartTrimState
 *     NtfsFreeMarkUnusedContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectTrimData
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransferMaxDataSetRanges
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateSmartTrimState
 */

void __fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  int v1; // r13d
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r13d
  __int64 v5; // r15
  unsigned int v6; // r12d
  char v7; // r14
  ULONG_PTR v8; // rbx
  PVOID *v9; // rsi
  KIRQL v10; // al
  PVOID *v11; // rdx
  PVOID *v12; // rcx
  PVOID **v13; // r8
  PVOID **v14; // r9
  __int64 v15; // r9
  __int64 *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // r13
  LARGE_INTEGER v21; // rbx
  __int64 v22; // r9
  unsigned int v23; // eax
  __int64 v24; // rcx
  int v25; // r14d
  LARGE_INTEGER v26; // r8
  __int64 v27; // r12
  __int64 v28; // r15
  unsigned __int64 v29; // r13
  __int64 v30; // rax
  HANDLE CurrentProcessId; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  _IRP *v34; // rbx
  __int64 **v35; // rax
  __int64 v36; // rdx
  _BYTE *v37; // r8
  __int64 v38; // rax
  __int128 *v39; // rax
  const GUID *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  char *v46; // rbx
  char *v47; // r14
  int v48; // r15d
  __int64 *SmallMarkUnusedContext; // rax
  __int64 v50; // rcx
  __int64 *v51; // rbx
  __int128 v52; // xmm0
  BOOLEAN v53; // dl
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v58; // rax
  unsigned int v59; // edx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  char v61; // [rsp+68h] [rbp-A0h]
  char v62; // [rsp+69h] [rbp-9Fh]
  unsigned int v63; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v64; // [rsp+70h] [rbp-98h]
  _QWORD *v65; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v66; // [rsp+80h] [rbp-88h]
  __int64 v67; // [rsp+88h] [rbp-80h]
  NTSTATUS v68; // [rsp+90h] [rbp-78h] BYREF
  PVOID Entry[2]; // [rsp+98h] [rbp-70h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v71[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v72; // [rsp+C0h] [rbp-48h] BYREF
  LPCGUID OriginalId; // [rsp+C8h] [rbp-40h]
  PVOID *v74; // [rsp+D0h] [rbp-38h]
  __int64 v75; // [rsp+D8h] [rbp-30h]
  _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v77[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v78; // [rsp+118h] [rbp+10h]
  _BYTE v79[24]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v80[82]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v81[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  v68 = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v67 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v64 = v4;
  OriginalId = 0LL;
  *(_OWORD *)Entry = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v78 = 0LL;
  memset(v79, 0, sizeof(v79));
  memset(v77, 0, sizeof(v77));
  memset(v81, 0, 0x204uLL);
  v63 = 0;
  v6 = 0;
  v61 = 1;
  if ( (dword_1400999BC & 1) != 0 || !*(_QWORD *)(v2 + 8144) || (v7 = 1, (*(_DWORD *)(v2 + 8164) & 2) == 0) )
  {
    v7 = 0;
  }
  v62 = v7;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(2LL, &delnotify_c1600, v2);
  }
  v66 = (__int64 *)&v65;
  v65 = &v65;
  v71[1] = (__int64)v71;
  v71[0] = (__int64)v71;
  Entry[1] = Entry;
  Entry[0] = Entry;
  v8 = NtfsInitializeTopLevelIrp((__int64)v77, 0, v2);
  v72 = v80;
  memset(v80, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v72) )
  {
    *((_WORD *)v72 + 1) = 648;
  }
  NtfsSetIrpContextVcb((__int64)v80, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v80, v8);
  HIDWORD(v80[1]) |= 0x10001u;
  v9 = (PVOID *)v71;
  if ( !v7 )
  {
    v9 = Entry;
  }
  v74 = v9;
LABEL_11:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
  v11 = (PVOID *)(v2 + 1760);
  v12 = *(PVOID **)(v2 + 1760);
  if ( v12 != (PVOID *)(v2 + 1760) )
  {
    v13 = *(PVOID ***)(v2 + 1768);
    if ( v12[1] != v11
      || *v13 != v11
      || (*v13 = v12, v12[1] = v13, v14 = (PVOID **)v9[1], *((PVOID **)*v9 + 1) != v9)
      || *v14 != v9
      || *((PVOID **)*v12 + 1) != v12
      || *v13 != v12 )
    {
LABEL_62:
      __fastfail(3u);
    }
    *v14 = v12;
    v9[1] = v12[1];
    *(_QWORD *)v12[1] = v9;
    v12[1] = v14;
    *(_QWORD *)(v2 + 1768) = v2 + 1760;
    *v11 = v11;
  }
  if ( (__int64 *)v71[0] != v71 || Entry[0] != Entry || v65 != &v65 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (__int64 *)v71[0] != v71 )
    {
      NtfsUpdateSmartTrimState((__int64)v80, v71, (__int64 *)Entry, (__int64)v81);
    }
    while ( 1 )
    {
      v16 = (__int64 *)Entry[0];
      if ( Entry[0] == Entry )
      {
        if ( v65 != &v65 )
        {
          v61 = NtfsMarkUnusedContextPostTrimProcessing((__int64)&v65, 1u);
          v6 = 0;
          v63 = 0;
          v5 = 0LL;
          v67 = 0LL;
        }
        v9 = v74;
        if ( v62 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v80, (__int64)v81);
          v58 = KeQueryPerformanceCounter(0LL);
          v59 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v59 + *(_QWORD *)(v2 + 808) + 632) += v58.QuadPart - PerformanceCounter.QuadPart;
          memset(v81, 0, 0x204uLL);
        }
        goto LABEL_11;
      }
      v2 = *((_QWORD *)Entry[0] + 2);
      if ( *((_QWORD *)Entry[0] + 5) == *(_QWORD *)(*((_QWORD *)Entry[0] + 3) + 48LL) )
      {
        v39 = (__int128 *)*((_QWORD *)Entry[0] + 6);
        if ( v39 )
        {
          v52 = *v39;
          v40 = (const GUID *)&v79[8];
          *(_QWORD *)v79 = &v79[8];
          *(_OWORD *)&v79[8] = v52;
        }
        else
        {
          v40 = 0LL;
          *(_QWORD *)v79 = 0LL;
        }
        OriginalId = IoSetActivityIdThread(v40);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(v41, &WORKITEM_START, *(const GUID **)v79, v15, (__int64)Timeout);
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
      if ( !*(_BYTE *)(v2 + 5521)
        && ((dword_1400999B8 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545)
         || !*(_QWORD *)(v2 + 1584)
         || (__int64)SharedUserData.TickCountQuad < *(_QWORD *)(v2 + 1584)) )
      {
        v17 = *(unsigned int *)(v2 + 1532);
        if ( v16[5] <= v17 && *(_DWORD *)(v16[4] + 24) <= *(_DWORD *)(v2 + 1528) )
        {
          v18 = *v16;
          if ( *(__int64 **)(*v16 + 8) != v16 )
          {
            goto LABEL_62;
          }
          v19 = (__int64 *)v16[1];
          if ( (__int64 *)*v19 != v16 )
          {
            goto LABEL_62;
          }
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
LABEL_36:
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v18, &delnotify_c1845, v2, v16);
          }
          v20 = v16[4];
          if ( dword_140096174
            && (unsigned __int8)(byte_140096178 - 1) > 3u
            && (qword_140096160 & 0x100000) != 0
            && (qword_140096168 & 0x100000) == qword_140096168 )
          {
            v46 = (char *)(v20 + *(unsigned int *)(v20 + 20));
            v47 = &v46[*(unsigned int *)(v20 + 24)];
            v48 = 0;
            while ( v46 < v47 )
            {
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
              {
                LODWORD(Timeout) = v48;
                McTemplateU0ppdii_EtwWriteTransfer(
                  v18,
                  &delnotify_c1886,
                  v2,
                  v16,
                  Timeout,
                  *(_QWORD *)v46,
                  *((_QWORD *)v46 + 1));
                ++v48;
              }
              v46 += 16;
            }
            v5 = v67;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v21 = KeQueryPerformanceCounter(0LL);
          v23 = NtfsDeviceIoControlAsync3(
                  0LL,
                  *(_DEVICE_OBJECT **)(v2 + 224),
                  v2,
                  v22,
                  (IO_COMPLETION_ROUTINE *)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  &Event,
                  (_IRP *)v20,
                  *(_DWORD *)(v20 + 24) + *(_DWORD *)(v20 + 20),
                  0,
                  3,
                  &v68,
                  &Irp);
          LOBYTE(v24) = NtfsStatusDebugFlags;
          v25 = v23;
          if ( NtfsStatusDebugFlags )
          {
            if ( v23 )
            {
              if ( v23 != 294 )
              {
                v24 = v23 - 298;
                if ( (unsigned int)v24 > 1 )
                {
                  if ( v23 >= 0xFFFFFFED )
                  {
                    goto LABEL_40;
                  }
                  if ( v23 == -1073741802 || v23 == -2147483642 || v23 == -1073741807 )
                  {
                    goto LABEL_122;
                  }
                  if ( v23 != 259 )
                  {
                    if ( v23 != -2147483643 && v23 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v23, 0x39077Fu);
                      goto LABEL_40;
                    }
                    goto LABEL_122;
                  }
                }
              }
            }
LABEL_41:
            if ( v68 == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            }
            v26 = KeQueryPerformanceCounter(0LL);
            v27 = *(_QWORD *)(v2 + 808);
            v28 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v29 = (unsigned __int64)*(unsigned int *)(v20 + 24) >> 4;
            v75 = v16[5] << *(_BYTE *)(v2 + 488);
            v30 = *(_QWORD *)(v28 + v27 + 520);
            *(_QWORD *)(v28 + v27 + 528) += v75;
            ++*(_QWORD *)(v28 + v27 + 512);
            *(_QWORD *)(v28 + v27 + 520) = v26.QuadPart + v30 - v21.QuadPart;
            if ( *(_BYTE *)(v2 + 10496) )
            {
              CurrentProcessId = PsGetCurrentProcessId();
              NtfsIoPerfCollectTrimData(v2, Irp, (__int64)CurrentProcessId, 20, v21.QuadPart, v29, v75);
            }
            v32 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v33 = *(_QWORD *)(v2 + 808);
            if ( *(__int64 *)(v28 + v27 + 528) < 0
              || *(__int64 *)(v28 + v27 + 520) < 0
              || *(__int64 *)(v28 + v27 + 512) < 0
              || *(__int64 *)(v32 + v33 + 600) < 0
              || *(__int64 *)(v32 + v33 + 616) < 0
              || *(__int64 *)(v32 + v33 + 624) < 0
              || *(__int64 *)(v32 + v33 + 632) < 0
              || *(__int64 *)(v32 + v33 + 640) < 0 )
            {
              ++*(_DWORD *)(v32 + v33 + 612);
              *(_QWORD *)(v28 + v27 + 528) = 0LL;
              *(_QWORD *)(v28 + v27 + 520) = 0LL;
              *(_QWORD *)(v28 + v27 + 512) = 0LL;
              *(_QWORD *)(v32 + v33 + 600) = 0LL;
              *(_DWORD *)(v32 + v33 + 608) = 0;
              *(_QWORD *)(v32 + v33 + 616) = 0LL;
              *(_QWORD *)(v32 + v33 + 624) = 0LL;
              *(_QWORD *)(v32 + v33 + 632) = 0LL;
              *(_QWORD *)(v32 + v33 + 640) = 0LL;
            }
            v34 = Irp;
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(v33, &delnotify_c2005, v2, v16, Irp);
            }
            IoFreeIrp(v34);
            v5 = v67;
            v6 = v63;
            Irp = 0LL;
          }
          else
          {
LABEL_40:
            if ( v25 >= 0 )
            {
              goto LABEL_41;
            }
LABEL_122:
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            {
              LODWORD(Timeout) = v25;
              McTemplateU0ppd_EtwWriteTransfer(v24, &delnotify_c2018, v2, v16, Timeout);
            }
          }
          v4 = v64;
          goto LABEL_58;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v51 = SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges(v17, v16, (__int64)SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v18, &delnotify_c1807, v2, v51, v16);
          }
          v16 = v51;
          goto LABEL_36;
        }
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v50, &delnotify_c1822, v2, v16);
        }
      }
      v24 = *v16;
      if ( *(__int64 **)(*v16 + 8) != v16 )
      {
        goto LABEL_62;
      }
      v43 = (__int64 *)v16[1];
      if ( (__int64 *)*v43 != v16 )
      {
        goto LABEL_62;
      }
      *v43 = v24;
      *(_QWORD *)(v24 + 8) = v43;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3907FFu);
      }
      v25 = -1073741823;
      if ( !*(_BYTE *)(v2 + 5521) )
      {
        v24 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v44 = *(_QWORD *)(v2 + 808);
        v45 = 704 * v24;
        LOBYTE(v24) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v45 + v44 + 568) += v16[5] << v24;
        ++*(_QWORD *)(v45 + v44 + 560);
      }
LABEL_58:
      v5 += v16[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v67 = v5;
      if ( v16[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v24, &delnotify_c2066, v2, v16);
        }
        v35 = (__int64 **)v66;
        if ( (_QWORD **)*v66 != &v65 )
        {
          goto LABEL_62;
        }
        v16[1] = (__int64)v66;
        *v16 = (__int64)&v65;
        *v35 = v16;
        v66 = v16;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer((__int64)&v65, &WORKITEM_COMPLETE, *(const GUID **)v79, v15, (__int64)Timeout);
        }
        IoClearActivityIdThread(OriginalId);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v24, &delnotify_c2083, v2, v16);
        }
        NtfsFreeMarkUnusedContext(v16);
        v16 = 0LL;
      }
      if ( v25 < 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000) != 0 )
      {
        if ( v16 && (v54 = v16[3]) != 0 )
        {
          v55 = *(_QWORD *)(v54 + 48);
        }
        else
        {
          v55 = -1LL;
        }
        McTemplateU0pdpi_EtwWriteTransfer(v55, v36, v2, v25, (char)v16, v55);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
      {
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      }
      v63 = ++v6;
      if ( !v61 )
      {
        goto LABEL_152;
      }
      v37 = (_BYTE *)(v2 + 1545);
      if ( v65 == &v65 )
      {
        goto LABEL_83;
      }
      if ( *v37 || v6 >= 0x200 || v5 >= v4 )
      {
        goto LABEL_152;
      }
      v38 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328);
      if ( v38 <= 0 )
      {
        v38 = 0LL;
      }
      if ( v5 > v38 / 4 || v16 && (*(_DWORD *)(v16[3] + 56) & 4) != 0 )
      {
LABEL_152:
        if ( *(_BYTE *)(v2 + 1545) || v6 >= 0x400 || v5 >= 2 * v4 )
        {
          goto LABEL_127;
        }
        v56 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328);
        if ( v56 <= 0 )
        {
          v56 = 0LL;
        }
        if ( v5 > v56 / 2 || v16 && (*(_DWORD *)(v16[3] + 56) & 4) != 0 )
        {
LABEL_127:
          v53 = 1;
        }
        else
        {
          v53 = 0;
        }
        v61 = NtfsMarkUnusedContextPostTrimProcessing((__int64)&v65, v53);
        if ( v61 )
        {
          v6 = 0;
          v63 = 0;
          v5 = 0LL;
          v67 = 0LL;
        }
      }
      else
      {
LABEL_83:
        *v37 = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  HIDWORD(v80[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v80, 0);
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v42, &delnotify_c2236);
  }
}
