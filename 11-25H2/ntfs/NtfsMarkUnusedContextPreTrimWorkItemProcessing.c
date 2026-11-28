/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIoPerfCollectTrimData @ 0x140002530 (NtfsIoPerfCollectTrimData.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x140031144 (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pdpi_EtwWriteTransfer @ 0x1400466A0 (McTemplateU0pdpi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246E40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1402477D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E380 (NtfsDeviceIoControlAsync3.c)
 *     NtfsTransferMaxDataSetRanges @ 0x14025D65C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x14026C5E4 (NtfsAllocateSmallMarkUnusedContext.c)
 */

__int64 __fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  int v1; // r13d
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r13d
  __int64 v5; // r15
  unsigned int v6; // r12d
  char v7; // r14
  __int64 v8; // rbx
  PVOID *v9; // rsi
  KIRQL v10; // al
  PVOID *v11; // rdx
  PVOID *v12; // rcx
  PVOID **v13; // r8
  PVOID **v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned int *Src; // r13
  LARGE_INTEGER v21; // rbx
  int v22; // r9d
  unsigned int v23; // eax
  __int64 v24; // rcx
  int v25; // r14d
  LARGE_INTEGER v26; // r8
  __int64 v27; // r12
  __int64 v28; // r15
  unsigned __int64 v29; // r13
  __int64 v30; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  _IRP *v34; // rbx
  _QWORD *v35; // rax
  _BYTE *v36; // r8
  __int64 v37; // rax
  __int128 *v38; // rax
  _BYTE *v39; // rcx
  __int64 v40; // rcx
  __int64 result; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  char *v46; // rbx
  char *v47; // r14
  int v48; // r15d
  __int64 SmallMarkUnusedContext; // rax
  __int64 v50; // rcx
  _QWORD *v51; // rbx
  __int128 v52; // xmm0
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v57; // rax
  unsigned int v58; // edx
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C8h]
  char v60; // [rsp+68h] [rbp-A0h]
  char v61; // [rsp+69h] [rbp-9Fh]
  unsigned int v62; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v63; // [rsp+70h] [rbp-98h]
  _QWORD *v64; // [rsp+78h] [rbp-90h] BYREF
  _QWORD **v65; // [rsp+80h] [rbp-88h]
  __int64 v66; // [rsp+88h] [rbp-80h]
  __int64 v67; // [rsp+90h] [rbp-78h] BYREF
  PVOID Entry[2]; // [rsp+98h] [rbp-70h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v70[2]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v71; // [rsp+C0h] [rbp-48h]
  __int64 v72; // [rsp+C8h] [rbp-40h]
  PVOID *v73; // [rsp+D0h] [rbp-38h]
  __int64 v74; // [rsp+D8h] [rbp-30h]
  _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v76[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v77; // [rsp+118h] [rbp+10h]
  _BYTE v78[24]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v79[164]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v80[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  LODWORD(v67) = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v66 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v63 = v4;
  v72 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v77 = 0LL;
  memset(v78, 0, sizeof(v78));
  memset(v76, 0, sizeof(v76));
  memset(v80, 0, 0x204uLL);
  v62 = 0;
  v6 = 0;
  v60 = 1;
  if ( (dword_14009997C & 1) != 0 || !*(_QWORD *)(v2 + 8144) || (v7 = 1, (*(_DWORD *)(v2 + 8164) & 2) == 0) )
    v7 = 0;
  v61 = v7;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(2LL, &delnotify_c1600, v2);
  v65 = &v64;
  v64 = &v64;
  v70[1] = v70;
  v70[0] = v70;
  Entry[1] = Entry;
  Entry[0] = Entry;
  v8 = NtfsInitializeTopLevelIrp(v76, 0LL, v2);
  v71 = v79;
  memset(v79, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL) )
    *((_WORD *)v71 + 1) = 648;
  NtfsSetIrpContextVcb(v79, v2);
  NtfsUpdateIrpContextWithTopLevel(v79, v8);
  v79[3] |= 0x10001u;
  v9 = (PVOID *)v70;
  if ( !v7 )
    v9 = Entry;
  v73 = v9;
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
  if ( (_QWORD *)v70[0] != v70 || Entry[0] != Entry || v64 != &v64 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (_QWORD *)v70[0] != v70 )
      NtfsUpdateSmartTrimState(v79, v70, Entry, v80);
    while ( 1 )
    {
      v16 = Entry[0];
      if ( Entry[0] == Entry )
      {
        if ( v64 != &v64 )
        {
          LOBYTE(v15) = 1;
          v60 = NtfsMarkUnusedContextPostTrimProcessing(&v64, v15);
          v6 = 0;
          v62 = 0;
          v5 = 0LL;
          v66 = 0LL;
        }
        v9 = v73;
        if ( v61 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v79, v80);
          v57 = KeQueryPerformanceCounter(0LL);
          v58 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v58 + *(_QWORD *)(v2 + 808) + 632) += v57.QuadPart - PerformanceCounter.QuadPart;
          memset(v80, 0, 0x204uLL);
        }
        goto LABEL_11;
      }
      v2 = *((_QWORD *)Entry[0] + 2);
      if ( *((_QWORD *)Entry[0] + 5) == *(_QWORD *)(*((_QWORD *)Entry[0] + 3) + 48LL) )
      {
        v38 = (__int128 *)*((_QWORD *)Entry[0] + 6);
        if ( v38 )
        {
          v52 = *v38;
          v39 = &v78[8];
          *(_QWORD *)v78 = &v78[8];
          *(_OWORD *)&v78[8] = v52;
        }
        else
        {
          v39 = 0LL;
          *(_QWORD *)v78 = 0LL;
        }
        v72 = IoSetActivityIdThread(v39);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v40, &WORKITEM_START, *(_QWORD *)v78);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
      if ( !*(_BYTE *)(v2 + 5521)
        && ((dword_140099978 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545) || !*(_QWORD *)(v2 + 1584) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v2 + 1584)) )
      {
        v17 = *(unsigned int *)(v2 + 1532);
        if ( v16[5] <= v17 && *(_DWORD *)(v16[4] + 24LL) <= *(_DWORD *)(v2 + 1528) )
        {
          v18 = *v16;
          if ( *(_QWORD **)(*v16 + 8LL) != v16 )
            goto LABEL_62;
          v19 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v19 != v16 )
            goto LABEL_62;
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
LABEL_36:
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            McTemplateU0pp_EtwWriteTransfer(v18, &delnotify_c1845, v2, v16);
          Src = (unsigned int *)v16[4];
          if ( dword_140096174
            && (unsigned __int8)(byte_140096178 - 1) > 3u
            && (qword_140096160 & 0x100000) != 0
            && (qword_140096168 & 0x100000) == qword_140096168 )
          {
            v46 = (char *)Src + Src[5];
            v47 = &v46[Src[6]];
            v48 = 0;
            while ( v46 < v47 )
            {
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
                McTemplateU0ppdii_EtwWriteTransfer(
                  v18,
                  (unsigned int)&delnotify_c1886,
                  v2,
                  (_DWORD)v16,
                  v48++,
                  *(_QWORD *)v46,
                  *((_QWORD *)v46 + 1));
              v46 += 16;
            }
            v5 = v66;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v21 = KeQueryPerformanceCounter(0LL);
          LODWORD(NumberOfBytes) = Src[6] + Src[5];
          v23 = NtfsDeviceIoControlAsync3(
                  0,
                  *(_QWORD *)(v2 + 224),
                  v2,
                  v22,
                  (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  (__int64)&Event,
                  Src,
                  NumberOfBytes,
                  0,
                  3,
                  (__int64)&v67,
                  (__int64)&Irp);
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
                    goto LABEL_40;
                  if ( v23 == -1073741802 || v23 == -2147483642 || v23 == -1073741807 )
                    goto LABEL_122;
                  if ( v23 != 259 )
                  {
                    if ( v23 != -2147483643 && v23 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v23, 3737471LL);
                      goto LABEL_40;
                    }
                    goto LABEL_122;
                  }
                }
              }
            }
LABEL_41:
            if ( (_DWORD)v67 == 259 )
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v26 = KeQueryPerformanceCounter(0LL);
            v27 = *(_QWORD *)(v2 + 808);
            v28 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v29 = (unsigned __int64)Src[6] >> 4;
            v74 = v16[5] << *(_BYTE *)(v2 + 488);
            v30 = *(_QWORD *)(v28 + v27 + 520);
            *(_QWORD *)(v28 + v27 + 528) += v74;
            ++*(_QWORD *)(v28 + v27 + 512);
            *(_QWORD *)(v28 + v27 + 520) = v26.QuadPart + v30 - v21.QuadPart;
            if ( *(_BYTE *)(v2 + 10496) )
            {
              CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
              NtfsIoPerfCollectTrimData(v2, (_DWORD)Irp, CurrentProcessId, 20, v21.QuadPart, v29, v74);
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
              McTemplateU0ppp_EtwWriteTransfer(v33, (unsigned int)&delnotify_c2005, v2, (_DWORD)v16, (char)Irp);
            IoFreeIrp(v34);
            v5 = v66;
            v6 = v62;
            Irp = 0LL;
          }
          else
          {
LABEL_40:
            if ( v25 >= 0 )
              goto LABEL_41;
LABEL_122:
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
              McTemplateU0ppd_EtwWriteTransfer(v24, (unsigned int)&delnotify_c2018, v2, (_DWORD)v16, v25);
          }
          v4 = v63;
          goto LABEL_58;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v51 = (_QWORD *)SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges((unsigned int)v17, v16, SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            McTemplateU0ppp_EtwWriteTransfer(v18, (unsigned int)&delnotify_c1807, v2, (_DWORD)v51, (char)v16);
          v16 = v51;
          goto LABEL_36;
        }
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v50, &delnotify_c1822, v2, v16);
      }
      v24 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        goto LABEL_62;
      v43 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v43 != v16 )
        goto LABEL_62;
      *v43 = v24;
      *(_QWORD *)(v24 + 8) = v43;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737599LL);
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
      v66 = v5;
      if ( v16[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v24, &delnotify_c2066, v2, v16);
        v35 = v65;
        if ( *v65 != &v64 )
          goto LABEL_62;
        v16[1] = v65;
        *v16 = &v64;
        *v35 = v16;
        v65 = (_QWORD **)v16;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(&v64, &WORKITEM_COMPLETE, *(_QWORD *)v78);
        IoClearActivityIdThread(v72);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v24, &delnotify_c2083, v2, v16);
        NtfsFreeMarkUnusedContext(v16);
        v16 = 0LL;
      }
      if ( v25 < 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000) != 0 )
      {
        if ( v16 && (v53 = v16[3]) != 0 )
          v54 = *(_QWORD *)(v53 + 48);
        else
          LODWORD(v54) = -1;
        McTemplateU0pdpi_EtwWriteTransfer(v54, v15, v2, v25, (char)v16, v54);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      v62 = ++v6;
      if ( !v60 )
        goto LABEL_152;
      v36 = (_BYTE *)(v2 + 1545);
      if ( v64 == &v64 )
        goto LABEL_83;
      if ( *v36 || v6 >= 0x200 || v5 >= v4 )
        goto LABEL_152;
      v37 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328);
      if ( v37 <= 0 )
        v37 = 0LL;
      v15 = v37 % 4;
      if ( v5 > v37 / 4 || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0 )
      {
LABEL_152:
        if ( *(_BYTE *)(v2 + 1545) || v6 >= 0x400 || v5 >= 2 * v4 )
          goto LABEL_127;
        v55 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328);
        if ( v55 <= 0 )
          v55 = 0LL;
        v15 = v55 % 2;
        if ( v5 > v55 / 2 || v16 && (*(_DWORD *)(v16[3] + 56LL) & 4) != 0 )
LABEL_127:
          LOBYTE(v15) = 1;
        else
          LOBYTE(v15) = 0;
        v60 = NtfsMarkUnusedContextPostTrimProcessing(&v64, v15);
        if ( v60 )
        {
          v6 = 0;
          v62 = 0;
          v5 = 0LL;
          v66 = 0LL;
        }
      }
      else
      {
LABEL_83:
        *v36 = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  v79[3] &= ~0x10000u;
  result = NtfsCleanupIrpContext(v79, 0LL);
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    return McTemplateU0_EtwWriteTransfer(v42, &delnotify_c2236);
  return result;
}
