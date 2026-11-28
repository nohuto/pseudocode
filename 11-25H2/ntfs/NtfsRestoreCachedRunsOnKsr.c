/*
 * XREFs of NtfsRestoreCachedRunsOnKsr @ 0x1402A3DEC
 * Callers:
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140044AE0 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x140044BAC (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsInsertCachedRun @ 0x140176660 (NtfsInsertCachedRun.c)
 *     NtfsGetStrippedMessageText @ 0x140236B48 (NtfsGetStrippedMessageText.c)
 */

char __fastcall NtfsRestoreCachedRunsOnKsr(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v4; // r14
  ULONG v5; // edi
  char v6; // r12
  __int64 v7; // r15
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  const GUID *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  int v13; // esi
  int v14; // eax
  unsigned int v15; // r8d
  _BYTE *PoolWithTag; // rsi
  int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // r9d
  __int64 v20; // rsi
  struct _MDL *v21; // rax
  unsigned int v22; // edx
  __int64 v23; // rsi
  struct _MDL *v24; // r9
  unsigned int v25; // r8d
  _DWORD *v26; // r11
  int v27; // esi
  __int64 v28; // r14
  _QWORD *MappedSystemVa; // rsi
  char *v30; // r14
  char *v31; // rcx
  PVOID *v32; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax
  PVOID v37; // rax
  __int64 v38; // rax
  PVOID *v39; // rax
  PVOID v40; // rcx
  PVOID v41; // rcx
  PVOID *v42; // r9
  PVOID v43; // rcx
  PVOID *v44; // r9
  PVOID v45; // rcx
  PVOID *v46; // r9
  PVOID v47; // rcx
  PVOID *v48; // r9
  PVOID *v49; // rdx
  PVOID v50; // rcx
  PVOID *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rax
  char *v58; // rsi
  unsigned int v59; // ecx
  unsigned int v60; // r14d
  unsigned int v61; // eax
  __int64 v62; // rsi
  PVOID v63; // rcx
  PVOID v64; // rcx
  char *v65; // rsi
  __int64 v66; // r14
  LARGE_INTEGER v67; // rax
  LONGLONG v68; // rax
  char v70; // [rsp+60h] [rbp-1B8h]
  PVOID *v71; // [rsp+70h] [rbp-1A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-1A0h]
  unsigned int j; // [rsp+80h] [rbp-198h]
  unsigned int v74; // [rsp+84h] [rbp-194h]
  int v75; // [rsp+88h] [rbp-190h]
  unsigned int v76; // [rsp+8Ch] [rbp-18Ch] BYREF
  int v77; // [rsp+90h] [rbp-188h]
  int v78; // [rsp+94h] [rbp-184h]
  __int64 v79; // [rsp+98h] [rbp-180h]
  PVOID *v80; // [rsp+A0h] [rbp-178h]
  int v81; // [rsp+A8h] [rbp-170h]
  char *i; // [rsp+B0h] [rbp-168h]
  __int64 v83; // [rsp+B8h] [rbp-160h] BYREF
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp-158h]
  unsigned int v85; // [rsp+C8h] [rbp-150h]
  unsigned int v86; // [rsp+CCh] [rbp-14Ch]
  unsigned int k; // [rsp+D0h] [rbp-148h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-140h] BYREF
  _QWORD *v89; // [rsp+E8h] [rbp-130h]
  char *v90; // [rsp+F0h] [rbp-128h]
  __int64 v91; // [rsp+F8h] [rbp-120h]
  struct _MDL *v92; // [rsp+100h] [rbp-118h]
  char *v93; // [rsp+108h] [rbp-110h]
  LARGE_INTEGER v94; // [rsp+110h] [rbp-108h]
  __int64 v95; // [rsp+118h] [rbp-100h]
  const GUID *v96[3]; // [rsp+120h] [rbp-F8h] BYREF
  PVOID v97[2]; // [rsp+138h] [rbp-E0h] BYREF
  __int128 v98; // [rsp+148h] [rbp-D0h]
  __int64 v99; // [rsp+158h] [rbp-C0h]
  PVOID v100[2]; // [rsp+160h] [rbp-B8h] BYREF
  __int128 v101; // [rsp+170h] [rbp-A8h]
  __int64 v102; // [rsp+180h] [rbp-98h]
  _BYTE v103[32]; // [rsp+190h] [rbp-88h] BYREF

  v89 = a3;
  v80 = (PVOID *)a1;
  v91 = a2;
  v83 = 0LL;
  P = 0LL;
  v76 = 0;
  v4 = 0LL;
  LODWORD(v71) = 0;
  MemoryDescriptorList = 0LL;
  *(_OWORD *)v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  *(_OWORD *)v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  memset(v96, 0, sizeof(v96));
  v5 = 0;
  v6 = 0;
  v75 = 0;
  LOBYTE(v7) = -87;
  v79 = 266153LL;
  v70 = 0;
  v77 = 0;
  v74 = 0;
  *a3 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) == 0
    || (dword_140099EA8 & 1) == 0
    || (dword_140099EA8 & 6) != 0 )
  {
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 104);
  if ( v8 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v8, &v96[1]);
    v10 = (const GUID *)&v96[1];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    v96[0] = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v96[1] = *ActivityIdThread;
      v96[0] = (const GUID *)&v96[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v94 = PerformanceCounter;
  v13 = 2;
  v81 = 2;
  v14 = (int)v71;
  while ( v13 )
  {
    v4 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)--v13;
    v93 = v4;
    v83 = 0LL;
    v14 = KsrEnumeratePersistedMemory(v4, NtfsGetBlockIdForKSR, &v83);
    v78 = v14;
    if ( v14 >= 0 )
    {
      if ( v83 )
        break;
    }
    v81 = v13;
  }
  if ( v14 < 0 || !v83 )
  {
    v5 = 27298;
    v7 = 0x24D00040FE0LL;
    goto LABEL_111;
  }
  if ( *(_QWORD *)(a2 + 8144) )
  {
    v5 = 27299;
    v7 = 0x24E00040FE7LL;
LABEL_112:
    v79 = v7;
    goto LABEL_113;
  }
  v14 = KsrClaimPersistedMemory(v4, v83, v103, 8LL, 0, &v76);
  v78 = v14;
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
  {
    v5 = 27300;
    v7 = 0x24F00040FF1LL;
LABEL_111:
    v75 = v14;
    v6 = v14;
    goto LABEL_112;
  }
  v15 = v76;
  if ( v76 <= 8 )
  {
    PoolWithTag = v103;
    P = v103;
    v18 = 0;
  }
  else
  {
    LODWORD(v71) = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v76, 0x524B744Eu);
    P = PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -102;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x40FFFu);
      v7 = 0x25000041002LL;
LABEL_27:
      v78 = -1073741670;
      v5 = 27301;
      v75 = -1073741670;
      v79 = v7;
      v77 = 0;
LABEL_113:
      PoolWithTag = P;
      goto LABEL_114;
    }
    v17 = KsrClaimPersistedMemory(v4, v83, PoolWithTag, v76, 0, &v71);
    v78 = v17;
    v18 = 0;
    if ( v17 < 0 )
    {
      v5 = 27300;
      v6 = v17;
      v75 = v17;
      LOBYTE(v7) = 13;
      v79 = 0x2510004100DLL;
LABEL_114:
      v28 = 5LL;
      goto LABEL_115;
    }
    v15 = (unsigned int)v71;
    v76 = (unsigned int)v71;
  }
  v19 = 0;
  v85 = 0;
  while ( 1 )
  {
    j = v18;
    if ( v18 >= v15 )
      break;
    v19 += *(_QWORD *)&PoolWithTag[8 * v18] >> 40;
    v85 = v19;
    ++v18;
  }
  v20 = v19;
  v21 = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v19 + 48, 0x4D4B744Eu);
  MemoryDescriptorList = v21;
  v22 = 0;
  if ( !v21 )
  {
    v6 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x41023u);
    v7 = 0x25200041026LL;
    goto LABEL_27;
  }
  *(_OWORD *)&v21->Next = 0LL;
  *(_OWORD *)&v21->Process = 0LL;
  *(_OWORD *)&v21->StartVa = 0LL;
  v23 = v20 << 12;
  v95 = v23;
  v21->Size = 8 * (((unsigned __int64)(v23 + 4095) >> 12) + 6);
  v21->ByteCount = v23;
  v21->MdlFlags = 8194;
  v24 = v21 + 1;
  v92 = v21 + 1;
  v25 = 0;
  j = 0;
  v26 = P;
  while ( v25 < v76 )
  {
    v27 = v26[2 * v25];
    while ( 1 )
    {
      v86 = v22;
      if ( v22 >= (unsigned int)(*(_QWORD *)&v26[2 * v25] >> 40) )
        break;
      v24->Next = (struct _MDL *)(v22 + v27);
      v24 = (struct _MDL *)((char *)v24 + 8);
      v92 = v24;
      ++v22;
    }
    j = ++v25;
    v22 = 0;
  }
  v28 = 5LL;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( MappedSystemVa )
  {
    if ( *(_DWORD *)MappedSystemVa == 2 )
    {
      i = 0LL;
      if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[2] )
      {
        v30 = (char *)(MappedSystemVa + 7);
        v31 = (char *)(MappedSystemVa + 7);
        for ( i = (char *)(MappedSystemVa + 7); ; i += v38 )
        {
          if ( *(_DWORD *)v31 == 1 )
          {
            v32 = v97;
          }
          else
          {
            if ( *(_DWORD *)v31 != 2 )
              goto LABEL_113;
            v32 = v100;
          }
          v71 = v32;
          v33 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 24LL * *((unsigned __int16 *)v31 + 4), 0x414C744Eu);
          *v71 = v33;
          if ( !v33 )
            break;
          v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 4), 0x614C744Eu);
          v71[1] = v34;
          if ( !v34 )
            break;
          v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 6), 0x4142744Eu);
          v71[2] = v35;
          if ( !v35 )
            break;
          v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x444C744Eu);
          v71[3] = v36;
          if ( !v36 )
            break;
          v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x644C744Eu);
          v71[4] = v37;
          if ( !v37 )
            break;
          v38 = *((unsigned int *)i + 1);
          if ( !(_DWORD)v38 )
          {
            for ( i = (char *)(MappedSystemVa + 7); ; i = v30 )
            {
              if ( *(_DWORD *)v30 == 1 )
              {
                v39 = *(PVOID **)(a2 + 528);
                v80 = v97;
                v40 = v97[0];
              }
              else
              {
                if ( *(_DWORD *)v30 != 2 )
                  goto LABEL_113;
                v39 = *(PVOID **)(a2 + 536);
                v80 = v100;
                v40 = v100[0];
              }
              v71 = v39;
              memmove(v40, &v30[*((unsigned int *)v30 + 5)], 24LL * *((unsigned __int16 *)v30 + 4));
              v41 = v71[12];
              if ( v41 )
                ExFreePoolWithTag(v41, 0);
              v42 = v80;
              v71[12] = *v80;
              *v42 = 0LL;
              memmove(v42[1], &v30[*((unsigned int *)v30 + 6)], 2LL * *((unsigned __int16 *)v30 + 4));
              v43 = v71[13];
              if ( v43 )
                ExFreePoolWithTag(v43, 0);
              v44 = v80;
              v71[13] = v80[1];
              v44[1] = 0LL;
              memmove(v44[2], &v30[*((unsigned int *)v30 + 7)], 2LL * *((unsigned __int16 *)v30 + 6));
              v45 = v71[14];
              if ( v45 )
                ExFreePoolWithTag(v45, 0);
              v46 = v80;
              v71[14] = v80[2];
              v46[2] = 0LL;
              memmove(v46[3], &v30[*((unsigned int *)v30 + 8)], 4LL * *((unsigned __int16 *)v30 + 7));
              v47 = v71[15];
              if ( v47 )
                ExFreePoolWithTag(v47, 0);
              v48 = v80;
              v71[15] = v80[3];
              v48[3] = 0LL;
              memmove(v48[4], &v30[*((unsigned int *)v30 + 9)], 4LL * *((unsigned __int16 *)v30 + 8));
              v49 = v71;
              v50 = v71[16];
              if ( v50 )
              {
                ExFreePoolWithTag(v50, 0);
                v49 = v71;
              }
              v51 = v80;
              v49[16] = v80[4];
              v51[4] = 0LL;
              *((_WORD *)v49 + 74) = *((_WORD *)v30 + 4);
              LODWORD(v51) = *((unsigned __int16 *)v30 + 5);
              *((_WORD *)v49 + 75) = (_WORD)v51;
              *((_WORD *)v49 + 76) = *((_WORD *)v30 + 7);
              *((_WORD *)v49 + 77) = *((_WORD *)v30 + 8);
              *((_WORD *)v49 + 78) = *((_WORD *)v30 + 6);
              v74 += (unsigned int)v51;
              v52 = *((unsigned int *)v30 + 1);
              if ( !(_DWORD)v52 )
                break;
              v30 += v52;
            }
            *v89 = MappedSystemVa[3];
            v53 = MappedSystemVa[6];
            if ( v53 )
              *(_QWORD *)(a2 + 4960) = v53;
            v54 = MappedSystemVa[4];
            if ( v54 && MappedSystemVa[5] )
            {
              *(_QWORD *)(a2 + 1488) = v54;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[5];
            }
            v70 = 1;
            v55 = 2;
            goto LABEL_88;
          }
          v31 = &i[v38];
        }
        goto LABEL_113;
      }
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
      v7 = 0x25400041057LL;
    }
    else
    {
      if ( *(_DWORD *)MappedSystemVa != 1 )
      {
        v5 = 27303;
        v7 = 0x25600041196LL;
        goto LABEL_50;
      }
      v90 = 0LL;
      if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
      {
        *v89 = MappedSystemVa[2];
        v56 = MappedSystemVa[5];
        if ( v56 )
          *(_QWORD *)(a2 + 4960) = v56;
        v57 = MappedSystemVa[3];
        if ( v57 && MappedSystemVa[4] )
        {
          *(_QWORD *)(a2 + 1488) = v57;
          *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
        }
        v58 = (char *)(MappedSystemVa + 6);
        v90 = v58;
        v59 = 0;
        for ( j = 0; v59 < 2; j = v59 )
        {
          if ( (v58[6] & 1) != 0 )
          {
            v60 = 0;
            for ( k = 0; ; k = v60 )
            {
              v61 = *((unsigned __int16 *)v58 + 2);
              if ( v60 >= v61 )
                break;
              NtfsInsertCachedRun((int)v80, a2, *(_QWORD *)&v58[16 * v60 + 16], *(_QWORD *)&v58[16 * v60 + 24], 0);
              ++v60;
            }
            v74 += v61;
            v59 = j;
          }
          if ( !*(_DWORD *)v58 )
            break;
          v58 += *((unsigned int *)v58 + 2);
          v90 = v58;
          ++v59;
        }
        v70 = 1;
        v55 = 1;
LABEL_88:
        v77 = v55;
        goto LABEL_113;
      }
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
      v7 = 0x25500041149LL;
    }
    v5 = 27304;
    v79 = v7;
    PoolWithTag = P;
    goto LABEL_115;
  }
  v5 = 27302;
  v7 = 0x25300041049LL;
LABEL_50:
  v79 = v7;
  PoolWithTag = P;
LABEL_115:
  if ( MemoryDescriptorList )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( PoolWithTag && PoolWithTag != v103 )
    ExFreePoolWithTag(PoolWithTag, 0);
  v62 = 0LL;
  do
  {
    v63 = v97[v62];
    if ( v63 )
      ExFreePoolWithTag(v63, 0);
    v64 = v100[v62];
    if ( v64 )
      ExFreePoolWithTag(v64, 0);
    ++v62;
    --v28;
  }
  while ( v28 );
  v65 = (char *)&unk_14006C7D8;
  v66 = 2LL;
  do
  {
    KsrEnumeratePersistedMemory(v65, NtfsFreeBlockIdForKSR, 0LL);
    v65 -= 16;
    --v66;
  }
  while ( v66 );
  if ( v70 )
  {
    dword_140099EA8 |= 2u;
    v67 = KeQueryPerformanceCounter(0LL);
    word_140099EB4 = v77;
    dword_140099EB8 = v74;
    v68 = 1000 * (v67.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
    qword_140099EC0 = v68;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a2 + 7792,
        &NTFS_KSR_RESTORE_SUCCEEDED,
        v96[0],
        v74,
        *(_WORD *)(a2 + 7856) >> 1,
        *(_QWORD *)(a2 + 7864),
        a2 + 7792,
        v77,
        v74,
        v68);
  }
  else
  {
    dword_140099EA8 |= 4u;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      if ( v5 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v5, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
          McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
            *(_QWORD *)(a2 + 7864),
            &NTFS_KSR_RESTORE_FAILED,
            v96[0],
            *(_WORD *)(a2 + 7856) >> 1,
            *(_WORD *)(a2 + 7856) >> 1,
            *(_QWORD *)(a2 + 7864),
            a2 + 7792,
            DestinationString.Length >> 1,
            (__int64)DestinationString.Buffer,
            v6,
            v7);
      }
    }
  }
  return v70;
}
