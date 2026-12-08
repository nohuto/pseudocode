/*
 * XREFs of MiApplyImageHotPatchRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ExAcquireRundownProtection
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_Servicing_HotpatchLoaderFixes__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiAllocatePool
 *     MiApplyImageHotPatch
 *     MiCaptureHotPatchInfo
 *     MiDeleteHotPatchEntry
 *     MiDereferenceControlAreaBySection
 *     MiGetAllRegisteredPatches
 *     MiGetProcessHotPatchContext
 *     MiGetVadForHotPatchInProgress
 *     MiInitializeImageHotPatchContext
 *     MiInsertVadEvent
 *     MiLocateLockedVadEvent
 *     MiLockVad
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReferenceMappedControlArea
 *     MiReleaseHotPatchResources
 *     MiSectionControlArea
 *     MiSetVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapImageInSystemSpace
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PsWow64GetProcessNtdllType
 *     RtlApplyHotPatch
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCompareSigningLevels
 */

__int64 __fastcall MiApplyImageHotPatchRequest(__int64 a1)
{
  __int64 v2; // r14
  int v3; // edi
  struct _KTHREAD *CurrentThread; // r13
  _EX_RUNDOWN_REF *Process; // rsi
  int v6; // eax
  int VadForHotPatchInProgress; // esi
  ULONG_PTR v8; // r15
  __int64 v9; // rcx
  unsigned __int64 LockedVadEvent; // rax
  __int64 v11; // r8
  _QWORD *Pool; // rax
  _QWORD *v13; // rsi
  PVOID v14; // rax
  signed __int64 v15; // rax
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed __int64 v20; // rax
  ULONG_PTR *v21; // rcx
  __int64 v22; // rcx
  char v23; // r15
  char *v24; // r13
  ULONG_PTR v25; // r12
  int v26; // eax
  PVOID v27; // r15
  __int64 v28; // r12
  ULONG_PTR v29; // r15
  ULONG_PTR v30; // r15
  PVOID v31; // rbx
  PVOID v32; // rdi
  UNICODE_STRING *v33; // rcx
  bool v35; // zf
  int v36; // r13d
  __int16 v37; // r15
  _QWORD *ProcessHotPatchContext; // rax
  __int64 v39; // r9
  __int64 v40; // r13
  ULONG_PTR v41; // r15
  __int64 v42; // r9
  unsigned int *v43; // r15
  char *v44; // rax
  UNICODE_STRING v45; // xmm1
  __int64 *v46; // rax
  int v47; // [rsp+20h] [rbp-150h]
  int v48; // [rsp+20h] [rbp-150h]
  __int16 v49; // [rsp+28h] [rbp-148h]
  char v50; // [rsp+28h] [rbp-148h]
  int v51; // [rsp+48h] [rbp-128h]
  unsigned int v52; // [rsp+78h] [rbp-F8h]
  int v53; // [rsp+C8h] [rbp-A8h]
  unsigned int *v54; // [rsp+D0h] [rbp-A0h]
  __int64 v55; // [rsp+D8h] [rbp-98h]
  unsigned int v56; // [rsp+E0h] [rbp-90h]
  struct _KTHREAD *v57; // [rsp+F0h] [rbp-80h]
  int v58; // [rsp+F8h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+100h] [rbp-70h] BYREF
  PVOID P; // [rsp+108h] [rbp-68h] BYREF
  int v61; // [rsp+110h] [rbp-60h] BYREF
  __int64 v62; // [rsp+118h] [rbp-58h]
  ULONG_PTR v63; // [rsp+120h] [rbp-50h] BYREF
  ULONG_PTR v64; // [rsp+128h] [rbp-48h]
  PVOID v65; // [rsp+130h] [rbp-40h] BYREF
  __int64 v66; // [rsp+138h] [rbp-38h] BYREF
  PVOID Object; // [rsp+140h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+148h] [rbp-28h] BYREF
  __int64 v69; // [rsp+150h] [rbp-20h] BYREF
  __int64 v70; // [rsp+158h] [rbp-18h] BYREF
  _EX_RUNDOWN_REF *v71; // [rsp+160h] [rbp-10h]
  UNICODE_STRING DestinationString; // [rsp+170h] [rbp+0h] BYREF
  signed __int64 v73; // [rsp+180h] [rbp+10h]
  signed __int64 v74; // [rsp+188h] [rbp+18h]
  _OWORD v75[5]; // [rsp+190h] [rbp+20h] BYREF
  __int64 v76[4]; // [rsp+1E0h] [rbp+70h] BYREF
  int v77; // [rsp+204h] [rbp+94h]
  __int64 v78; // [rsp+228h] [rbp+B8h]
  __int64 v79; // [rsp+230h] [rbp+C0h]
  __int64 v80; // [rsp+270h] [rbp+100h]
  int v81; // [rsp+278h] [rbp+108h]
  __int64 v82; // [rsp+280h] [rbp+110h] BYREF
  int v83[2]; // [rsp+288h] [rbp+118h]
  int v84[2]; // [rsp+2C8h] [rbp+158h]
  unsigned int v86; // [rsp+370h] [rbp+200h]
  char v87; // [rsp+378h] [rbp+208h]
  char v88; // [rsp+378h] [rbp+208h]
  char *v89; // [rsp+378h] [rbp+208h]
  __int16 v90; // [rsp+380h] [rbp+210h]
  __int64 v91; // [rsp+388h] [rbp+218h]
  __int16 v92; // [rsp+388h] [rbp+218h]

  memset_0(&v82, 0, 0xA0uLL);
  memset_0(v76, 0, 0xA0uLL);
  memset_0(v75, 0, sizeof(v75));
  v66 = 0LL;
  BugCheckParameter2 = 0LL;
  v2 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  P = 0LL;
  Object = 0LL;
  Handle = 0LL;
  v65 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  LOBYTE(v3) = 0;
  MiInitializeImageHotPatchContext(&v82, 0, 0LL);
  MiInitializeImageHotPatchContext(v76, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  v62 = 0LL;
  v61 = 0;
  v58 = 0;
  v35 = *(_DWORD *)a1 == 2;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v57 = CurrentThread;
  v71 = Process;
  v90 = WORD2(Process[221].Ptr);
  if ( !v35
    || *(_QWORD *)(a1 + 8) != -1LL
    || (v6 = *(_DWORD *)(a1 + 4), (v6 & 0x7FFFFFFC) != 0)
    || (v6 & 3) == 0
    || !*(_QWORD *)(a1 + 24)
    || !*(_QWORD *)(a1 + 16) )
  {
    VadForHotPatchInProgress = -1073741811;
LABEL_48:
    MiLogHotPatchOperationStatus(v62, HIDWORD(v62), &DestinationString, VadForHotPatchInProgress, 0);
    goto LABEL_49;
  }
  if ( (unsigned int)Feature_Servicing_HotpatchLoaderFixes__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)PsWow64GetProcessNtdllType((__int64)Process) == 2 )
  {
    VadForHotPatchInProgress = -1073741637;
    goto LABEL_48;
  }
  v3 = ExAcquireRundownProtection(Process + 61) & 1;
  if ( !v3 )
  {
    VadForHotPatchInProgress = -1073741558;
    goto LABEL_45;
  }
  VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 16), 0, &BugCheckParameter2, &v61);
  if ( VadForHotPatchInProgress >= 0 )
  {
    v8 = BugCheckParameter2;
    v91 = ***(_QWORD ***)(BugCheckParameter2 + 72);
    v9 = *(_QWORD *)(v91 + 56);
    LODWORD(v62) = *(_DWORD *)(v9 + 60);
    HIDWORD(v62) = *(_DWORD *)(v9 + 72);
    v87 = *(_BYTE *)(v91 + 15) & 0xF;
    LockedVadEvent = MiLocateLockedVadEvent(BugCheckParameter2, 512);
    if ( LockedVadEvent )
    {
      v2 = *(_QWORD *)(LockedVadEvent + 8);
    }
    else
    {
      Pool = MiAllocatePool(0x40uLL, 0x58uLL, 1648912717);
      v13 = Pool;
      if ( !Pool )
      {
LABEL_16:
        VadForHotPatchInProgress = -1073741670;
        goto LABEL_28;
      }
      *((_DWORD *)Pool + 20) = 512;
      v14 = MiAllocatePool(0x100uLL, 0x48uLL, 1313165384);
      v13[1] = v14;
      if ( !v14 )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_16;
      }
      MiInsertVadEvent(BugCheckParameter2, v13, 1);
      v2 = v13[1];
      v11 = v91;
      v61 = 2;
      *(_QWORD *)(v2 + 32) = v62;
    }
    *(_DWORD *)(v2 + 68) |= 1u;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 24), -1LL, -1LL);
    v16 = *(_QWORD *)(v11 + 56);
    v73 = v15;
    v17 = *(_WORD *)(v16 + 48);
    v92 = v17;
    if ( v17 != -31132 && v17 != 332 && v17 != -21916 )
    {
      VadForHotPatchInProgress = -1073741701;
      goto LABEL_28;
    }
    MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
    VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 24), 1, &v63, &v58);
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_45;
    }
    v8 = v63;
    v18 = ***(_QWORD ***)(v63 + 72);
    v19 = *(_QWORD *)(v18 + 56);
    if ( v92 != *(_WORD *)(v19 + 48) )
    {
      VadForHotPatchInProgress = -1073741621;
LABEL_28:
      if ( v8 )
      {
        MiUnlockVad((__int64)CurrentThread, v8);
      }
      goto LABEL_45;
    }
    LODWORD(v70) = *(_DWORD *)(v19 + 60);
    HIDWORD(v70) = *(_DWORD *)(v19 + 72);
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 24), -1LL, -1LL);
    v21 = *(ULONG_PTR **)(v8 + 72);
    v74 = v20;
    v64 = *v21;
    MiReferenceMappedControlArea(v64);
    MiUnlockVad((__int64)CurrentThread, v63);
    LOBYTE(v22) = v87;
    v23 = 8;
    if ( (unsigned int)SeCompareSigningLevels(v22) )
    {
      v23 = v87;
    }
    v88 = v23;
    VadForHotPatchInProgress = MiGetAllRegisteredPatches((__int64)v71, v62, SHIDWORD(v62), (char **)&v65);
    if ( VadForHotPatchInProgress >= 0 )
    {
      v24 = (char *)v65;
      VadForHotPatchInProgress = 0;
      if ( !v65 )
      {
LABEL_43:
        VadForHotPatchInProgress = -1073740588;
        goto LABEL_44;
      }
      v25 = v64;
      do
      {
        v26 = MiOpenHotPatchFile((__int64)(v24 + 40), 0, v23, &Handle, &Object, v75, 0LL, 0LL);
        if ( v26 < 0 )
        {
          if ( VadForHotPatchInProgress >= 0 )
          {
            VadForHotPatchInProgress = v26;
          }
        }
        else
        {
          v27 = Object;
          if ( MiSectionControlArea((__int64)Object) == v25 )
          {
            break;
          }
          MiUnmapImageInSystemSpace((ULONG_PTR *)v75);
          *(_QWORD *)&v75[0] = 0LL;
          ObfDereferenceObjectWithTag(v27, 'pHmM');
          Object = 0LL;
          ObCloseHandle(Handle, 0);
          Handle = 0LL;
          v23 = v88;
        }
        v24 = *(char **)v24;
      }
      while ( v24 );
      v28 = a1;
      if ( !v24 )
      {
        if ( VadForHotPatchInProgress >= 0 )
        {
          goto LABEL_43;
        }
LABEL_44:
        CurrentThread = v57;
        goto LABEL_45;
      }
      MiDereferenceControlAreaBySection(v64, 1u);
      v64 = 0LL;
      DestinationString = *(UNICODE_STRING *)(v24 + 40);
      RtlInitUnicodeString((PUNICODE_STRING)(v24 + 40), 0LL);
      if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
      {
        v35 = v58 == 0;
      }
      else
      {
        v35 = v58 == 3;
      }
      if ( !v35 )
      {
        VadForHotPatchInProgress = -1073700861;
        goto LABEL_44;
      }
      v36 = v73;
      v37 = v90;
      VadForHotPatchInProgress = MiCaptureHotPatchInfo(
                                   (__int64)v75,
                                   v73,
                                   *(_DWORD *)(v2 + 32),
                                   *(_DWORD *)(v2 + 36),
                                   v90,
                                   (unsigned int **)&P,
                                   &v66);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      v86 = *((_DWORD *)P + 2);
      if ( *(_DWORD *)(v2 + 64) >= v86 )
      {
        VadForHotPatchInProgress = -1073740758;
        goto LABEL_44;
      }
      if ( v92 == 332 )
      {
        if ( (((*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL
          || (((*(unsigned int *)(v63 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v63 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL )
        {
          VadForHotPatchInProgress = -1073741799;
          goto LABEL_44;
        }
        v37 = v90;
      }
      if ( v36 == -1 || (_DWORD)v74 == -1 )
      {
        VadForHotPatchInProgress = -1073739516;
        goto LABEL_44;
      }
      ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v71, 1);
      v40 = (__int64)ProcessHotPatchContext;
      if ( !ProcessHotPatchContext )
      {
        VadForHotPatchInProgress = -1073741670;
        goto LABEL_44;
      }
      v49 = v37;
      v41 = v63;
      VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                   (__int64)ProcessHotPatchContext,
                                   v63,
                                   (__int64)v76,
                                   v39,
                                   v47,
                                   v49,
                                   (unsigned int *)P,
                                   0LL,
                                   *(_DWORD *)(v28 + 4) & 1);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                   v40,
                                   BugCheckParameter2,
                                   (__int64)&v82,
                                   v42,
                                   v48,
                                   v90,
                                   (unsigned int *)P,
                                   (_BYTE *)v2,
                                   1);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      if ( (*(_DWORD *)(v28 + 4) & 1) != 0 )
      {
        VadForHotPatchInProgress = MiProcessPatchImageCfg(v41, P, (int *)v66);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
        v43 = (unsigned int *)v66;
        LODWORD(v69) = 0;
        VadForHotPatchInProgress = RtlApplyHotPatch(
                                     *(__int64 *)v84,
                                     *(__int64 *)v83,
                                     0LL,
                                     0,
                                     0LL,
                                     v50,
                                     0LL,
                                     0,
                                     0LL,
                                     v51,
                                     v78,
                                     v76[1],
                                     v79,
                                     v77,
                                     (unsigned int *)&v69,
                                     v52,
                                     (unsigned int *)v80,
                                     v81,
                                     P,
                                     (unsigned int *)v66,
                                     2,
                                     v90,
                                     0LL,
                                     0LL,
                                     0LL,
                                     v53,
                                     v54,
                                     v55,
                                     v56);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
        v58 = 3;
      }
      else
      {
        v43 = (unsigned int *)v66;
      }
      if ( (*(_DWORD *)(v28 + 4) & 2) != 0 )
      {
        VadForHotPatchInProgress = MiApplyImageHotPatch((__int64)&v82, (__int64)v76, v2, P, v43);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
      }
      --v57->SpecialApcDisable;
      v44 = (char *)KeAbPreAcquire(v40 + 16, 0LL);
      v89 = v44;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v40 + 16), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v40 + 16), v44, v40 + 16);
        v44 = v89;
      }
      if ( v44 )
      {
        v44[10] = 1;
      }
      MiLogHotPatchOperation(
        v2,
        *(_DWORD *)(v2 + 32),
        *(_DWORD *)(v2 + 36),
        v86,
        (int *)&v70,
        &DestinationString.Length,
        VadForHotPatchInProgress,
        ((*(_DWORD *)(v28 + 4) >> 1) & 1) == 0);
      if ( (*(_DWORD *)(v28 + 4) & 2) != 0 )
      {
        v45 = *(UNICODE_STRING *)(v2 + 40);
        *(_QWORD *)(v2 + 56) = v70;
        *(_DWORD *)(v2 + 64) = v86;
        *(UNICODE_STRING *)(v2 + 40) = DestinationString;
        DestinationString = v45;
        if ( !*(_QWORD *)v2 )
        {
          v46 = *(__int64 **)(v40 + 8);
          if ( *v46 != v40 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v2 = v40;
          *(_QWORD *)(v2 + 8) = v46;
          *v46 = v2;
          *(_QWORD *)(v40 + 8) = v2;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v40 + 16));
      }
      KeAbPostRelease(v40 + 16);
      CurrentThread = v57;
      v35 = v57->SpecialApcDisable++ == -1;
      if ( v35 && ($782CF2A81CAEA01CE164638178FA3227 *)v57->ApcState.ApcListHead[0].Flink != &v57->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      VadForHotPatchInProgress = 0;
    }
  }
LABEL_45:
  if ( (v3 & 2) != 0 )
  {
    KeLeaveCriticalRegion();
  }
  if ( VadForHotPatchInProgress < 0 )
  {
    goto LABEL_48;
  }
LABEL_49:
  v29 = BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    MiLockVad((__int64)CurrentThread, BugCheckParameter2);
    MiSetVadFlags(v29, 4, v61);
    if ( v2 )
    {
      *(_DWORD *)(v2 + 68) &= ~1u;
      v2 &= -(__int64)((*(_DWORD *)(v2 + 68) & 2) != 0);
    }
    MiUnlockAndDereferenceVad(BugCheckParameter2);
  }
  v30 = v63;
  if ( v63 )
  {
    MiLockVad((__int64)CurrentThread, v63);
    MiSetVadFlags(v30, 4, v58);
    MiUnlockAndDereferenceVad(v30);
  }
  if ( v2 )
  {
    MiDeleteHotPatchEntry((char *)v2);
  }
  MiReleaseHotPatchResources((__int64)&v82);
  MiReleaseHotPatchResources((__int64)v76);
  if ( (v3 & 1) != 0 )
  {
    ExReleaseRundownProtection_0(v71 + 61);
  }
  if ( *(_QWORD *)&v75[0] )
  {
    MiUnmapImageInSystemSpace((ULONG_PTR *)v75);
  }
  if ( v64 )
  {
    MiDereferenceControlAreaBySection(v64, 1u);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v65 )
  {
    do
    {
      v31 = v65;
      v33 = (UNICODE_STRING *)((char *)v65 + 40);
      v65 = *(PVOID *)v65;
      v32 = v65;
      RtlFreeAnsiString(v33);
      ExFreePoolWithTag(v31, 0);
    }
    while ( v32 );
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)VadForHotPatchInProgress;
}
