/*
 * XREFs of NvmeSubmitIoToSQ
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMePrpListBufferEntry
 *     memset_0
 *     NvmeNamespaceQueueIo
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeSubmitIoToSQ(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        BOOLEAN a11,
        unsigned __int16 *a12)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v13; // rsi
  __int64 v15; // r14
  _IRP *v16; // rdi
  __int64 v17; // rax
  char v18; // cl
  _MDL *MdlAddress; // rax
  unsigned int ByteOffset; // edx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  int v24; // r9d
  KIRQL v25; // r8
  __int64 v26; // r12
  unsigned int v28; // ebx
  unsigned int v29; // r13d
  int v30; // r10d
  unsigned int v31; // edx
  unsigned __int16 Next_high; // r13
  __int64 v33; // rdi
  char DepthSList; // al
  PSLIST_ENTRY v35; // r9
  signed __int16 v36; // r8
  __int64 v37; // r15
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // edi
  unsigned int v41; // r11d
  __int64 v42; // rax
  __int64 v43; // r12
  unsigned __int64 v44; // r15
  __int16 v45; // ax
  LARGE_INTEGER v46; // rax
  unsigned int v47; // ecx
  __int64 v48; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v50; // zf
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v52; // rdx
  _IO_STACK_LOCATION *v53; // rax
  int MajorFunction; // ecx
  _IO_STACK_LOCATION *v55; // r9
  unsigned __int64 v56; // rdi
  BOOLEAN v57; // r13
  __int64 v58; // rcx
  int v59; // edx
  int v60; // r8d
  unsigned int v61; // ecx
  _MDL *v62; // r9
  unsigned int v63; // edx
  unsigned int v64; // eax
  __m128i *v65; // r8
  __int64 v66; // r11
  unsigned int v67; // r10d
  unsigned int v68; // edx
  __int64 v69; // r12
  __int64 v70; // rax
  __m128i v71; // xmm0
  unsigned int v72; // r13d
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // rax
  void (__fastcall *v78)(__int64, _MDL *, _QWORD); // rax
  _LARGE_INTEGER v79; // rax
  _QWORD *v80; // r8
  _QWORD *v81; // r11
  unsigned int v82; // r9d
  unsigned int v83; // r13d
  unsigned int *v84; // rcx
  unsigned int v85; // r10d
  unsigned int v86; // esi
  _QWORD *v87; // r15
  unsigned int *v88; // r14
  __int64 v89; // r12
  int v90; // edx
  _QWORD *v91; // rax
  unsigned int v92; // ecx
  int v93; // ecx
  unsigned int v94; // r13d
  _IRP *v95; // r9
  __int16 v96; // dx
  char v97; // dl
  __int64 v98; // rax
  unsigned __int64 v99; // r14
  __int64 v100; // rcx
  unsigned int v101; // ecx
  __int16 v102; // cx
  __int64 v103; // rax
  __int64 v104; // rcx
  void (__fastcall *v105)(__int64, _QWORD, __int64); // rax
  __int64 v106; // r14
  __int64 v107; // rdx
  unsigned int v108; // r8d
  __int64 v109; // rcx
  unsigned int v110; // edx
  __int64 v111; // rdi
  LARGE_INTEGER *v112; // rcx
  __int128 v113; // xmm1
  __int64 v114; // rcx
  signed __int32 v115[8]; // [rsp+0h] [rbp-120h] BYREF
  unsigned int *v116; // [rsp+20h] [rbp-100h]
  char v117; // [rsp+A0h] [rbp-80h]
  KIRQL v118; // [rsp+A1h] [rbp-7Fh]
  unsigned __int16 v119; // [rsp+A2h] [rbp-7Eh]
  char v120; // [rsp+A4h] [rbp-7Ch]
  int v121; // [rsp+A8h] [rbp-78h]
  unsigned int v122; // [rsp+ACh] [rbp-74h] BYREF
  unsigned int v123; // [rsp+B0h] [rbp-70h]
  unsigned int v124; // [rsp+B4h] [rbp-6Ch]
  _IRP *v125; // [rsp+B8h] [rbp-68h]
  unsigned __int64 v126; // [rsp+C0h] [rbp-60h]
  unsigned __int64 v127; // [rsp+C8h] [rbp-58h]
  _IO_STACK_LOCATION *v128; // [rsp+D0h] [rbp-50h]
  __int8 *v129; // [rsp+D8h] [rbp-48h]
  PVOID IoAttributionHandle; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v131; // [rsp+E8h] [rbp-38h]
  __int64 v132; // [rsp+F0h] [rbp-30h]
  __int64 v133; // [rsp+F8h] [rbp-28h]
  unsigned __int64 v134; // [rsp+100h] [rbp-20h]
  __int128 v135; // [rsp+108h] [rbp-18h]
  __int128 v136; // [rsp+118h] [rbp-8h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+138h] [rbp+18h] BYREF
  IO_ATTRIBUTION_INFORMATION v138; // [rsp+158h] [rbp+38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v13 = a1;
  v132 = a1;
  v15 = a4;
  v128 = CurrentStackLocation;
  v16 = a2;
  v17 = *(_QWORD *)(a1 + 16);
  v133 = a4;
  v122 = 0;
  IoAttributionHandle = 0LL;
  v18 = *(_BYTE *)(v17 + 1728);
  LOBYTE(v17) = *(_BYTE *)(v17 + 1729);
  v117 = v18;
  v120 = v17;
  MdlAddress = a2->MdlAddress;
  v125 = a2;
  ByteOffset = MdlAddress->ByteOffset;
  v21 = ((((_WORD)ByteOffset + (unsigned __int16)LODWORD(MdlAddress->StartVa)) & 0xFFF)
       + (unsigned __int64)MdlAddress->ByteCount
       + 4095) >> 12;
  v22 = (a7 + 4095LL + (unsigned __int64)(ByteOffset & 0xFFF)) >> 12;
  v126 = v22;
  if ( !(_DWORD)v22 )
  {
    return 3221225488LL;
  }
  v23 = ByteOffset >> 12;
  if ( ByteOffset < 0x1000 )
  {
    v23 = 0;
  }
  v24 = ByteOffset & 0xFFF;
  v124 = v23;
  if ( ByteOffset < 0x1000 )
  {
    v24 = ByteOffset;
  }
  LODWORD(v129) = v24;
  if ( (unsigned int)v22 + v23 > (unsigned int)v21 )
  {
    return 3221225488LL;
  }
  v25 = KfRaiseIrql(2u);
  v118 = v25;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 128));
  v26 = a3 + 88;
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 88) + 1228LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    if ( v15 )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v13 + 16), a5, v15);
      v25 = v118;
    }
    KeLowerIrql(v25);
    return 3221225486LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)v26 + 948LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    v28 = a5;
    NvmeNamespaceQueueIo(v13, v16, a5);
    if ( !v15 )
    {
LABEL_52:
      KeLowerIrql(v118);
      return 2147483665LL;
    }
LABEL_51:
    FreeNVMePrpListBufferEntry(*(_QWORD *)(v13 + 16), v28, v15);
    goto LABEL_52;
  }
  v29 = *(_DWORD *)(a3 + 124);
  if ( !a12 )
  {
    v35 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a3 + 64));
    if ( !v35 )
    {
LABEL_29:
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
      v37 = *(_QWORD *)v26;
      v38 = *(unsigned __int16 *)(*(_QWORD *)v26 + 22LL);
      if ( v38 != 1 )
      {
        v39 = *(unsigned __int16 *)(a3 + 136);
        v121 = v39 - 1;
        v40 = v39 % v38;
        do
        {
          if ( v40 >= *(unsigned __int16 *)(v37 + 22) )
          {
            break;
          }
          a3 = *(_QWORD *)(*(_QWORD *)v26 + 728LL) + 192LL * v40;
          _InterlockedIncrement((volatile signed __int32 *)(a3 + 128));
          v123 = *(_DWORD *)(a3 + 124);
          v35 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a3 + 64));
          if ( v35 )
          {
            _InterlockedOr(v115, 0);
            v41 = v123;
            while ( 1 )
            {
              v36 = 0;
              v119 = *(_WORD *)(a3 + 142);
              v30 = v119;
              if ( (unsigned __int16)(v119 + 1) < v41 )
              {
                v36 = v119 + 1;
              }
              if ( v36 == *(_WORD *)(a3 + 140) )
              {
                break;
              }
              if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v36, v119) == v30 )
              {
                v16 = v125;
                goto LABEL_39;
              }
            }
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v35);
          }
          v47 = *(unsigned __int16 *)(v37 + 22);
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
          v40 = (v40 + 1) % v47;
        }
        while ( v40 != v121 );
      }
      v28 = a5;
      NvmeNamespaceQueueIo(v13, v125, a5, v35);
      if ( !v15 )
      {
        goto LABEL_52;
      }
      goto LABEL_51;
    }
    _InterlockedOr(v115, 0);
    do
    {
      v36 = 0;
      v119 = *(_WORD *)(a3 + 142);
      v30 = v119;
      if ( (unsigned __int16)(v119 + 1) < v29 )
      {
        v36 = v119 + 1;
      }
      if ( v36 == *(_WORD *)(a3 + 140) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v35);
        goto LABEL_29;
      }
    }
    while ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v36, v119) != v30 );
LABEL_39:
    Next_high = HIWORD(v35[3].Next);
    LOWORD(v123) = v36;
LABEL_40:
    v42 = *(_QWORD *)(a3 + 32);
    v43 = Next_high;
    LOWORD(v121) = Next_high;
    v44 = (unsigned __int64)Next_high << 7;
    v131 = Next_high;
    v134 = v44;
    if ( (*(_BYTE *)(v44 + v42 + 60) & 4) != 0 )
    {
      memset_0(*(void **)(*(_QWORD *)(a3 + 24) + 16LL * (unsigned __int16)v30), 0, 0x40uLL);
    }
    v45 = *(_WORD *)(v13 + 652);
    if ( !v45 )
    {
      v45 = *(_WORD *)(v13 + 424);
    }
    *(_WORD *)(v44 + *(_QWORD *)(a3 + 32) + 58LL) = v45;
    *(_DWORD *)(v44 + *(_QWORD *)(a3 + 32) + 88) = *(_DWORD *)(v13 + 56);
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      if ( IoGetIoAttributionHandle(v16, &IoAttributionHandle) < 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 608) + 4LL) & 1) != 0 )
        {
          if ( UseQPCTime )
          {
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
          }
          else
          {
            PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
          }
          *(LARGE_INTEGER *)(v44 + *(_QWORD *)(a3 + 32) + 72) = PerformanceCounter;
        }
      }
      else
      {
        if ( UseQPCTime )
        {
          v46 = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          v46.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v48 = *(_QWORD *)(a3 + 32);
        memset(&AttributionInformation.Flags, 0, 20);
        AttributionInformation.Version = 1;
        *(LARGE_INTEGER *)(v44 + v48 + 72) = v46;
        LODWORD(v48) = v16->Tail.Overlay.CurrentStackLocation->MajorFunction;
        AttributionInformation.CurrentTime = *(_QWORD *)(v44 + *(_QWORD *)(a3 + 32) + 72);
        AttributionInformation.Flags.AllFlags = v48 | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFF00 | 0x100;
        IoRecordIoAttribution(IoAttributionHandle, &AttributionInformation);
      }
      v50 = *(_WORD *)(v13 + 652) == 0;
    }
    else
    {
      if ( IoGetIoAttributionHandle(v16, &IoAttributionHandle) >= 0 )
      {
        *(_QWORD *)(v44 + *(_QWORD *)(a3 + 32) + 64) = KeQueryUnbiasedInterruptTimePrecise((PULONG64)(v44 + *(_QWORD *)(a3 + 32) + 64LL));
        v52 = *(_QWORD *)(v44 + *(_QWORD *)(a3 + 32) + 64);
        v53 = v16->Tail.Overlay.CurrentStackLocation;
        memset(&v138.Flags, 0, 20);
        v138.Version = 1;
        MajorFunction = v53->MajorFunction;
        v138.CurrentTime = v52;
        v138.Flags.AllFlags = MajorFunction | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFF00 | 0x100;
        IoRecordIoAttribution(IoAttributionHandle, &v138);
        goto LABEL_68;
      }
      v50 = (*(_DWORD *)(*(_QWORD *)(v13 + 608) + 4LL) & 1) == 0;
    }
    if ( v50 )
    {
      UnbiasedInterruptTime = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 1288LL) + 40LL);
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    }
    *(_QWORD *)(v44 + *(_QWORD *)(a3 + 32) + 64) = UnbiasedInterruptTime;
LABEL_68:
    v55 = v128;
    v50 = FeatureFixFUAForReadIoPerf == 0;
    v127 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL * v119);
    v56 = v127;
    *(_WORD *)(v127 + 2) = Next_high;
    if ( v50 )
    {
      if ( FUAEnabled && (v55->Flags & 4) != 0 )
      {
        v60 = 0x40000000;
      }
      else
      {
        v60 = 0;
      }
      v57 = a11;
      v58 = *(unsigned int *)(v13 + 64);
      v59 = *(_DWORD *)(v13 + 56);
      if ( a11 )
      {
        *(_BYTE *)v56 = 2;
LABEL_77:
        *(_DWORD *)v56 &= 0xFFFFFCFF;
        *(_BYTE *)(v56 + 52) &= 0xF0u;
        *(_DWORD *)(v56 + 4) = v59;
        *(_QWORD *)(v56 + 16) = 0LL;
        *(_QWORD *)(v56 + 40) = a8 / v58;
        *(_WORD *)(v56 + 48) = a10 - 1;
        v61 = *(_DWORD *)(v56 + 48) & 0xC3FFFFFF;
        *(_DWORD *)(v56 + 48) = v61;
        v50 = v120 == 0;
        *(_DWORD *)(v56 + 48) = v60 & 0x7FFFFFFF | v61 & 0x3FFFFFFF;
        *(_BYTE *)(v56 + 52) = 0;
        *(_QWORD *)(v56 + 56) = 0LL;
        if ( v50 )
        {
          goto LABEL_143;
        }
        if ( (*(_QWORD *)(*(_QWORD *)(v13 + 16) + 136LL) & 0x100000000LL) == 0 )
        {
          v79 = v55->Parameters.Read.ByteOffset;
          v80 = (_QWORD *)(v56 + 24);
          v126 = 0LL;
          v81 = 0LL;
          v82 = 0;
          v83 = 0;
          v84 = *(unsigned int **)(v79.QuadPart + 24);
          v85 = 2;
          if ( v15 )
          {
            v81 = *(_QWORD **)(v15 + 16);
            v85 = *(unsigned __int16 *)(v15 + 36) + 1;
            v126 = *(_QWORD *)(v15 + 24);
          }
          if ( *v84 )
          {
            v86 = 0;
            v87 = (_QWORD *)(v56 + 24);
            v88 = v84;
            do
            {
              v89 = *(_QWORD *)&v88[6 * v86 + 4];
              v127 = v88[6 * v86 + 6];
              v90 = v127;
              v91 = (_QWORD *)(v56 + 32);
              if ( (__int64)(v127 + v89 % 4096) > 4096 )
              {
                v92 = a7;
                while ( v90 )
                {
                  *v80 = v89;
                  v93 = v89 & 0xFFF;
                  v83 += 4096 - v93;
                  if ( (unsigned int)(v93 + v90) <= 0x1000 )
                  {
                    v92 = a7;
                    v91 = (_QWORD *)(v56 + 32);
                    break;
                  }
                  v90 = v93 + v90 - 4096;
                  v89 += (unsigned int)(4096 - v93);
                  v91 = (_QWORD *)(v56 + 32);
                  if ( v80 == (_QWORD *)(v56 + 24) )
                  {
                    v80 = (_QWORD *)(v56 + 32);
                  }
                  else if ( v80 == v91 )
                  {
                    if ( v81 )
                    {
                      v80 = v81 + 1;
                    }
                  }
                  else
                  {
                    ++v80;
                  }
                  if ( ++v82 < v85 )
                  {
                    v92 = a7;
                    if ( v83 < a7 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_138;
                }
                v87 = (_QWORD *)(v56 + 24);
              }
              else
              {
                *v80 = v89;
                v83 += v88[6 * v86 + 6];
                v92 = a7;
              }
              if ( v80 == v87 )
              {
                v80 = v91;
              }
              else if ( v80 == v91 )
              {
                if ( v81 )
                {
                  v80 = v81 + 1;
                }
              }
              else
              {
                ++v80;
              }
              if ( ++v82 >= v85 )
              {
                break;
              }
              if ( v83 >= v92 )
              {
                break;
              }
              ++v86;
            }
            while ( v86 < *v88 );
LABEL_138:
            v13 = v132;
            v15 = v133;
            v44 = v134;
            v43 = v131;
            if ( v82 > 2 )
            {
              *v81 = *(_QWORD *)(v56 + 32);
              *(_QWORD *)(v56 + 32) = v126;
            }
          }
          if ( v15 )
          {
            *(_DWORD *)(v15 + 32) = v82 - 1;
          }
          *(_BYTE *)(*(_QWORD *)(a3 + 32) + v44 + 60) = 0x80;
          goto LABEL_143;
        }
        v62 = v125->MdlAddress + 1;
        v63 = v124;
        v64 = v126;
        *(_QWORD *)(v56 + 24) = (unsigned int)v129 + (*((_QWORD *)&v62->Next + v124) << 12);
        if ( v64 == 1 )
        {
LABEL_100:
          v74 = *(_QWORD *)(v13 + 16);
          v75 = *(_QWORD *)(v74 + 128) + 1144LL;
          if ( v125->MdlAddress )
          {
            if ( *(_QWORD *)(v74 + 128) != -1144LL )
            {
              v76 = *(_QWORD *)v75;
              if ( *(_QWORD *)v75 )
              {
                v77 = *(_QWORD *)(v76 + 8);
                if ( v77 )
                {
                  if ( *(int *)(v75 + 28) >= 3
                    && (v78 = *(void (__fastcall **)(__int64, _MDL *, _QWORD))(v77 + 240)) != 0LL )
                  {
                    v78(v76, v125->MdlAddress, v57);
                  }
                  else
                  {
                    KeFlushIoBuffers(v125->MdlAddress, v57, 1u);
                  }
                }
              }
            }
          }
          *(_BYTE *)(*(_QWORD *)(a3 + 32) + v44 + 60) = 0;
LABEL_143:
          v94 = v119;
          v95 = v125;
          *(_BYTE *)(*(_QWORD *)(a3 + 32) + v44 + 61) = 0;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 24) = v95;
          *(_WORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 56) = v94;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 16) = v15;
          *(_WORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 52) = a5;
          *(_DWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 48) = a7;
          v96 = v121;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 40) = 0LL;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 32) = 0LL;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 40) = 0LL;
          *(_WORD *)(*(_QWORD *)(a3 + 24) + 16LL * v94 + 8) = v96;
          v97 = v117;
          if ( v117 == 1 )
          {
            v98 = *(_QWORD *)(a3 + 56);
            if ( v98 )
            {
              v99 = (unsigned __int64)v94 << 6;
              memset_0((void *)(v98 + v99), 0, 0x40uLL);
              v95 = v125;
              *(_DWORD *)(v99 + *(_QWORD *)(a3 + 56)) = 1;
              *(_DWORD *)(*(_QWORD *)(a3 + 56) + v99 + 8) = *(unsigned __int16 *)(a3 + 136);
              *(_DWORD *)(*(_QWORD *)(a3 + 56) + v99 + 12) = v94;
              *(_QWORD *)(*(_QWORD *)(a3 + 56) + v99 + 40) |= 1uLL;
              *(_QWORD *)(*(_QWORD *)(a3 + 56) + v99 + 40) = *(_QWORD *)(*(_QWORD *)(a3 + 56) + v99 + 40) & 0xFFFFFFFFFFFFFFFDuLL | ((v95->Flags & 0x42) != 0 ? 2 : 0);
              v97 = v117;
              v100 = *(_QWORD *)(a3 + 56);
              if ( *(char *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 60) >= 0 )
              {
                *(_QWORD *)(v100 + v99 + 32) = v95->MdlAddress;
              }
              else
              {
                *(_QWORD *)(v100 + v99 + 24) = *(_QWORD *)(v128->Parameters.Read.ByteOffset.QuadPart + 24);
              }
            }
          }
          v95->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          _InterlockedOr(v115, 0);
          *(_BYTE *)(*(_QWORD *)(a3 + 32) + (v43 << 7) + 60) |= 1u;
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
          v101 = v122 & 0xFFFF0000 | (unsigned __int16)(v94 + 1);
          v122 = v101;
          if ( (unsigned __int16)(v94 + 1) == *(_DWORD *)(a3 + 124) )
          {
            v122 = v101 & 0xFFFF0000;
          }
          _InterlockedOr(v115, 0);
          v102 = v123;
          while ( *(_WORD *)(a3 + 142) == v102 )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 132), 1, 0) )
            {
              while ( *(_DWORD *)(a3 + 128) )
              {
                _InterlockedOr(v115, 0);
              }
              if ( *(_WORD *)(a3 + 142) == v102 )
              {
                if ( v97 == 1 )
                {
                  v103 = *(_QWORD *)(v13 + 16);
                  v104 = *(_QWORD *)(v103 + 1648) + 64LL;
                  v105 = *(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v103 + 128) + 528LL);
                  v116 = &v122;
                  v105(v104, *(unsigned int *)(a3 + 16), 4LL);
                  v95 = v125;
                }
                else
                {
                  **(_DWORD **)(a3 + 16) = v122;
                  _InterlockedOr(v115, 0);
                }
              }
              _InterlockedOr(v115, 0);
              _InterlockedExchange((volatile __int32 *)(a3 + 132), 0);
              v106 = *(_QWORD *)(v13 + 16);
              if ( (*(_BYTE *)(v106 + 1360) & 1) != 0 )
              {
                LODWORD(v135) = *(_DWORD *)(a3 + 136);
                DWORD1(v135) = *(_DWORD *)v56;
                *((_QWORD *)&v135 + 1) = v95;
                v136 = 0LL;
                if ( v106 )
                {
                  if ( *(_DWORD *)v106 == 1314276178 )
                  {
                    v107 = *(_QWORD *)(*(_QWORD *)(v106 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
                    v108 = *(_DWORD *)(v107 + 12);
                    v109 = v107 + 64;
                    _InterlockedOr(v115, 0);
                    if ( v108 )
                    {
                      if ( v107 != -64 )
                      {
                        v110 = _InterlockedIncrement((volatile signed __int32 *)v107) % v108;
                        v111 = v109 + ((unsigned __int64)v110 << 6);
                        if ( (*(_DWORD *)(v106 + 1336) & 1) != 0 )
                        {
                          *(_DWORD *)(v111 + 4) = _InterlockedIncrement((volatile signed __int32 *)(v106 + 1408));
                        }
                        else
                        {
                          *(_DWORD *)(v111 + 4) = v110;
                        }
                        *(_DWORD *)v111 = 0x10000;
                        v112 = (LARGE_INTEGER *)(v111 + 8);
                        if ( (*(_DWORD *)(v106 + 1336) & 2) != 0 )
                        {
                          KeQuerySystemTimePrecise(v112);
                        }
                        else
                        {
                          *v112 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                        }
                        v113 = v136;
                        *(_OWORD *)(v111 + 16) = v135;
                        *(_OWORD *)(v111 + 32) = v113;
                      }
                    }
                  }
                }
              }
              break;
            }
          }
          KeLowerIrql(v118);
          v114 = *(_QWORD *)(v13 + 16);
          if ( **(_BYTE **)(v114 + 1736) )
          {
            NvmeStartIoPolling((_QWORD *)v114, a3, a5);
          }
          return 259LL;
        }
        if ( v64 == 2 )
        {
          *(_QWORD *)(v56 + 32) = *((_QWORD *)&v62->Size + v63) << 12;
          goto LABEL_100;
        }
        v65 = *(__m128i **)(v15 + 16);
        v66 = v64 - 1;
        v67 = 1;
        if ( v64 > 1 )
        {
          if ( (unsigned int)v66 >= 8 )
          {
            v129 = &v65->m128i_i8[8 * v66];
            v127 = (unsigned __int64)(&v62->Size + 4 * v63);
            if ( &v65->m128i_u64[1] > (unsigned __int64 *)((char *)v62 + 8 * (unsigned int)v66 + 8 * v63)
              || (unsigned __int64)v129 < v127 )
            {
              v68 = v126 - (((_BYTE)v64 - 1) & 7);
              v69 = v124 + 5;
              do
              {
                v67 += 8;
                *v65 = _mm_slli_epi64(
                         _mm_loadu_si128((const __m128i *)((char *)v62 + 8 * (unsigned int)(v69 - 4))),
                         0xCu);
                v70 = (unsigned int)(v69 + 2);
                v65[1] = _mm_slli_epi64(
                           _mm_loadu_si128((const __m128i *)((char *)v62 + 8 * (unsigned int)(v69 - 2))),
                           0xCu);
                v71 = _mm_loadu_si128((const __m128i *)((char *)v62 + 8 * v69));
                v69 = (unsigned int)(v69 + 8);
                v65[2] = _mm_slli_epi64(v71, 0xCu);
                v65[3] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)((char *)v62 + 8 * v70)), 0xCu);
                v65 += 4;
              }
              while ( v67 < v68 );
              v43 = v131;
              if ( v67 >= (unsigned int)v126 )
              {
                goto LABEL_99;
              }
            }
            v63 = v124;
          }
          v72 = v126;
          do
          {
            v73 = v63 + v67++;
            v65 = (__m128i *)((char *)v65 + 8);
            v65[-1].m128i_i64[1] = *((_QWORD *)&v62->Next + v73) << 12;
          }
          while ( v67 < v72 );
          v57 = a11;
        }
LABEL_99:
        *(_QWORD *)(v56 + 32) = *(_QWORD *)(v15 + 24);
        *(_DWORD *)(v15 + 32) = v66;
        goto LABEL_100;
      }
    }
    else
    {
      v57 = a11;
      if ( a11 )
      {
        v58 = *(unsigned int *)(v13 + 64);
        v59 = *(_DWORD *)(v13 + 56);
        v60 = 0;
        *(_BYTE *)v56 = 2;
        goto LABEL_77;
      }
      if ( FUAEnabled && (v55->Flags & 4) != 0 )
      {
        v60 = 0x40000000;
      }
      else
      {
        v60 = 0;
      }
      v59 = *(_DWORD *)(v13 + 56);
      v58 = *(unsigned int *)(v13 + 64);
    }
    *(_DWORD *)(v56 + 48) &= 0xFF0FFFFF;
    *(_BYTE *)v56 = 1;
    *(_WORD *)(v56 + 54) = 0;
    goto LABEL_77;
  }
  while ( 1 )
  {
    v31 = 0;
    v119 = *(_WORD *)(a3 + 142);
    LOWORD(v30) = v119;
    if ( (unsigned __int16)(v119 + 1) < v29 )
    {
      LOWORD(v31) = v119 + 1;
    }
    v123 = v31;
    if ( (_WORD)v31 == *(_WORD *)(a3 + 140) )
    {
      break;
    }
    if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v31, v119) == v119 )
    {
      Next_high = *a12;
      goto LABEL_40;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
  KeLowerIrql(v25);
  v33 = *(_QWORD *)(v13 + 16);
  DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a3 + 64));
  StorEtwNvmeControllerEvent(
    v33,
    1,
    2,
    (__int64)L"Failed to get free slot",
    L"SQ ID",
    *(_WORD *)(a3 + 136),
    L"SQ head",
    *(_WORD *)(a3 + 140),
    L"SQ tail",
    *(_WORD *)(a3 + 142),
    L"Command ID",
    *a12,
    L"IO SQ count",
    *(_WORD *)(v33 + 22),
    L"IO CQ count",
    *(_WORD *)(v33 + 26),
    L"Queue depth",
    *(_DWORD *)(v33 + 8),
    L"Free command ID count",
    DepthSList);
  return 3221225701LL;
}
