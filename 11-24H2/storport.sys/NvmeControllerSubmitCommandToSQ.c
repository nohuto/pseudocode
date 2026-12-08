/*
 * XREFs of NvmeControllerSubmitCommandToSQ
 * Callers:
 *     NvmeControllerSendNonReadWriteCommand
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall NvmeControllerSubmitCommandToSQ(
        unsigned __int8 *SystemArgument2,
        signed __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v6; // rdi
  signed __int16 v7; // r12
  int v9; // r14d
  unsigned int v11; // eax
  unsigned int v12; // r10d
  __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  _IRP *v17; // r8
  ULONG v18; // esi
  int v19; // r14d
  unsigned int v20; // ebx
  unsigned int v21; // r8d
  unsigned __int16 Next_high; // bp
  char DepthSList; // al
  unsigned int v24; // eax
  bool v25; // zf
  _SLIST_HEADER *v26; // rcx
  PSLIST_ENTRY v27; // r9
  int v28; // r8d
  signed __int16 v29; // dx
  char v30; // al
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  _IRP *v34; // r8
  int v35; // edi
  PSLIST_ENTRY v36; // r8
  signed __int16 v37; // dx
  __int64 v38; // rax
  __int64 v39; // r9
  unsigned __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // r12
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ebx
  unsigned int v46; // ecx
  __int64 v47; // rax
  _DWORD *v48; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  _OWORD *v50; // rdx
  _OWORD *v51; // rcx
  __int128 v52; // xmm1
  char v53; // dl
  __int64 v54; // rax
  unsigned __int64 v55; // r13
  unsigned int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int16 v59; // r12
  __int64 v60; // rcx
  __int16 v61; // r14
  __int64 v62; // rdx
  unsigned int v63; // r8d
  __int64 v64; // rcx
  unsigned int v65; // edx
  __int64 v66; // rbx
  LARGE_INTEGER *v67; // rcx
  __int128 v68; // xmm1
  __int64 v69; // r9
  __int64 v70; // rax
  signed __int32 v72[8]; // [rsp+0h] [rbp-118h] BYREF
  unsigned int *v73; // [rsp+20h] [rbp-F8h]
  unsigned int v74; // [rsp+A0h] [rbp-78h]
  unsigned int v75; // [rsp+A4h] [rbp-74h] BYREF
  unsigned int v76; // [rsp+A8h] [rbp-70h]
  int v77; // [rsp+ACh] [rbp-6Ch]
  __int128 v78; // [rsp+B0h] [rbp-68h]
  __int128 v79; // [rsp+C0h] [rbp-58h]
  KIRQL v80; // [rsp+120h] [rbp+8h]
  unsigned __int8 v81; // [rsp+128h] [rbp+10h]
  __int64 v82; // [rsp+130h] [rbp+18h]
  unsigned int v83; // [rsp+130h] [rbp+18h]

  v75 = 0;
  v6 = a3;
  v7 = 0;
  LOWORD(v9) = 0;
  v11 = SystemArgument2[1728];
  v81 = SystemArgument2[1728];
  LOBYTE(v11) = 0;
  v74 = v11;
  v77 = *(_DWORD *)(a2 + 48) & 4;
  v80 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 128));
  v13 = a3 + 88;
  if ( **(_QWORD **)(*(_QWORD *)(a3 + 88) + 1288LL) == 1LL )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)a2 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)a2 + 4184LL);
      if ( v15 )
      {
        *(_BYTE *)(*(_QWORD *)(v15 + 184) + 3LL) |= 1u;
      }
    }
    v16 = *(_QWORD *)a2;
    v17 = (_IRP *)a2;
    v18 = a4;
    v19 = *(_DWORD *)(v16 + 4256) & 1;
    StorPushRequestToDeviceQueue(*(_QWORD *)(v14 + 1024), a4, v17);
    _InterlockedOr(v72, 0);
    if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(v14 + 1024) + 8LL * a4 + 64), 1, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 956));
    }
    if ( !(_BYTE)v19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 960));
    }
    v20 = -2147483631;
    KeLowerIrql(v80);
    goto LABEL_118;
  }
  if ( a5 )
  {
    v21 = *(_DWORD *)(v6 + 124);
    while ( 1 )
    {
      v9 = *(unsigned __int16 *)(v6 + 142);
      v7 = 0;
      if ( (unsigned __int16)(v9 + 1) < v21 )
      {
        v7 = v9 + 1;
      }
      if ( v7 == *(_WORD *)(v6 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 142), v7, v9) == v9 )
      {
        Next_high = *a5;
        goto LABEL_44;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
    DepthSList = ExQueryDepthSList((PSLIST_HEADER)(v6 + 64));
    StorEtwNvmeControllerEvent(
      (__int64)SystemArgument2,
      1,
      2,
      (__int64)L"Failed to get free slot for non-read/write command",
      L"SQ ID",
      *(_WORD *)(v6 + 136),
      L"SQ head",
      *(_WORD *)(v6 + 140),
      L"SQ tail",
      *(_WORD *)(v6 + 142),
      L"Command ID",
      *a5,
      L"IO SQ count",
      *((_WORD *)SystemArgument2 + 11),
      L"IO CQ count",
      *((_WORD *)SystemArgument2 + 13),
      L"Queue depth",
      *((_DWORD *)SystemArgument2 + 2),
      L"Free command ID count",
      DepthSList);
    v20 = -1073741595;
    v24 = *(_DWORD *)(*(_QWORD *)a2 + 4256LL) >> 11;
    LOBYTE(v24) = (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x800) == 0;
    v74 = v24;
    goto LABEL_113;
  }
  v25 = (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 1) == 0;
  v26 = (_SLIST_HEADER *)(v6 + 64);
  v76 = *(_DWORD *)(v6 + 124);
  if ( v25 )
  {
    v36 = ExpInterlockedPopEntrySList(v26);
    if ( v36 )
    {
      _InterlockedOr(v72, 0);
      v12 = v76;
      while ( 1 )
      {
        v9 = *(unsigned __int16 *)(v6 + 142);
        v37 = 0;
        if ( (unsigned __int16)(v9 + 1) < v12 )
        {
          v37 = v9 + 1;
        }
        if ( v37 == *(_WORD *)(v6 + 140) )
        {
          break;
        }
        if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 142), v37, v9) == v9 )
        {
LABEL_43:
          Next_high = HIWORD(v36[3].Next);
          v7 = v37;
          goto LABEL_44;
        }
      }
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v6 + 64), v36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
    v42 = *(_QWORD *)v13;
    v43 = *(unsigned __int16 *)(*(_QWORD *)v13 + 22LL);
    if ( v43 != 1 )
    {
      v44 = *(unsigned __int16 *)(v6 + 136);
      v76 = v44 - 1;
      v45 = v44 % v43;
      do
      {
        if ( v45 >= *(unsigned __int16 *)(v42 + 22) )
        {
          break;
        }
        v6 = *(_QWORD *)(*(_QWORD *)v13 + 728LL) + 192LL * v45;
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 128));
        v83 = *(_DWORD *)(v6 + 124);
        v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v6 + 64));
        if ( v36 )
        {
          _InterlockedOr(v72, 0);
          while ( 1 )
          {
            v9 = *(unsigned __int16 *)(v6 + 142);
            v37 = 0;
            if ( (unsigned __int16)(v9 + 1) < v83 )
            {
              v37 = v9 + 1;
            }
            if ( v37 == *(_WORD *)(v6 + 140) )
            {
              break;
            }
            if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 142), v37, v9) == v9 )
            {
              goto LABEL_43;
            }
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v6 + 64), v36);
        }
        v46 = *(unsigned __int16 *)(v42 + 22);
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
        v45 = (v45 + 1) % v46;
      }
      while ( v45 != v76 );
    }
    goto LABEL_29;
  }
  v27 = ExpInterlockedPopEntrySList(v26);
  if ( v27 )
  {
    _InterlockedOr(v72, 0);
    v12 = v76;
    while ( 1 )
    {
      v28 = *(unsigned __int16 *)(v6 + 142);
      v29 = 0;
      if ( (unsigned __int16)(v28 + 1) < v12 )
      {
        v29 = v28 + 1;
      }
      if ( v29 == *(_WORD *)(v6 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 142), v29, v28) == v28 )
      {
        Next_high = HIWORD(v27[3].Next);
        LOWORD(v9) = v28;
        v7 = v29;
        v30 = 1;
        goto LABEL_28;
      }
    }
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v6 + 64), v27);
  }
  v30 = 0;
  Next_high = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
LABEL_28:
  if ( v30 )
  {
LABEL_44:
    v38 = *(_QWORD *)a2;
    *(_DWORD *)(a2 + 64) = a4;
    v39 = *(_QWORD *)(v38 + 4184);
    v40 = (unsigned __int64)Next_high << 7;
    v82 = v39;
    *(_WORD *)(v40 + *(_QWORD *)(v6 + 32) + 58) = *(_WORD *)(a2 + 52);
    v41 = *(_QWORD *)(*(_QWORD *)a2 + 4216LL);
    if ( v41 )
    {
      *(_DWORD *)(v40 + *(_QWORD *)(v6 + 32) + 88) = *(_DWORD *)(v41 + 56);
    }
    else
    {
      *(_DWORD *)(v40 + *(_QWORD *)(v6 + 32) + 88) = 0;
    }
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 88) + 1288LL) + 40LL);
    _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
    *(_DWORD *)(*(_QWORD *)a2 + 4268LL) = 0;
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 24) = v39;
    *(_WORD *)(v40 + *(_QWORD *)(v6 + 32) + 56) = v9;
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 16) = 0LL;
    *(_WORD *)(v40 + *(_QWORD *)(v6 + 32) + 52) = a4;
    *(_DWORD *)(v40 + *(_QWORD *)(v6 + 32) + 48) = *(_DWORD *)(*(_QWORD *)a2 + 4248LL);
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 40) = 0LL;
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 32) = *(_QWORD *)(*(_QWORD *)a2 + 4192LL);
    *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 40) = *(_QWORD *)(*(_QWORD *)a2 + 4200LL);
    *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) = 0;
    *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 61) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x20) != 0 )
    {
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) |= 2u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x40) != 0 )
    {
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) |= 0x10u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x100) != 0 )
    {
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) |= 0x20u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x800) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x1000) != 0 )
      {
        LOBYTE(v12) = 1;
        v74 = v12;
        goto LABEL_72;
      }
      *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 80) = a2;
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 61) |= 1u;
    }
    LOBYTE(v12) = v74;
LABEL_72:
    v47 = *(_QWORD *)(v6 + 32);
    if ( !*(_WORD *)(v40 + v47 + 58) )
    {
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) = *(_BYTE *)(v40 + v47 + 60) | 0x40;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x10000) != 0 )
    {
      *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 61) |= 2u;
    }
    v25 = FeatureFixTRIMAddSCSIPassthrough == 0;
    v48 = *(_DWORD **)a2;
    *(_WORD *)(a2 + 54) = *(_WORD *)(v6 + 136);
    *(_DWORD *)(a2 + 68) = v48[1024];
    *(_DWORD *)(a2 + 72) = v48[1034];
    *(_DWORD *)(a2 + 76) = v48[1035];
    if ( v25 )
    {
      *(_QWORD *)(a2 + 80) = *(_QWORD *)(v40 + *(_QWORD *)(v6 + 32) + 64);
    }
    else
    {
      if ( UseQPCTime )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v39 = v82;
      LOBYTE(v12) = v74;
      *(LARGE_INTEGER *)(a2 + 80) = PerformanceCounter;
    }
    *(_BYTE *)(v40 + *(_QWORD *)(v6 + 32) + 60) |= 4u;
    *(_WORD *)(*(_QWORD *)a2 + 4098LL) = Next_high;
    v50 = *(_OWORD **)a2;
    v51 = *(_OWORD **)(*(_QWORD *)(v6 + 24) + 16LL * (unsigned __int16)v9);
    *v51 = *(_OWORD *)(*(_QWORD *)a2 + 4096LL);
    v51[1] = v50[257];
    v51[2] = v50[258];
    v52 = v50[259];
    v53 = v81;
    v51[3] = v52;
    *(_WORD *)(*(_QWORD *)(v6 + 24) + 16LL * (unsigned __int16)v9 + 8) = Next_high;
    if ( v81 == 1 )
    {
      v54 = *(_QWORD *)(v6 + 56);
      if ( v54 )
      {
        v55 = (unsigned __int64)(unsigned __int16)v9 << 6;
        memset_0((void *)(v54 + v55), 0, 0x40uLL);
        v39 = v82;
        LOBYTE(v12) = v74;
        v53 = 1;
        *(_DWORD *)(*(_QWORD *)(v6 + 56) + v55) = 1;
        *(_DWORD *)(*(_QWORD *)(v6 + 56) + v55 + 8) = *(unsigned __int16 *)(v6 + 136);
        *(_DWORD *)(*(_QWORD *)(v6 + 56) + v55 + 12) = (unsigned __int16)v9;
        *(_QWORD *)(*(_QWORD *)(v6 + 56) + v55 + 16) = *(_QWORD *)(*(_QWORD *)a2 + 4160LL);
      }
    }
    if ( v39 )
    {
      *(_BYTE *)(*(_QWORD *)(v39 + 184) + 3LL) |= 1u;
    }
    _InterlockedOr(v72, 0);
    _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 0xEu);
    *(_BYTE *)(*(_QWORD *)(v6 + 32) + v40 + 60) |= 1u;
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 128));
    v56 = v75 & 0xFFFF0000 | (unsigned __int16)(v9 + 1);
    v75 = v56;
    if ( (unsigned __int16)(v9 + 1) == *(_DWORD *)(v6 + 124) )
    {
      v75 = v56 & 0xFFFF0000;
    }
    if ( v77 && (_BYTE)v12 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)a2 + 4264LL));
    }
    _InterlockedOr(v72, 0);
    while ( *(_WORD *)(v6 + 142) == v7 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 1, 0) )
      {
        while ( *(_DWORD *)(v6 + 128) )
        {
          _InterlockedOr(v72, 0);
        }
        if ( *(_WORD *)(v6 + 142) == v7 )
        {
          if ( v53 == 1 )
          {
            v57 = *((_QWORD *)SystemArgument2 + 16);
            v58 = *((_QWORD *)SystemArgument2 + 206);
            v73 = &v75;
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(v57 + 528))(v58 + 64, *(unsigned int *)(v6 + 16), 4LL);
          }
          else
          {
            **(_DWORD **)(v6 + 16) = v75;
            _InterlockedOr(v72, 0);
          }
        }
        _InterlockedOr(v72, 0);
        HIBYTE(v59) = 0;
        _InterlockedExchange((volatile __int32 *)(v6 + 132), 0);
        if ( (SystemArgument2[1360] & 4) != 0 )
        {
          v25 = *(_DWORD *)SystemArgument2 == 1314276178;
          v60 = *(_QWORD *)a2;
          v61 = *(_WORD *)(v6 + 136);
          WORD1(v78) = *(_WORD *)(v6 + 138);
          *((_QWORD *)&v78 + 1) = *(_QWORD *)(v60 + 4184);
          DWORD1(v78) = *(_DWORD *)(v60 + 4096);
          v79 = 0LL;
          LOWORD(v78) = v61;
          if ( v25 )
          {
            v62 = *(_QWORD *)(*((_QWORD *)SystemArgument2 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
            v63 = *(_DWORD *)(v62 + 12);
            v64 = v62 + 64;
            _InterlockedOr(v72, 0);
            if ( v63 )
            {
              if ( v62 != -64 )
              {
                v65 = _InterlockedIncrement((volatile signed __int32 *)v62) % v63;
                v66 = v64 + ((unsigned __int64)v65 << 6);
                if ( (*((_DWORD *)SystemArgument2 + 334) & 1) != 0 )
                {
                  *(_DWORD *)(v66 + 4) = _InterlockedIncrement((volatile signed __int32 *)SystemArgument2 + 352);
                }
                else
                {
                  *(_DWORD *)(v66 + 4) = v65;
                }
                *(_WORD *)v66 = 0;
                v67 = (LARGE_INTEGER *)(v66 + 8);
                LOBYTE(v59) = v61 != 0;
                *(_WORD *)(v66 + 2) = v59;
                if ( (*((_DWORD *)SystemArgument2 + 334) & 2) != 0 )
                {
                  KeQuerySystemTimePrecise(v67);
                }
                else
                {
                  *v67 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                }
                v68 = v79;
                *(_OWORD *)(v66 + 16) = v78;
                *(_OWORD *)(v66 + 32) = v68;
              }
            }
          }
        }
        break;
      }
    }
    v20 = 259;
LABEL_113:
    KeLowerIrql(v80);
    if ( (_BYTE)v74 && (v69 = *((_QWORD *)SystemArgument2 + 16), v70 = *(_QWORD *)(v69 + 160), *(_BYTE *)v70 == 1) )
    {
      v18 = a4;
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v70 + 16) + 8LL * a4), 0xFFFFFFFF) == 1 )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v69 + 160) + 8LL), 0, 2u);
      }
    }
    else
    {
      v18 = a4;
    }
    goto LABEL_118;
  }
LABEL_29:
  v31 = *(_QWORD *)(a3 + 88);
  if ( *(_QWORD *)a2 )
  {
    v32 = *(_QWORD *)(*(_QWORD *)a2 + 4184LL);
    if ( v32 )
    {
      *(_BYTE *)(*(_QWORD *)(v32 + 184) + 3LL) |= 1u;
    }
  }
  v33 = *(_QWORD *)a2;
  v34 = (_IRP *)a2;
  v18 = a4;
  v35 = *(_DWORD *)(v33 + 4256) & 1;
  StorPushRequestToDeviceQueue(*(_QWORD *)(v31 + 1024), a4, v34);
  _InterlockedOr(v72, 0);
  if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(v31 + 1024) + 8LL * a4 + 64), 1, 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 956));
  }
  if ( !(_BYTE)v35 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 960));
  }
  v20 = -2147483631;
  KeLowerIrql(v80);
  v6 = a3;
LABEL_118:
  if ( **((_BYTE **)SystemArgument2 + 217) && *(_WORD *)(v6 + 136) )
  {
    NvmeStartIoPolling(SystemArgument2, v6, v18);
  }
  return v20;
}
