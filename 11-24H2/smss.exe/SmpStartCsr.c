/*
 * XREFs of SmpStartCsr
 * Callers:
 *     SmpCreateInitialSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpAllocateControlBlock
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpExecuteCommand
 *     SmpGetCoreProcessIds
 *     SmpInsertControlBlock
 *     SmpLogFailure
 *     SmpReleaseControlBlock
 *     SmpTerminateCSR
 *     SmpTreeLookupControlBlock
 */

__int64 __fastcall SmpStartCsr(__int64 a1)
{
  bool v1; // zf
  char v3; // bl
  __int128 *v4; // rcx
  __int64 v5; // rdi
  char v6; // al
  __int128 *v7; // rax
  _OWORD *v8; // rdx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 result; // rax
  unsigned int v22; // ecx
  int CoreProcessIds; // r15d
  _BYTE *v24; // rcx
  unsigned int v25; // ebx
  char *p_RightChild; // rdi
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  _RTL_SPLAY_LINKS *RightChild; // rcx
  _QWORD *ControlBlock; // rax
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int128 *v33; // rcx
  char v34; // al
  __int128 *v35; // rax
  _OWORD *v36; // rdx
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int64 v49; // rdi
  __int64 v50; // r13
  int v51; // ebx
  unsigned __int64 v52; // r15
  unsigned int v53; // r15d
  WCHAR *Heap; // rax
  _BYTE *v55; // rcx
  __int64 v56; // rdx
  char v57; // al
  _BYTE *v58; // rax
  _OWORD *v59; // rdx
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  _BYTE *v73; // rcx
  char v74; // al
  _BYTE *v75; // rax
  _OWORD *v76; // rdx
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  __int128 v88; // xmm0
  __int128 v89; // xmm1
  __int64 v90; // r8
  int v91; // r15d
  int v92; // edx
  int InformationProcess; // eax
  unsigned int v94; // r15d
  _QWORD *v95; // rcx
  unsigned int v96; // eax
  _QWORD *v97; // rdi
  int v98; // eax
  __int64 v99; // r8
  NTSTATUS v100; // r15d
  NTSTATUS v101; // eax
  void *v102; // rcx
  _DWORD ProcessInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  __int64 EventInformation; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress[2]; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Object[3]; // [rsp+68h] [rbp-98h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessHandle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING Source; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v110; // [rsp+100h] [rbp+0h] BYREF
  __int128 v111; // [rsp+110h] [rbp+10h]
  __int128 v112; // [rsp+120h] [rbp+20h]
  __int128 v113; // [rsp+130h] [rbp+30h]
  __int128 v114; // [rsp+140h] [rbp+40h]
  __int128 v115; // [rsp+150h] [rbp+50h]
  __int128 v116; // [rsp+160h] [rbp+60h]
  __int128 v117; // [rsp+170h] [rbp+70h]
  __int128 v118; // [rsp+180h] [rbp+80h]
  __int128 v119; // [rsp+190h] [rbp+90h]
  __int128 v120; // [rsp+1A0h] [rbp+A0h]
  __int128 v121; // [rsp+1B0h] [rbp+B0h]
  __int128 v122; // [rsp+1C0h] [rbp+C0h]
  __int128 v123; // [rsp+1D0h] [rbp+D0h]
  _OWORD v124[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v125; // [rsp+2A0h] [rbp+1A0h]
  __int128 v126; // [rsp+2B0h] [rbp+1B0h]
  _OWORD v127[12]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int128 v128; // [rsp+380h] [rbp+280h]
  __int128 v129; // [rsp+390h] [rbp+290h]
  wchar_t pszDest[20]; // [rsp+3A0h] [rbp+2A0h] BYREF

  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v1 = *(_DWORD *)(a1 + 40) == 9;
  *(_OWORD *)Object = 0LL;
  memset(&ProcessHandle, 0, sizeof(ProcessHandle));
  ProcessInformation[0] = 0;
  *(_OWORD *)BaseAddress = 0LL;
  if ( !v1 )
  {
    v22 = *(_DWORD *)(a1 + 48);
    v3 = 0;
    if ( v22 >= SmpNumberInitialSessions )
    {
      goto LABEL_33;
    }
    CoreProcessIds = SmpGetCoreProcessIds(v22, (volatile signed __int32 **)BaseAddress);
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(SmpCoreProcessIds + 40LL * *(unsigned int *)(a1 + 48));
    if ( CoreProcessIds < 0 )
    {
      goto LABEL_33;
    }
    v24 = BaseAddress[0];
    if ( BaseAddress[0] && *((_DWORD *)BaseAddress[0] + 6) == 2 )
    {
      *(_QWORD *)(a1 + 320) = *((_QWORD *)BaseAddress[0] + 6);
    }
    else
    {
      CoreProcessIds = -1073741823;
    }
    if ( v24 )
    {
      SmpDereferenceKnownSubSys(v24);
    }
    if ( CoreProcessIds >= 0 )
    {
      *(PVOID *)(a1 + 312) = BaseAddress[1];
      return 0LL;
    }
    v25 = *(_DWORD *)(a1 + 48);
    RtlAcquireSRWLockShared(&SmpControlLock);
    if ( SmpControlBlockRoot )
    {
      p_RightChild = (char *)&SmpControlBlockRoot[-5].RightChild;
      if ( LODWORD(SmpControlBlockRoot[-4].Parent) != v25 )
      {
        if ( LODWORD(SmpControlBlockRoot[-4].Parent) <= v25 )
        {
          RightChild = SmpControlBlockRoot->RightChild;
        }
        else
        {
          RightChild = SmpControlBlockRoot->LeftChild;
        }
        p_RightChild = (char *)SmpTreeLookupControlBlock((__int64)RightChild, v25);
        goto LABEL_30;
      }
      v27 = *((_DWORD *)p_RightChild + 1);
      if ( v27 )
      {
        while ( 1 )
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange((volatile signed __int32 *)p_RightChild + 1, v27 + 1, v27);
          if ( v28 == v27 )
          {
            break;
          }
          if ( !v27 )
          {
            goto LABEL_24;
          }
        }
LABEL_30:
        RtlReleaseSRWLockShared(&SmpControlLock);
        if ( p_RightChild )
        {
          SmpDestroyControlBlock((HANDLE *)p_RightChild, 1);
          SmpReleaseControlBlock(p_RightChild);
          return (unsigned int)CoreProcessIds;
        }
LABEL_25:
        SmpTerminateCSR(v25);
        return (unsigned int)CoreProcessIds;
      }
    }
LABEL_24:
    RtlReleaseSRWLockShared(&SmpControlLock);
    goto LABEL_25;
  }
  v3 = 1;
  if ( *(_DWORD *)(a1 + 48) < (unsigned int)SmpNumberInitialSessions )
  {
    memset_0(&v110, 0, 0xE0uLL);
    LODWORD(v122) = -1073741637;
    DWORD2(v123) = 392;
    v4 = &v110;
    v5 = 64LL;
    do
    {
      if ( v5 == -2147483582 )
      {
        break;
      }
      v6 = *((_BYTE *)v4 + "SmpStartCsr" - (char *)&v110);
      if ( !v6 )
      {
        break;
      }
      *(_BYTE *)v4 = v6;
      v4 = (__int128 *)((char *)v4 + 1);
      --v5;
    }
    while ( v5 );
    v7 = (__int128 *)((char *)v4 - 1);
    if ( v5 )
    {
      v7 = v4;
    }
    *(_BYTE *)v7 = 0;
    v8 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
    v9 = v111;
    *(_OWORD *)((char *)v8 + 8) = v110;
    v10 = v112;
    *(_OWORD *)((char *)v8 + 24) = v9;
    v11 = v113;
    *(_OWORD *)((char *)v8 + 40) = v10;
    v12 = v114;
    *(_OWORD *)((char *)v8 + 56) = v11;
    v13 = v115;
    *(_OWORD *)((char *)v8 + 72) = v12;
    v14 = v116;
    *(_OWORD *)((char *)v8 + 88) = v13;
    v15 = v118;
    *(_OWORD *)((char *)v8 + 104) = v14;
    v8 = (_OWORD *)((char *)v8 + 136);
    *(v8 - 1) = v117;
    v16 = v119;
    *v8 = v15;
    v17 = v120;
    v8[1] = v16;
    v18 = v121;
    v8[2] = v17;
    v19 = v122;
    v8[3] = v18;
    v20 = v123;
    result = 3221225659LL;
    v8[4] = v19;
    v8[5] = v20;
    return result;
  }
LABEL_33:
  NtWaitForSingleObject(SmpSessionCreateBlockEvent, 0, 0LL);
  Destination.Length = *(_WORD *)(a1 + 52);
  Destination.MaximumLength = Destination.Length;
  Destination.Buffer = (PWCH)(a1 + 56);
  ControlBlock = SmpAllocateControlBlock();
  v31 = (__int64)ControlBlock;
  if ( !ControlBlock )
  {
    memset_0(&v110, 0, 0xE0uLL);
    LODWORD(v122) = -1073741670;
    DWORD2(v123) = 481;
    v32 = 64LL;
    v33 = &v110;
    do
    {
      if ( v32 == -2147483582 )
      {
        break;
      }
      v34 = *((_BYTE *)v33 + "SmpStartCsr" - (char *)&v110);
      if ( !v34 )
      {
        break;
      }
      *(_BYTE *)v33 = v34;
      v33 = (__int128 *)((char *)v33 + 1);
      --v32;
    }
    while ( v32 );
    v35 = (__int128 *)((char *)v33 - 1);
    if ( v32 )
    {
      v35 = v33;
    }
    *(_BYTE *)v35 = 0;
    v36 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
    v37 = v111;
    *(_OWORD *)((char *)v36 + 8) = v110;
    v38 = v112;
    *(_OWORD *)((char *)v36 + 24) = v37;
    v39 = v113;
    *(_OWORD *)((char *)v36 + 40) = v38;
    v40 = v114;
    *(_OWORD *)((char *)v36 + 56) = v39;
    v41 = v115;
    *(_OWORD *)((char *)v36 + 72) = v40;
    v42 = v116;
    *(_OWORD *)((char *)v36 + 88) = v41;
    v43 = v118;
    *(_OWORD *)((char *)v36 + 104) = v42;
    v36 = (_OWORD *)((char *)v36 + 136);
    *(v36 - 1) = v117;
    v44 = v119;
    *v36 = v43;
    v45 = v120;
    v36[1] = v44;
    v46 = v121;
    v36[2] = v45;
    v47 = v122;
    v36[3] = v46;
    v48 = v123;
    result = 3221225626LL;
    v36[4] = v47;
    v36[5] = v48;
    return result;
  }
  if ( SmpHostSmss )
  {
    *(_DWORD *)(ControlBlock[2] + 16LL) = 0;
    if ( v3 )
    {
      *(_DWORD *)(ControlBlock[2] + 16LL) |= 1u;
    }
  }
  v49 = 64LL;
  v50 = ControlBlock[3];
  Source = Destination;
  v51 = 1;
  v52 = SmpHelperCmd.Length + 40LL + (unsigned __int16)_mm_cvtsi128_si32((__m128i)Destination);
  if ( v52 > 0xFFFF )
  {
    v53 = -1073741811;
LABEL_54:
    memset_0(v127, 0, 0xE0uLL);
    LODWORD(v128) = v53;
    DWORD2(v129) = 515;
    v73 = v127;
    do
    {
      if ( v49 == -2147483582 )
      {
        break;
      }
      v74 = v73["SmpStartCsr" - (char *)v127];
      if ( !v74 )
      {
        break;
      }
      *v73++ = v74;
      --v49;
    }
    while ( v49 );
    v75 = v73 - 1;
    if ( v49 )
    {
      v75 = v73;
    }
    *v75 = 0;
    v76 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
    v77 = v127[1];
    *(_OWORD *)((char *)v76 + 8) = v127[0];
    v78 = v127[2];
    *(_OWORD *)((char *)v76 + 24) = v77;
    v79 = v127[3];
    *(_OWORD *)((char *)v76 + 40) = v78;
    v80 = v127[4];
    *(_OWORD *)((char *)v76 + 56) = v79;
    v81 = v127[5];
    *(_OWORD *)((char *)v76 + 72) = v80;
    v82 = v127[6];
    *(_OWORD *)((char *)v76 + 88) = v81;
    v83 = v127[7];
    *(_OWORD *)((char *)v76 + 104) = v82;
    v76 = (_OWORD *)((char *)v76 + 136);
    v84 = v127[8];
    *(v76 - 1) = v83;
    v85 = v127[9];
    *v76 = v84;
    v86 = v127[10];
    v76[1] = v85;
    v87 = v127[11];
    v76[2] = v86;
    v88 = v128;
    v76[3] = v87;
    v89 = v129;
    v76[4] = v88;
    v76[5] = v89;
    SmpReleaseControlBlock((char *)v31);
    return v53;
  }
  Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag + 0x80000, v52);
  if ( !Heap )
  {
    memset_0(v124, 0, 0xE0uLL);
    LODWORD(v125) = -1073741801;
    DWORD2(v126) = 285;
    v55 = v124;
    v56 = 64LL;
    do
    {
      if ( v56 == -2147483582 )
      {
        break;
      }
      v57 = v55["SmpAllocateInitialCommandBuffer" - (char *)v124];
      if ( !v57 )
      {
        break;
      }
      *v55++ = v57;
      --v56;
    }
    while ( v56 );
    v58 = v55 - 1;
    if ( v56 )
    {
      v58 = v55;
    }
    *v58 = 0;
    v53 = -1073741801;
    v59 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
    v60 = v124[1];
    *(_OWORD *)((char *)v59 + 8) = v124[0];
    v61 = v124[2];
    *(_OWORD *)((char *)v59 + 24) = v60;
    v62 = v124[3];
    *(_OWORD *)((char *)v59 + 40) = v61;
    v63 = v124[4];
    *(_OWORD *)((char *)v59 + 56) = v62;
    v64 = v124[5];
    *(_OWORD *)((char *)v59 + 72) = v63;
    v65 = v124[6];
    *(_OWORD *)((char *)v59 + 88) = v64;
    v66 = v124[7];
    *(_OWORD *)((char *)v59 + 104) = v65;
    v59 = (_OWORD *)((char *)v59 + 136);
    v67 = v124[8];
    *(v59 - 1) = v66;
    v68 = v124[9];
    *v59 = v67;
    v69 = v124[10];
    v59[1] = v68;
    v70 = v124[11];
    v59[2] = v69;
    v71 = v125;
    v59[3] = v70;
    v72 = v126;
    v59[4] = v71;
    v59[5] = v72;
    goto LABEL_54;
  }
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v52;
  Destination.Buffer = Heap;
  RtlAppendUnicodeStringToString(&Destination, &SmpHelperCmd);
  RtlStringCbPrintfW(pszDest, 0x28uLL, L" %08x %08x ", (unsigned int)v50, (_DWORD)SmpSharedSection);
  RtlAppendUnicodeToString(&Destination, pszDest);
  RtlAppendUnicodeStringToString(&Destination, &Source);
  v91 = SmpExecuteCommand(&Destination, 0, v90, 5152, &ProcessHandle);
  RtlFreeUnicodeString(&Destination);
  if ( v91 < 0 )
  {
    v92 = 535;
LABEL_91:
    SmpLogFailure((__int64)"SmpStartCsr", v92, v91);
    SmpReleaseControlBlock((char *)v31);
    return (unsigned int)v91;
  }
  InformationProcess = NtQueryInformationProcess(
                         ProcessHandle.ProcessHandle,
                         ProcessSessionInformation,
                         ProcessInformation,
                         4u,
                         0LL);
  v94 = InformationProcess;
  if ( InformationProcess < 0 )
  {
    NtTerminateProcess(ProcessHandle.ProcessHandle, InformationProcess);
    NtClose(ProcessHandle.ProcessHandle);
    NtClose(ProcessHandle.ThreadHandle);
    SmpReleaseControlBlock((char *)v31);
    return v94;
  }
  v95 = *(_QWORD **)(v31 + 16);
  *v95 = *(_QWORD *)(v31 + 32);
  v95[1] = *(_QWORD *)(v31 + 40);
  *(_QWORD *)(v31 + 48) = ProcessHandle.ProcessHandle;
  *(_QWORD *)(v31 + 56) = ProcessHandle.ClientId.UniqueProcess;
  *(_DWORD *)(v31 + 8) = ProcessInformation[0];
  *(_DWORD *)(v31 + 12) = *(_DWORD *)(a1 + 40);
  v96 = _InterlockedIncrement(&dword_1400322E8);
  if ( v96 <= SmpNumberInitialSessions )
  {
    *(_DWORD *)(SmpCoreProcessIds + 40LL * (v96 - 1)) = ProcessInformation[0];
  }
  else
  {
    _InterlockedDecrement(&dword_1400322E8);
  }
  v97 = (_QWORD *)(v31 + 104);
  v98 = *(_DWORD *)(v31 + 4) + 1;
  *(_OWORD *)(v31 + 64) = *(_OWORD *)a1;
  *(_OWORD *)(v31 + 80) = *(_OWORD *)(a1 + 16);
  *(_QWORD *)(v31 + 96) = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(v31 + 104) = v31 + 104;
  *(_QWORD *)(v31 + 112) = 0LL;
  *(_QWORD *)(v31 + 120) = 0LL;
  *(_DWORD *)(v31 + 4) = v98;
  RtlAcquireSRWLockExclusive(&SmpControlLock);
  if ( !SmpControlBlockRoot )
  {
    SmpControlBlockRoot = (PRTL_SPLAY_LINKS)(v31 + 104);
    goto LABEL_76;
  }
  if ( *(_DWORD *)(v31 + 8) >= LODWORD(SmpControlBlockRoot[-4].Parent) )
  {
    if ( !(unsigned int)SmpInsertControlBlock((__int64)SmpControlBlockRoot->RightChild, v31) )
    {
      goto LABEL_76;
    }
    *(_QWORD *)(v99 + 16) = v97;
  }
  else
  {
    if ( !(unsigned int)SmpInsertControlBlock((__int64)SmpControlBlockRoot->LeftChild, v31) )
    {
      goto LABEL_76;
    }
    *(_QWORD *)(v99 + 8) = v97;
  }
  *v97 = v99;
LABEL_76:
  RtlReleaseSRWLockExclusive(&SmpControlLock);
  v100 = NtResumeThread(ProcessHandle.ThreadHandle, 0LL);
  NtClose(ProcessHandle.ThreadHandle);
  if ( v100 >= 0 )
  {
    Object[0] = *(HANDLE *)(v31 + 48);
    Object[1] = *(HANDLE *)(v31 + 32);
    v101 = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
    v91 = v101;
    if ( v101 >= 0 )
    {
      if ( v101 )
      {
        goto LABEL_83;
      }
      v102 = *(void **)(v31 + 32);
      EventInformation = 0LL;
      NtQueryEvent(v102, EventBasicInformation, &EventInformation, 8u, 0LL);
      if ( !HIDWORD(EventInformation) )
      {
        if ( (*(_BYTE *)v31 & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v31, 1u);
        }
        v51 = 0;
        v91 = -1073741823;
        goto LABEL_90;
      }
      v91 = NtClearEvent(*(HANDLE *)(v31 + 32));
      if ( v91 >= 0 )
      {
LABEL_83:
        SmpReleaseControlBlock((char *)v31);
        return 259LL;
      }
    }
    else
    {
      SmpLogFailure((__int64)"SmpStartCsr", 640, v101);
      if ( (*(_BYTE *)v31 & 1) != 0 )
      {
        goto LABEL_83;
      }
      _m_prefetchw((const void *)v31);
      if ( (_InterlockedOr((volatile signed __int32 *)v31, 1u) & 1) != 0 )
      {
        goto LABEL_83;
      }
    }
LABEL_90:
    SmpDestroyControlBlock((HANDLE *)v31, v51);
    v92 = 691;
    goto LABEL_91;
  }
  if ( (*(_BYTE *)v31 & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v31, 1u);
  }
  SmpDestroyControlBlock((HANDLE *)v31, 1);
  SmpReleaseControlBlock((char *)v31);
  return (unsigned int)v100;
}
