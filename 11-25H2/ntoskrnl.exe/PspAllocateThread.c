/*
 * XREFs of PspAllocateThread
 * Callers:
 *     NtCreateUserProcess
 *     PspCreatePicoThread
 *     PspCreateThread
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetProcessorNodeNumber
 *     KeGetProcessorNodeNumberByIndex
 *     KeInitializeSemaphore
 *     KeInitThread
 *     KeQueryMaximumGroupCount
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeSelectInitialIdealProcessorForThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmCreateTeb
 *     MmDeleteTeb
 *     MmSecureVirtualMemory
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInitializeFastReference
 *     PoEnergyEstimationEnabled
 *     PsAssignThreadId
 *     PsInitializeThreadRngState
 *     PspDeleteUserStack
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspWow64InitThread
 *     PspWow64SetupUserStack
 *     PsQueryThreadStartAddress
 *     RtlGetExtendedContextLength
 *     RtlLocateExtendedFeature
 */

__int64 __fastcall PspAllocateThread(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8,
        int *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  __int64 v13; // r9
  __int64 v15; // r11
  __int64 v16; // r12
  char v17; // r8
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  signed int v22; // ebx
  __int64 v23; // rsi
  int v24; // ebx
  USHORT MaximumGroupCount; // ax
  __int64 v26; // r12
  unsigned int v27; // r14d
  bool v28; // cf
  char *v29; // rsi
  char *v30; // rax
  char *v31; // rcx
  char *v32; // rcx
  volatile signed __int64 *v33; // r12
  __int64 *v34; // rax
  __int64 *v35; // rbx
  char *v36; // rsi
  int Teb; // r14d
  int v38; // r8d
  __int16 v39; // dx
  __int16 v40; // cx
  __int16 v41; // r12
  _BYTE *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r9
  unsigned __int64 v45; // rbx
  __int64 v46; // rbx
  unsigned __int16 ProcessorNodeNumber; // ax
  char *v49; // rax
  __int64 v50; // rax
  _BYTE *v51; // rdx
  int v52; // eax
  unsigned __int16 v53; // ax
  void *v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rcx
  PVOID Pool2; // rax
  _QWORD *ExtendedFeature; // rax
  SIZE_T v59; // rax
  __int16 v60; // ax
  __int16 v61; // dx
  __int16 v62; // dx
  int v63; // [rsp+20h] [rbp-1F8h]
  char v64; // [rsp+50h] [rbp-1C8h]
  signed int v65; // [rsp+54h] [rbp-1C4h]
  int v66; // [rsp+54h] [rbp-1C4h]
  char v67; // [rsp+58h] [rbp-1C0h]
  int v68; // [rsp+5Ch] [rbp-1BCh]
  _QWORD *v69; // [rsp+60h] [rbp-1B8h]
  PVOID Object; // [rsp+68h] [rbp-1B0h] BYREF
  _BYTE *v71; // [rsp+70h] [rbp-1A8h]
  __int64 v72; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 v73; // [rsp+80h] [rbp-198h]
  __int64 v74; // [rsp+88h] [rbp-190h]
  ULONG ContextLength; // [rsp+90h] [rbp-188h] BYREF
  size_t Size; // [rsp+98h] [rbp-180h]
  __int64 v77; // [rsp+A0h] [rbp-178h]
  __int64 v78; // [rsp+A8h] [rbp-170h]
  SIZE_T CurrentThread; // [rsp+B0h] [rbp-168h]
  __int64 v80; // [rsp+B8h] [rbp-160h]
  _QWORD *v81; // [rsp+C0h] [rbp-158h]
  __int64 v82; // [rsp+C8h] [rbp-150h]
  __int64 v83; // [rsp+D0h] [rbp-148h]
  ULONG_PTR v84; // [rsp+D8h] [rbp-140h]
  __int64 v85; // [rsp+E0h] [rbp-138h]
  _QWORD *v86; // [rsp+E8h] [rbp-130h]
  __int64 v87; // [rsp+F0h] [rbp-128h]
  char v88; // [rsp+F8h] [rbp-120h] BYREF
  int v89; // [rsp+F9h] [rbp-11Fh]
  __int16 v90; // [rsp+FDh] [rbp-11Bh]
  char v91; // [rsp+FFh] [rbp-119h]
  __int64 v92; // [rsp+100h] [rbp-118h]
  __int64 v93; // [rsp+108h] [rbp-110h]
  __int64 v94; // [rsp+110h] [rbp-108h]
  __int64 v95; // [rsp+120h] [rbp-F8h] BYREF
  __int64 (__fastcall *v96)(); // [rsp+128h] [rbp-F0h]
  __int64 v97; // [rsp+130h] [rbp-E8h]
  __int64 v98; // [rsp+138h] [rbp-E0h]
  __int128 v99; // [rsp+140h] [rbp-D8h]
  ULONG_PTR v100; // [rsp+150h] [rbp-C8h]
  int v101; // [rsp+158h] [rbp-C0h]
  int v102; // [rsp+15Ch] [rbp-BCh]
  __int64 v103; // [rsp+160h] [rbp-B8h]
  int v104; // [rsp+170h] [rbp-A8h]
  int v105; // [rsp+174h] [rbp-A4h]
  int v106; // [rsp+178h] [rbp-A0h]
  int v107; // [rsp+17Ch] [rbp-9Ch]
  __int64 v108; // [rsp+190h] [rbp-88h]
  __int64 v109; // [rsp+198h] [rbp-80h]
  _QWORD *v110; // [rsp+1A0h] [rbp-78h]
  _OWORD v111[3]; // [rsp+1A8h] [rbp-70h] BYREF

  v13 = a2;
  v73 = a2;
  v84 = BugCheckParameter1;
  v80 = a2;
  v85 = a5;
  Size = a5;
  v83 = a5;
  v86 = a6;
  v78 = a7;
  v87 = a8;
  v110 = a10;
  v71 = a11;
  v15 = a12;
  v82 = a12;
  memset(v111, 0, sizeof(v111));
  v72 = 0LL;
  Object = 0LL;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  ContextLength = 0;
  CurrentThread = (SIZE_T)KeGetCurrentThread();
  v68 = 0;
  v16 = 0LL;
  v74 = 0LL;
  v77 = 0LL;
  v17 = *(_BYTE *)(BugCheckParameter1 + 368) & 1;
  v64 = v17;
  if ( a6 )
  {
    v18 = (_QWORD *)*a6;
  }
  else
  {
    v18 = 0LL;
  }
  v81 = v18;
  v69 = v18;
  if ( a4 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = *(_QWORD *)(a4 + 8);
    if ( (v21 & 0x1000) != 0 )
    {
      v19 = a4 + 320;
    }
    if ( (v21 & 0x4000) != 0 )
    {
      v20 = *((_QWORD *)&KiProcessorBlock + *(unsigned int *)(a4 + 20));
    }
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      v16 = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(BugCheckParameter1 + 408) & 0x40000;
      v74 = v16;
      v77 = v16;
    }
    v13 = v73;
    if ( (v21 & 0x40000000) != 0 )
    {
      if ( *(_QWORD *)(BugCheckParameter1 + 784) )
      {
        return 3221225485LL;
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 1532) & 0x1000) != 0 )
      {
        return 3221225659LL;
      }
      v74 = *(_QWORD *)(a4 + 480) | v16;
      v77 = v74;
    }
    if ( v20 )
    {
      if ( v19 )
      {
        if ( *(unsigned __int8 *)(v20 + 208) != *(_WORD *)(v19 + 8)
          || *(_QWORD *)v19 && (*(_QWORD *)v19 & *(_QWORD *)(v20 + 200)) == 0LL )
        {
          v22 = -1073741776;
          goto LABEL_74;
        }
      }
      else
      {
        *(_QWORD *)(a4 + 8) = v21 | 0x1000;
        *(_WORD *)(a4 + 328) = *(unsigned __int8 *)(v20 + 208);
        *(_QWORD *)(a4 + 320) = *((_QWORD *)&KeActiveProcessors + *(unsigned __int8 *)(v20 + 208) + 1);
      }
      ProcessorNodeNumber = KeGetProcessorNodeNumber(v20);
    }
    else
    {
      if ( !v19 || !*(_QWORD *)v19 )
      {
        goto LABEL_13;
      }
      v53 = KeSelectInitialIdealProcessorForThread(BugCheckParameter1, v19);
      *(_DWORD *)(a4 + 20) = v53;
      *(_QWORD *)(a4 + 8) |= 0x4000uLL;
      ProcessorNodeNumber = KeGetProcessorNodeNumberByIndex(v53);
      v13 = v73;
      v15 = v82;
    }
    v68 = ProcessorNodeNumber + 1;
LABEL_13:
    v17 = v64;
  }
  *(_DWORD *)(v15 + 384) = 0;
  *(_BYTE *)(v15 + 388) = a3;
  v22 = 0;
  v65 = 0;
  if ( a5 )
  {
    if ( (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
    {
      v22 = -1073741811;
      goto LABEL_74;
    }
    v22 = v17 != 0 ? 0xC000000D : 0;
    v65 = v22;
    if ( v17 )
    {
      goto LABEL_74;
    }
  }
  if ( v13 )
  {
    if ( a3 == 1 )
    {
      if ( (v13 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_DWORD *)(v15 + 384) = *(_DWORD *)(v13 + 24) & 0x1DF2;
      v22 = v65;
      v23 = v73;
    }
    else
    {
      *(_DWORD *)(v15 + 384) = *(_DWORD *)(v13 + 24) & 0x11FF2;
      v23 = v73;
    }
    if ( v22 < 0 )
    {
      goto LABEL_74;
    }
  }
  else
  {
    v23 = v73;
  }
  v67 = PoEnergyEstimationEnabled();
  v24 = v67 != 0 ? 2144 : 1944;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v26 = MaximumGroupCount;
  v27 = 0;
  if ( MaximumGroupCount > 1u )
  {
    v27 = (v67 != 0 ? 2151 : 1951) & 0xFFFFFFF8;
    v24 = v27 + 8 * MaximumGroupCount;
  }
  LODWORD(v80) = (v24 + 7) & 0xFFFFFFF8;
  LODWORD(v82) = (16 * MaximumGroupCount + 23 + v80) & 0xFFFFFFF8;
  v28 = Size != 0;
  Size = -(__int64)Size;
  LODWORD(v73) = v28 ? v82 + 544 : 0;
  v28 = v83 != 0;
  v83 = -v83;
  LODWORD(Size) = v82 + (v28 ? 1264 : 544);
  v22 = ObCreateObjectEx(a3, PsThreadType, v23, a3, v63, Size, 0, Size, &Object, 0LL);
  if ( v22 < 0 )
  {
LABEL_74:
    ObfDereferenceObjectWithTag((PVOID)BugCheckParameter1, 'rCsP');
    return (unsigned int)v22;
  }
  v29 = (char *)Object;
  memset_0(Object, 0, (unsigned int)Size);
  if ( v67 )
  {
    *((_QWORD *)v29 + 209) = v29 + 1944;
    _interlockedbittestandset((volatile signed __int32 *)v29, 0x15u);
    v29 = (char *)Object;
  }
  if ( KiSchedulerAssistThreadFlagEnabled )
  {
    _interlockedbittestandset((volatile signed __int32 *)v29, 0x16u);
    v29 = (char *)Object;
  }
  if ( v27 )
  {
    *((_DWORD *)v29 + 360) |= 0x20000u;
    *((_QWORD *)v29 + 210) = &v29[v27];
  }
  v30 = &v29[(unsigned int)v82];
  *(_QWORD *)v30 = v29;
  v30[12] = 6;
  *((_QWORD *)v29 + 142) = v30;
  if ( a5 )
  {
    v49 = &v29[(unsigned int)v73];
    *(_QWORD *)v49 = v29;
    v49[12] = 8;
    *((_QWORD *)v29 + 143) = v49;
  }
  v31 = &v29[(unsigned int)v80];
  *((_QWORD *)v29 + 72) = v31;
  *(_WORD *)v31 = 1;
  *((_WORD *)v31 + 1) = v26;
  *((_DWORD *)v31 + 1) = 0;
  memset_0(v31 + 8, 0, 8 * v26);
  v32 = &v29[(unsigned int)(v80 + 8 + 8 * v26)];
  *((_QWORD *)v29 + 69) = v32;
  *(_WORD *)v32 = 1;
  *((_WORD *)v32 + 1) = v26;
  *((_DWORD *)v32 + 1) = 0;
  memset_0(v32 + 8, 0, 8 * v26);
  *((_QWORD *)v29 + 177) = 0LL;
  *((_QWORD *)v29 + 161) = *(_QWORD *)(BugCheckParameter1 + 464);
  if ( (*a9 & 4) != 0 )
  {
    *((_DWORD *)v29 + 360) |= 4u;
  }
  if ( (*a9 & 0x200) != 0 )
  {
    *((_DWORD *)v29 + 29) |= 0x200000u;
  }
  *((_DWORD *)v29 + 257) = 32;
  *((_QWORD *)v29 + 178) = 0LL;
  *((_DWORD *)v29 + 358) = 15;
  v29[1831] = -1;
  KeInitializeSemaphore((PRKSEMAPHORE)(v29 + 1304), 0, 1);
  *((_QWORD *)v29 + 154) = v29 + 1224;
  *((_QWORD *)v29 + 153) = v29 + 1224;
  *((_QWORD *)v29 + 191) = v29 + 1520;
  *((_QWORD *)v29 + 190) = v29 + 1520;
  *((_QWORD *)v29 + 193) = v29 + 1536;
  *((_QWORD *)v29 + 192) = v29 + 1536;
  *((_QWORD *)v29 + 194) = 0LL;
  *((_QWORD *)v29 + 204) = v29 + 1624;
  *((_QWORD *)v29 + 203) = v29 + 1624;
  *((_QWORD *)v29 + 205) = 0LL;
  *((_QWORD *)v29 + 169) = v29 + 1344;
  *((_QWORD *)v29 + 168) = v29 + 1344;
  *((_QWORD *)v29 + 195) = 0LL;
  *((_QWORD *)v29 + 158) = 0LL;
  *((_QWORD *)v29 + 160) = v29 + 1272;
  *((_QWORD *)v29 + 159) = v29 + 1272;
  *((_QWORD *)v29 + 211) = -3LL;
  if ( KeQuerySystemTimeUnsafe() )
  {
    KeQuerySystemTimePrecise((PLARGE_INTEGER)v29 + 152);
  }
  else
  {
    v29 = (char *)Object;
    *((_QWORD *)Object + 152) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *((_QWORD *)v29 + 216) = v29 + 1720;
  *((_QWORD *)v29 + 215) = v29 + 1720;
  *((_QWORD *)v29 + 217) = 0LL;
  *((_QWORD *)v29 + 219) = v29 + 1744;
  *((_QWORD *)v29 + 218) = v29 + 1744;
  *((_QWORD *)v29 + 239) = 0LL;
  v33 = (volatile signed __int64 *)(v29 + 1424);
  v34 = KeAbPreAcquire((__int64)(v29 + 1424), 0LL, 0LL);
  v35 = v34;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v29 + 356, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v29 + 178, (char *)v34, (__int64)(v29 + 1424));
  }
  if ( v35 )
  {
    *((_BYTE *)v35 + 10) = 1;
  }
  v36 = (char *)Object;
  Teb = PsAssignThreadId((__int64)Object);
  v66 = Teb;
  if ( Teb < 0 )
  {
    if ( (_InterlockedExchangeAdd64(v33, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v33);
    }
    KeAbPostRelease((ULONG_PTR)v33);
    v36 = (char *)Object;
    goto LABEL_112;
  }
  if ( !a5 )
  {
    v50 = v78;
    *((_QWORD *)v36 + 156) = v78;
    *((_QWORD *)v36 + 172) = v50;
    v95 = 0LL;
    v97 = v50;
    v98 = v87;
    v99 = 0LL;
    v100 = BugCheckParameter1;
    v101 = v68;
    v102 = 0;
    v96 = PspSystemThreadStartup;
    if ( (*a9 & 0x400) != 0 && v64 )
    {
      v96 = PspSecureThreadStartup;
      v102 = 16;
      *((_DWORD *)v36 + 361) |= 0x200u;
    }
    v46 = v72;
    goto LABEL_60;
  }
  v38 = *a9;
  v39 = (16 * (*a9 & 0x40)) | 8;
  if ( (*a9 & 2) == 0 )
  {
    v39 = 16 * (v38 & 0x40);
  }
  v40 = v39 | 0x2000;
  if ( (v38 & 0x80u) == 0 )
  {
    v40 = v39;
  }
  v41 = v40 | 0x4000;
  if ( (v38 & 0x100) == 0 )
  {
    v41 = v40;
  }
  v42 = v71;
  if ( v71 )
  {
    if ( (*(_DWORD *)(BugCheckParameter1 + 1876) & 0x4000) != 0 )
    {
      *((_DWORD *)v36 + 29) |= 0x100000u;
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      v88 = 0;
      v93 = 0x8000LL;
      v94 = 0x40000LL;
      v92 = 0LL;
      Teb = PspSetupUserStack(BugCheckParameter1, a5, (__int64)v69, (__int64)&v88, v68);
      v66 = Teb;
      if ( Teb < 0 )
      {
LABEL_54:
        v45 = (unsigned __int64)v69;
        goto LABEL_55;
      }
      v51 = v71;
      *v71 = *v71 & 0xFD | v88 & 2;
      v45 = (unsigned __int64)v69;
      v52 = PspWow64SetupUserStack((_KPROCESS *)BugCheckParameter1, (__int64)v51, (__int64)v69, (__int64)v51, v68);
    }
    else
    {
      Teb = PspSetupUserStack(BugCheckParameter1, a5, (__int64)v69, (__int64)v42, v68);
      v66 = Teb;
      if ( Teb < 0 || (*((_DWORD *)v36 + 29) & 0x100000) == 0 )
      {
        goto LABEL_54;
      }
      v45 = (unsigned __int64)v69;
      v52 = PspSetupUserShadowStack((_KPROCESS *)BugCheckParameter1, a5, v69, v71, v68);
    }
    Teb = v52;
    v66 = v52;
LABEL_55:
    if ( Teb < 0 )
    {
      goto LABEL_112;
    }
    Teb = MmCreateTeb(BugCheckParameter1, v45, (_QWORD *)v36 + 161, v44, (unsigned __int64 *)&v72);
    v66 = Teb;
    if ( Teb < 0 )
    {
      goto LABEL_112;
    }
    *((_QWORD *)v36 + 156) = *(_QWORD *)(a5 + 248);
    *((_QWORD *)v36 + 172) = *(_QWORD *)(a5 + 128);
    v46 = v72;
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      Teb = PspWow64InitThread((_KPROCESS *)BugCheckParameter1, (__int64)v69, (_QWORD *)a5, v72);
      v66 = Teb;
      if ( Teb < 0 )
      {
        goto LABEL_112;
      }
    }
    if ( !v41 )
    {
LABEL_59:
      v95 = 0LL;
      v96 = PspUserThreadStartup;
      v97 = v78;
      v98 = *((_QWORD *)v36 + 156);
      *(_QWORD *)&v99 = a5;
      *((_QWORD *)&v99 + 1) = v46;
      v100 = BugCheckParameter1;
      v101 = v68;
      v102 = 0;
LABEL_60:
      v103 = v74;
      Teb = KeInitThread((__int64)v36, (__int64)&v95);
      v66 = Teb;
      if ( Teb >= 0 )
      {
        PsInitializeThreadRngState((unsigned __int64)v36);
        ObInitializeFastReference((__int64 *)v36 + 242, BugCheckParameter1);
        *v110 = v36;
        return 0LL;
      }
      if ( v46 && v71 )
      {
        MmDeleteTeb((_KPROCESS *)BugCheckParameter1, v46);
      }
      goto LABEL_112;
    }
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v111);
    *(_WORD *)(v46 + 6126) = v41;
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      if ( *(_WORD *)(BugCheckParameter1 + 1772) == 0x8664 )
      {
        v108 = v46 + 0x2000;
        *(_WORD *)(v46 + 14318) = v41;
      }
      else
      {
        v109 = v46 + 0x2000;
        *(_WORD *)(v46 + 12234) = v41;
      }
    }
    Teb = 0;
    v66 = 0;
    goto LABEL_70;
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 1600) )
  {
    v55 = *(_QWORD *)(a5 + 248);
    *((_QWORD *)v36 + 156) = v55;
    *((_QWORD *)v36 + 172) = v55;
    v56 = v86;
    *((_QWORD *)v36 + 207) = v86[1];
    *((_QWORD *)v36 + 208) = v56[2];
    _interlockedbittestandset((volatile signed __int32 *)v36, 0x1Au);
    RtlGetExtendedContextLength(SharedUserData.XState.EnabledFeatures != 0 ? 1048671 : 1048607, &ContextLength);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ContextLength, 'cSsP');
    v36 = (char *)Object;
    *((_QWORD *)Object + 213) = Pool2;
    if ( Pool2 )
    {
      v46 = v72;
      goto LABEL_59;
    }
    Teb = -1073741670;
    v66 = -1073741670;
    goto LABEL_112;
  }
  v46 = *(_QWORD *)(CurrentThread + 240);
  v72 = v46;
  *((_QWORD *)v36 + 156) = PsQueryThreadStartAddress(CurrentThread, 1);
  *((_QWORD *)v36 + 172) = *(_QWORD *)(CurrentThread + 1376);
  *((_DWORD *)v36 + 361) |= 0x10u;
  if ( (*(_DWORD *)(BugCheckParameter1 + 1876) & 0x4000) != 0
    && (*(_DWORD *)(a5 + 48) & 0x100040) == 0x100040
    && (*(_DWORD *)(*(int *)(a5 + 1248) + a5 + 1232) & 0x800LL) != 0 )
  {
    ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a5 + 1232), 0xBu, 0LL);
    if ( ExtendedFeature )
    {
      if ( (*(_BYTE *)ExtendedFeature & 1) != 0 && ExtendedFeature[1] )
      {
        *((_DWORD *)v36 + 29) |= 0x100000u;
      }
    }
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 784) )
  {
    v59 = 14456LL;
    if ( *(_WORD *)(BugCheckParameter1 + 1772) != 0x8664 )
    {
      v59 = 12344LL;
    }
    CurrentThread = v59;
  }
  else
  {
    CurrentThread = 6264LL;
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v111);
  if ( MmSecureVirtualMemory((PVOID)v46, CurrentThread, 4u) )
  {
    *(_OWORD *)(v46 + 64) = *(_OWORD *)(v36 + 1288);
    *(_OWORD *)(v46 + 2008) = *(_OWORD *)(v36 + 1288);
    *(_DWORD *)(v46 + 6044) = 0;
    *(_DWORD *)(v46 + 6120) = 0;
    v60 = *(_WORD *)(v46 + 6126) & 0x62C;
    *(_WORD *)(v46 + 6126) = v60;
    *(_WORD *)(v46 + 6126) = v41 | v60 | 0x40;
    *(_QWORD *)(v46 + 6224) = 0LL;
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      if ( *(_WORD *)(BugCheckParameter1 + 1772) == 0x8664 )
      {
        v108 = v46 + 0x2000;
        *(_QWORD *)(v46 + 8256) = *((_QWORD *)v36 + 161);
        *(_QWORD *)(v46 + 8264) = *((_QWORD *)v36 + 162);
        *(_QWORD *)(v46 + 10200) = *((_QWORD *)v36 + 161);
        *(_QWORD *)(v46 + 10208) = *((_QWORD *)v36 + 162);
        *(_DWORD *)(v46 + 14236) = 0;
        *(_DWORD *)(v46 + 14312) = 0;
        *(_QWORD *)(v46 + 14416) = 0LL;
        v61 = *(_WORD *)(v46 + 14318) & 0x62C;
        *(_WORD *)(v46 + 14318) = v61;
        *(_WORD *)(v46 + 14318) = v41 | v61 | 0x40;
      }
      else
      {
        v109 = v46 + 0x2000;
        v104 = *((_DWORD *)v36 + 322);
        *(_DWORD *)(v46 + 8224) = v104;
        v105 = *((_DWORD *)v36 + 324);
        *(_DWORD *)(v46 + 8228) = v105;
        v106 = *((_DWORD *)v36 + 322);
        *(_DWORD *)(v46 + 9908) = v106;
        v107 = *((_DWORD *)v36 + 324);
        *(_DWORD *)(v46 + 9912) = v107;
        *(_DWORD *)(v46 + 12188) = 0;
        *(_DWORD *)(v46 + 12228) = 0;
        *(_DWORD *)(v46 + 12312) = 0;
        v62 = *(_WORD *)(v46 + 12234) & 0x62C;
        *(_WORD *)(v46 + 12234) = v62;
        *(_WORD *)(v46 + 12234) = v41 | v62 | 0x40;
      }
    }
  }
  else
  {
    Teb = -1073741503;
    v66 = -1073741503;
  }
LABEL_70:
  KiUnstackDetachProcess((__int64)v111, 0);
  if ( Teb >= 0 )
  {
    goto LABEL_59;
  }
LABEL_112:
  if ( v71 && *v71 )
  {
    PspDeleteUserStack((_KPROCESS *)BugCheckParameter1, v43, v69, v71);
  }
  v54 = (void *)*((_QWORD *)v36 + 213);
  if ( v54 )
  {
    ExFreePoolWithTag(v54, 'cSsP');
    *((_QWORD *)v36 + 213) = 0LL;
  }
  if ( *((_QWORD *)v36 + 162) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 178, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v36 + 178);
    }
    KeAbPostRelease((ULONG_PTR)(v36 + 1424));
    Teb = v66;
    v36 = (char *)Object;
  }
  if ( !*((_QWORD *)v36 + 68) )
  {
    ObfDereferenceObjectWithTag((PVOID)BugCheckParameter1, 'rCsP');
  }
  ObfDereferenceObject(v36);
  return (unsigned int)Teb;
}
