/*
 * XREFs of MiApplyImageHotPatchRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ExAcquireRundownProtection_0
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
  __int64 v8; // rdx
  ULONG_PTR v9; // r15
  __int64 v10; // rcx
  unsigned __int64 LockedVadEvent; // rax
  __int64 v12; // r8
  _QWORD *Pool; // rax
  _QWORD *v14; // rsi
  PVOID v15; // rax
  signed __int64 v16; // rax
  __int64 v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rcx
  signed __int64 v20; // rax
  ULONG_PTR *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // r15
  char *v25; // r13
  ULONG_PTR v26; // r12
  int v27; // eax
  PVOID v28; // r15
  __int64 v29; // r12
  ULONG_PTR v30; // r15
  ULONG_PTR v31; // r15
  __int64 v32; // rdx
  PVOID v33; // rbx
  PVOID v34; // rdi
  UNICODE_STRING *v35; // rcx
  bool v37; // zf
  int v38; // r13d
  __int16 v39; // r15
  _QWORD *ProcessHotPatchContext; // rax
  __int64 v41; // r9
  __int64 v42; // r13
  ULONG_PTR v43; // r15
  __int64 v44; // r9
  unsigned int *v45; // r15
  char *v46; // rax
  UNICODE_STRING v47; // xmm1
  __int64 *v48; // rax
  int v49; // [rsp+20h] [rbp-150h]
  int v50; // [rsp+20h] [rbp-150h]
  __int16 v51; // [rsp+28h] [rbp-148h]
  char v52; // [rsp+28h] [rbp-148h]
  int v53; // [rsp+48h] [rbp-128h]
  unsigned int v54; // [rsp+78h] [rbp-F8h]
  unsigned int v55; // [rsp+C8h] [rbp-A8h]
  unsigned int *v56; // [rsp+D0h] [rbp-A0h]
  __int64 v57; // [rsp+D8h] [rbp-98h]
  unsigned int v58; // [rsp+E0h] [rbp-90h]
  struct _KTHREAD *v59; // [rsp+F0h] [rbp-80h]
  int v60; // [rsp+F8h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+100h] [rbp-70h] BYREF
  PVOID P; // [rsp+108h] [rbp-68h] BYREF
  int v63; // [rsp+110h] [rbp-60h] BYREF
  __int64 v64; // [rsp+118h] [rbp-58h]
  ULONG_PTR v65; // [rsp+120h] [rbp-50h] BYREF
  ULONG_PTR v66; // [rsp+128h] [rbp-48h]
  PVOID v67; // [rsp+130h] [rbp-40h] BYREF
  __int64 v68; // [rsp+138h] [rbp-38h] BYREF
  PVOID Object; // [rsp+140h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+148h] [rbp-28h] BYREF
  __int64 v71; // [rsp+150h] [rbp-20h] BYREF
  __int64 v72; // [rsp+158h] [rbp-18h] BYREF
  _EX_RUNDOWN_REF *v73; // [rsp+160h] [rbp-10h]
  UNICODE_STRING DestinationString; // [rsp+170h] [rbp+0h] BYREF
  signed __int64 v75; // [rsp+180h] [rbp+10h]
  signed __int64 v76; // [rsp+188h] [rbp+18h]
  _OWORD v77[5]; // [rsp+190h] [rbp+20h] BYREF
  __int64 v78[4]; // [rsp+1E0h] [rbp+70h] BYREF
  int v79; // [rsp+204h] [rbp+94h]
  __int64 v80; // [rsp+228h] [rbp+B8h]
  __int64 v81; // [rsp+230h] [rbp+C0h]
  __int64 v82; // [rsp+270h] [rbp+100h]
  int v83; // [rsp+278h] [rbp+108h]
  __int64 v84; // [rsp+280h] [rbp+110h] BYREF
  int v85[2]; // [rsp+288h] [rbp+118h]
  int v86[2]; // [rsp+2C8h] [rbp+158h]
  unsigned int v88; // [rsp+370h] [rbp+200h]
  char v89; // [rsp+378h] [rbp+208h]
  char v90; // [rsp+378h] [rbp+208h]
  char *v91; // [rsp+378h] [rbp+208h]
  __int16 v92; // [rsp+380h] [rbp+210h]
  __int64 v93; // [rsp+388h] [rbp+218h]
  __int16 v94; // [rsp+388h] [rbp+218h]

  memset_0(&v84, 0, 0xA0uLL);
  memset_0(v78, 0, 0xA0uLL);
  memset_0(v77, 0, sizeof(v77));
  v68 = 0LL;
  BugCheckParameter2 = 0LL;
  v2 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  P = 0LL;
  Object = 0LL;
  Handle = 0LL;
  v67 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  LOBYTE(v3) = 0;
  MiInitializeImageHotPatchContext(&v84, 0, 0LL);
  MiInitializeImageHotPatchContext(v78, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  v64 = 0LL;
  v63 = 0;
  v60 = 0;
  v37 = *(_DWORD *)a1 == 2;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v59 = CurrentThread;
  v73 = Process;
  v92 = WORD2(Process[221].Ptr);
  if ( !v37
    || *(_QWORD *)(a1 + 8) != -1LL
    || (v6 = *(_DWORD *)(a1 + 4), (v6 & 0x7FFFFFFC) != 0)
    || (v6 & 3) == 0
    || !*(_QWORD *)(a1 + 24)
    || !*(_QWORD *)(a1 + 16) )
  {
    VadForHotPatchInProgress = -1073741811;
LABEL_48:
    MiLogHotPatchOperationStatus(v64, HIDWORD(v64), &DestinationString, VadForHotPatchInProgress, 0);
    goto LABEL_49;
  }
  if ( (unsigned int)Feature_Servicing_HotpatchLoaderFixes__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)PsWow64GetProcessNtdllType((__int64)Process) == 2 )
  {
    VadForHotPatchInProgress = -1073741637;
    goto LABEL_48;
  }
  v3 = ExAcquireRundownProtection_0(Process + 61) & 1;
  if ( !v3 )
  {
    VadForHotPatchInProgress = -1073741558;
    goto LABEL_45;
  }
  VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 16), 0, &BugCheckParameter2, &v63);
  if ( VadForHotPatchInProgress >= 0 )
  {
    v9 = BugCheckParameter2;
    v93 = ***(_QWORD ***)(BugCheckParameter2 + 72);
    v10 = *(_QWORD *)(v93 + 56);
    LODWORD(v64) = *(_DWORD *)(v10 + 60);
    HIDWORD(v64) = *(_DWORD *)(v10 + 72);
    v89 = *(_BYTE *)(v93 + 15) & 0xF;
    LockedVadEvent = MiLocateLockedVadEvent(BugCheckParameter2, 512);
    if ( LockedVadEvent )
    {
      v2 = *(_QWORD *)(LockedVadEvent + 8);
    }
    else
    {
      Pool = MiAllocatePool(0x40uLL, 0x58uLL, 1648912717);
      v14 = Pool;
      if ( !Pool )
      {
LABEL_16:
        VadForHotPatchInProgress = -1073741670;
        goto LABEL_28;
      }
      *((_DWORD *)Pool + 20) = 512;
      v15 = MiAllocatePool(0x100uLL, 0x48uLL, 1313165384);
      v14[1] = v15;
      if ( !v15 )
      {
        ExFreePoolWithTag(v14, 0);
        goto LABEL_16;
      }
      MiInsertVadEvent(BugCheckParameter2, v14, 1);
      v2 = v14[1];
      v12 = v93;
      v63 = 2;
      *(_QWORD *)(v2 + 32) = v64;
    }
    *(_DWORD *)(v2 + 68) |= 1u;
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 24), -1LL, -1LL);
    v17 = *(_QWORD *)(v12 + 56);
    v8 = 332LL;
    v75 = v16;
    v18 = *(_WORD *)(v17 + 48);
    v94 = v18;
    if ( v18 != -31132 && v18 != 332 && v18 != -21916 )
    {
      VadForHotPatchInProgress = -1073741701;
      goto LABEL_28;
    }
    MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
    VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 24), 1, &v65, &v60);
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_45;
    }
    v9 = v65;
    v8 = ***(_QWORD ***)(v65 + 72);
    v19 = *(_QWORD *)(v8 + 56);
    if ( v94 != *(_WORD *)(v19 + 48) )
    {
      VadForHotPatchInProgress = -1073741621;
LABEL_28:
      if ( v9 )
      {
        MiUnlockVad((__int64)CurrentThread, v9);
      }
      goto LABEL_45;
    }
    LODWORD(v72) = *(_DWORD *)(v19 + 60);
    HIDWORD(v72) = *(_DWORD *)(v19 + 72);
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), -1LL, -1LL);
    v21 = *(ULONG_PTR **)(v9 + 72);
    v76 = v20;
    v66 = *v21;
    MiReferenceMappedControlArea(v66);
    MiUnlockVad((__int64)CurrentThread, v65);
    LOBYTE(v22) = 8;
    LOBYTE(v23) = v89;
    v24 = 8;
    if ( (unsigned int)SeCompareSigningLevels(v23, v22) )
    {
      v24 = v89;
    }
    v90 = v24;
    VadForHotPatchInProgress = MiGetAllRegisteredPatches((__int64)v73, v64, SHIDWORD(v64), (char **)&v67);
    if ( VadForHotPatchInProgress >= 0 )
    {
      v25 = (char *)v67;
      VadForHotPatchInProgress = 0;
      if ( !v67 )
      {
LABEL_43:
        VadForHotPatchInProgress = -1073740588;
        goto LABEL_44;
      }
      v26 = v66;
      do
      {
        v27 = MiOpenHotPatchFile((__int64)(v25 + 40), 0, v24, &Handle, &Object, v77, 0LL, 0LL);
        if ( v27 < 0 )
        {
          if ( VadForHotPatchInProgress >= 0 )
          {
            VadForHotPatchInProgress = v27;
          }
        }
        else
        {
          v28 = Object;
          if ( MiSectionControlArea((__int64)Object) == v26 )
          {
            break;
          }
          MiUnmapImageInSystemSpace((ULONG_PTR *)v77);
          *(_QWORD *)&v77[0] = 0LL;
          ObfDereferenceObjectWithTag(v28, 'pHmM');
          Object = 0LL;
          ObCloseHandle(Handle, 0);
          Handle = 0LL;
          v24 = v90;
        }
        v25 = *(char **)v25;
      }
      while ( v25 );
      v29 = a1;
      if ( !v25 )
      {
        if ( VadForHotPatchInProgress >= 0 )
        {
          goto LABEL_43;
        }
LABEL_44:
        CurrentThread = v59;
        goto LABEL_45;
      }
      MiDereferenceControlAreaBySection(v66, 1u);
      v66 = 0LL;
      DestinationString = *(UNICODE_STRING *)(v25 + 40);
      RtlInitUnicodeString((PUNICODE_STRING)(v25 + 40), 0LL);
      if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
      {
        v37 = v60 == 0;
      }
      else
      {
        v37 = v60 == 3;
      }
      if ( !v37 )
      {
        VadForHotPatchInProgress = -1073700861;
        goto LABEL_44;
      }
      v38 = v75;
      v39 = v92;
      VadForHotPatchInProgress = MiCaptureHotPatchInfo(
                                   (__int64)v77,
                                   v75,
                                   *(_DWORD *)(v2 + 32),
                                   *(_DWORD *)(v2 + 36),
                                   v92,
                                   (unsigned int **)&P,
                                   &v68);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      v88 = *((_DWORD *)P + 2);
      if ( *(_DWORD *)(v2 + 64) >= v88 )
      {
        VadForHotPatchInProgress = -1073740758;
        goto LABEL_44;
      }
      if ( v94 == 332 )
      {
        v8 = 4095LL;
        if ( (((*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL
          || (((*(unsigned int *)(v65 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v65 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL )
        {
          VadForHotPatchInProgress = -1073741799;
          goto LABEL_44;
        }
        v39 = v92;
      }
      if ( v38 == -1 || (_DWORD)v76 == -1 )
      {
        VadForHotPatchInProgress = -1073739516;
        goto LABEL_44;
      }
      ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v73, 1);
      v42 = (__int64)ProcessHotPatchContext;
      if ( !ProcessHotPatchContext )
      {
        VadForHotPatchInProgress = -1073741670;
        goto LABEL_44;
      }
      v51 = v39;
      v43 = v65;
      VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                   (__int64)ProcessHotPatchContext,
                                   v65,
                                   (__int64)v78,
                                   v41,
                                   v49,
                                   v51,
                                   (unsigned int *)P,
                                   0LL,
                                   *(_DWORD *)(v29 + 4) & 1);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      VadForHotPatchInProgress = MiPrepareToHotPatchVad(
                                   v42,
                                   BugCheckParameter2,
                                   (__int64)&v84,
                                   v44,
                                   v50,
                                   v92,
                                   (unsigned int *)P,
                                   (_BYTE *)v2,
                                   1);
      if ( VadForHotPatchInProgress < 0 )
      {
        goto LABEL_44;
      }
      if ( (*(_DWORD *)(v29 + 4) & 1) != 0 )
      {
        VadForHotPatchInProgress = MiProcessPatchImageCfg(v43, P, (unsigned int *)v68);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
        v45 = (unsigned int *)v68;
        LODWORD(v71) = 0;
        VadForHotPatchInProgress = RtlApplyHotPatch(
                                     *(__int64 *)v86,
                                     *(__int64 *)v85,
                                     0LL,
                                     0,
                                     0LL,
                                     v52,
                                     0LL,
                                     0,
                                     0LL,
                                     v53,
                                     v80,
                                     v78[1],
                                     v81,
                                     v79,
                                     (unsigned int *)&v71,
                                     v54,
                                     (unsigned int *)v82,
                                     v83,
                                     P,
                                     (unsigned int *)v68,
                                     2,
                                     v92,
                                     0LL,
                                     0LL,
                                     0LL,
                                     v55,
                                     v56,
                                     v57,
                                     v58);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
        v60 = 3;
      }
      else
      {
        v45 = (unsigned int *)v68;
      }
      if ( (*(_DWORD *)(v29 + 4) & 2) != 0 )
      {
        VadForHotPatchInProgress = MiApplyImageHotPatch((__int64)&v84, (__int64)v78, v2, P, v45);
        if ( VadForHotPatchInProgress < 0 )
        {
          goto LABEL_44;
        }
      }
      --v59->SpecialApcDisable;
      v46 = (char *)KeAbPreAcquire(v42 + 16, 0LL, 0LL);
      v91 = v46;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v42 + 16), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v42 + 16), v46, v42 + 16);
        v46 = v91;
      }
      if ( v46 )
      {
        v46[10] = 1;
      }
      MiLogHotPatchOperation(
        v2,
        *(_DWORD *)(v2 + 32),
        *(_DWORD *)(v2 + 36),
        v88,
        (int *)&v72,
        &DestinationString.Length,
        VadForHotPatchInProgress,
        ((*(_DWORD *)(v29 + 4) >> 1) & 1) == 0);
      if ( (*(_DWORD *)(v29 + 4) & 2) != 0 )
      {
        v47 = *(UNICODE_STRING *)(v2 + 40);
        *(_QWORD *)(v2 + 56) = v72;
        *(_DWORD *)(v2 + 64) = v88;
        *(UNICODE_STRING *)(v2 + 40) = DestinationString;
        DestinationString = v47;
        if ( !*(_QWORD *)v2 )
        {
          v48 = *(__int64 **)(v42 + 8);
          if ( *v48 != v42 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v2 = v42;
          *(_QWORD *)(v2 + 8) = v48;
          *v48 = v2;
          *(_QWORD *)(v42 + 8) = v2;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v42 + 16));
      }
      KeAbPostRelease(v42 + 16);
      CurrentThread = v59;
      v37 = v59->SpecialApcDisable++ == -1;
      if ( v37 && ($782CF2A81CAEA01CE164638178FA3227 *)v59->ApcState.ApcListHead[0].Flink != &v59->152 )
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
  v30 = BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    MiLockVad((__int64)CurrentThread, BugCheckParameter2);
    MiSetVadFlags(v30, 4, v63);
    if ( v2 )
    {
      *(_DWORD *)(v2 + 68) &= ~1u;
      v2 &= -(__int64)((*(_DWORD *)(v2 + 68) & 2) != 0);
    }
    MiUnlockAndDereferenceVad(BugCheckParameter2);
  }
  v31 = v65;
  if ( v65 )
  {
    MiLockVad((__int64)CurrentThread, v65);
    MiSetVadFlags(v31, 4, v60);
    MiUnlockAndDereferenceVad(v31);
  }
  if ( v2 )
  {
    MiDeleteHotPatchEntry((char *)v2);
  }
  MiReleaseHotPatchResources((__int64)&v84, v8);
  MiReleaseHotPatchResources((__int64)v78, v32);
  if ( (v3 & 1) != 0 )
  {
    ExReleaseRundownProtection_0(v73 + 61);
  }
  if ( *(_QWORD *)&v77[0] )
  {
    MiUnmapImageInSystemSpace((ULONG_PTR *)v77);
  }
  if ( v66 )
  {
    MiDereferenceControlAreaBySection(v66, 1u);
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
  if ( v67 )
  {
    do
    {
      v33 = v67;
      v35 = (UNICODE_STRING *)((char *)v67 + 40);
      v67 = *(PVOID *)v67;
      v34 = v67;
      RtlFreeAnsiString(v35);
      ExFreePoolWithTag(v33, 0);
    }
    while ( v34 );
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)VadForHotPatchInProgress;
}
