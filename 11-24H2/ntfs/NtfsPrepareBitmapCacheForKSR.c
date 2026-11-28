/*
 * XREFs of NtfsPrepareBitmapCacheForKSR @ 0x1400E116C
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1400E10D0 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140044B30 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x140044BFC (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsGetStrippedMessageText @ 0x140236C28 (NtfsGetStrippedMessageText.c)
 */

void __fastcall NtfsPrepareBitmapCacheForKSR(__int64 a1)
{
  int v2; // r13d
  __int128 *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONG v5; // edi
  char v6; // si
  bool v7; // sf
  int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v10; // edi
  unsigned int v11; // r10d
  __int64 v12; // rax
  ULONG v13; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v15; // r8
  unsigned int v16; // r9d
  _WORD *v17; // r10
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // edi
  __int64 v24; // rax
  int v25; // ecx
  int v26; // esi
  _DWORD *v27; // rax
  _DWORD *v28; // rcx
  __int64 v29; // rax
  __int16 v30; // ax
  _DWORD *v31; // rax
  __int64 v32; // rcx
  __int16 v33; // cx
  unsigned int v34; // eax
  __int64 v35; // r8
  PVOID v36; // rax
  LONGLONG v37; // rax
  __int64 v38; // r9
  __int64 v39; // r9
  char v40; // [rsp+C8h] [rbp-118h]
  signed int v41; // [rsp+D0h] [rbp-110h]
  char v42; // [rsp+D0h] [rbp-110h]
  signed int v43; // [rsp+D0h] [rbp-110h]
  signed int v44; // [rsp+D0h] [rbp-110h]
  char v45; // [rsp+D4h] [rbp-10Ch]
  __int16 v46; // [rsp+D8h] [rbp-108h]
  unsigned int v47; // [rsp+F4h] [rbp-ECh] BYREF
  int v48; // [rsp+F8h] [rbp-E8h]
  PVOID VirtualAddress; // [rsp+100h] [rbp-E0h]
  _DWORD v50[2]; // [rsp+108h] [rbp-D8h] BYREF
  PMDL MemoryDescriptorList; // [rsp+110h] [rbp-D0h]
  PVOID P; // [rsp+118h] [rbp-C8h]
  _QWORD v53[2]; // [rsp+120h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+130h] [rbp-B0h] BYREF
  _DWORD *v55; // [rsp+140h] [rbp-A0h]
  char *v56; // [rsp+148h] [rbp-98h]
  LARGE_INTEGER v57; // [rsp+150h] [rbp-90h]
  const GUID *v58; // [rsp+158h] [rbp-88h]
  __int128 v59; // [rsp+160h] [rbp-80h] BYREF
  char v60[8]; // [rsp+178h] [rbp-68h] BYREF

  v53[1] = a1;
  v2 = dword_140099EEC;
  v50[1] = dword_140099EEC;
  v53[0] = 0LL;
  P = 0LL;
  v47 = 0;
  VirtualAddress = 0LL;
  MemoryDescriptorList = 0LL;
  v59 = 0LL;
  v45 = 0;
  v40 = 0;
  v46 = 0;
  ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
  if ( ActivityIdThread )
  {
    v59 = *ActivityIdThread;
    v58 = (const GUID *)&v59;
  }
  else
  {
    v58 = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v57 = PerformanceCounter;
  if ( (unsigned int)(v2 - 1) > 1 )
  {
    v5 = 27306;
    v6 = 113;
    goto LABEL_105;
  }
  v56 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(v2 - 1);
  v41 = KsrEnumeratePersistedMemory(v56, NtfsGetBlockIdForKSR, v53);
  if ( NtfsStatusDebugFlags && v41 != 294 )
  {
    v7 = v41 < 0;
    if ( !v41 )
      goto LABEL_18;
    if ( (unsigned int)(v41 - 298) > 1
      && (unsigned int)v41 < 0xFFFFFFED
      && v41 != -1073741608
      && v41 != -1073741802
      && v41 != -1073741807
      && (unsigned int)(v41 + 2147483643) > 1
      && v41 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v41, 0x440084u);
    }
  }
  v7 = v41 < 0;
LABEL_18:
  if ( v7 )
  {
    v5 = 27307;
    v45 = v41;
    v6 = -118;
    goto LABEL_105;
  }
  if ( v53[0] )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Ntfs-KSR: Somebody claimed KSR-Persisted Memory for Ntfs before we c"
                                                    "ould, this is unexpected");
    v5 = 27308;
    v6 = -109;
    goto LABEL_105;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL), 1u);
  if ( v2 == 2 )
  {
    v55 = 0LL;
    v8 = 56;
    v48 = 56;
    v9 = 1;
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      if ( v9 > 2 )
      {
        v13 = (v10 + v11 + 4151) & 0xFFFFF000;
        v48 = v13;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x3066744Eu);
        VirtualAddress = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4400D1u);
          v5 = 27309;
          v45 = -102;
          v6 = -44;
          goto LABEL_105;
        }
        *PoolWithTag = 0;
        PoolWithTag[1] = 2;
        PoolWithTag[2] = v13;
        v15 = PoolWithTag + 14;
        v55 = PoolWithTag + 14;
        v16 = 1;
        while ( 2 )
        {
          if ( v16 > 2 )
            goto LABEL_65;
          if ( v16 == 1 )
          {
            v17 = *(_WORD **)(a1 + 536);
            if ( v17 )
            {
              *v15 = 2;
              v15[1] = v10;
              goto LABEL_45;
            }
          }
          else
          {
            v17 = *(_WORD **)(a1 + 528);
            v15 = (_DWORD *)((char *)v15 + v10);
            v55 = v15;
            *(_QWORD *)v15 = 1LL;
LABEL_45:
            *((_WORD *)v15 + 4) = v17[74];
            *((_WORD *)v15 + 6) = v17[78];
            v15[5] = 40;
            v18 = ((24 * (unsigned __int16)v17[74] + 7) & 0xFFFFFFF8) + 40;
            v15[6] = v18;
            v19 = v18 + ((2 * (unsigned __int16)v17[74] + 7) & 0xFFFFFFF8);
            v15[7] = v19;
            v20 = v19 + ((2 * (unsigned __int16)v17[78] + 7) & 0xFFFFFFF8);
            v15[8] = v20;
            v15[9] = v20 + 256;
            LOWORD(v20) = v17[74];
            v17[72] = v20;
            v17[82] = v20;
            v46 += *((_WORD *)v15 + 4);
          }
          ++v16;
          continue;
        }
      }
      if ( v9 == 1 )
      {
        v12 = *(_QWORD *)(a1 + 536);
        if ( !v12 )
          goto LABEL_33;
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 528);
      }
      if ( v9 == 1 )
        v10 = ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + 552;
      else
        v11 = ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
            + 552;
      v8 += ((24 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v12 + 156) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v12 + 148) + 7) & 0xFFFFFFF8)
          + 552;
      v48 = v8;
LABEL_33:
      ++v9;
    }
  }
  v21 = *(_QWORD *)(a1 + 536);
  if ( v21 && (v22 = *(unsigned __int16 *)(v21 + 150), (_WORD)v22) )
    v23 = 4 * (v22 + 1);
  else
    v23 = 8;
  v24 = *(_QWORD *)(a1 + 528);
  if ( v24 && (v25 = *(unsigned __int16 *)(v24 + 150), (_WORD)v25) )
    v26 = 16 * (v25 + 1);
  else
    v26 = 32;
  v13 = (v23 * 4 + v26 + 4143) & 0xFFFFF000;
  v48 = v13;
  v27 = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x3066744Eu);
  VirtualAddress = v27;
  if ( v27 )
  {
    *v27 = 0;
    v27[1] = 1;
    v28 = v27 + 12;
    *((_QWORD *)v27 + 6) = 2LL;
    v27[14] = v23 * 4;
    v29 = *(_QWORD *)(a1 + 536);
    if ( v29 )
    {
      v30 = *(_WORD *)(v29 + 150);
      if ( v30 )
      {
        *((_WORD *)v28 + 2) = v30;
        LOBYTE(v46) = v30;
      }
    }
    v31 = &v28[v23];
    *(_QWORD *)v31 = 1LL;
    v31[2] = v26;
    v32 = *(_QWORD *)(a1 + 528);
    if ( v32 )
    {
      v33 = *(_WORD *)(v32 + 150);
      if ( v33 )
      {
        *((_WORD *)v31 + 2) = v33;
        LOBYTE(v46) = v33 + v46;
      }
    }
LABEL_65:
    MemoryDescriptorList = IoAllocateMdl(VirtualAddress, v13, 0, 0, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x44015Bu);
      v5 = 27310;
      v45 = -102;
      v6 = 94;
      goto LABEL_105;
    }
    MmBuildMdlForNonPagedPool(MemoryDescriptorList);
    v34 = KsrMdlToMemoryRuns(MemoryDescriptorList, v60, 8LL, &v47);
    v42 = v34;
    if ( (int)(v34 + 0x80000000) >= 0 && v34 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags
        && v34 < 0xFFFFFFED
        && v34 != -1073741802
        && v34 != -2147483642
        && v34 != -1073741807
        && v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0x440167u);
      }
      v5 = 27311;
      v45 = v42;
      v6 = 106;
      goto LABEL_105;
    }
    v35 = v47;
    if ( v47 <= 8 )
    {
      P = v60;
    }
    else
    {
      v50[0] = 0;
      v36 = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v47, 0x3066744Eu);
      P = v36;
      if ( !v36 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440178u);
        v5 = 27312;
        v45 = -102;
        v6 = 123;
        goto LABEL_105;
      }
      v43 = KsrMdlToMemoryRuns(MemoryDescriptorList, v36, v47, v50);
      if ( v43 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v43 < 0xFFFFFFED
          && v43 != -1073741802
          && v43 != -1073741807
          && (unsigned int)(v43 + 2147483643) > 1
          && v43 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v43, 0x440183u);
        }
        v5 = 27311;
        v45 = v43;
        v6 = -122;
        goto LABEL_105;
      }
      v35 = v50[0];
      v47 = v50[0];
    }
    v44 = KsrPersistMemory(v56, P, v35, v53);
    if ( v44 >= 0 )
    {
      v40 = 1;
      v5 = 0;
      v6 = 88;
    }
    else
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v44 < 0xFFFFFFED
        && v44 != -1073741802
        && v44 != -1073741807
        && (unsigned int)(v44 + 2147483643) > 1
        && v44 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v44, 0x440195u);
      }
      v5 = 27313;
      v45 = v44;
      v6 = -104;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440130u);
    v5 = 27309;
    v45 = -102;
    v6 = 51;
  }
LABEL_105:
  if ( MemoryDescriptorList )
    IoFreeMdl(MemoryDescriptorList);
  if ( P && P != v60 )
    ExFreePoolWithTag(P, 0);
  if ( v40 )
  {
    dword_140099EF0 = v2;
    *(_QWORD *)(a1 + 544) = VirtualAddress;
  }
  else if ( VirtualAddress )
  {
    ExFreePoolWithTag(VirtualAddress, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL));
  if ( v40 )
  {
    v37 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a1 + 7792,
        &NTFS_KSR_PREPARE_SUCCEEDED,
        v58,
        v38,
        *(_WORD *)(a1 + 7856) >> 1,
        *(_QWORD *)(a1 + 7864),
        a1 + 7792,
        v2,
        v46,
        v37);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    if ( v5 )
    {
      DestinationString = 0LL;
      NtfsGetStrippedMessageText(v5, &DestinationString);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
          a1 + 7792,
          &NTFS_KSR_PREPARE_FAILED,
          v58,
          v39,
          *(_WORD *)(a1 + 7856) >> 1,
          *(_QWORD *)(a1 + 7864),
          a1 + 7792,
          DestinationString.Length >> 1,
          (__int64)DestinationString.Buffer,
          v45,
          v6);
    }
  }
}
