/*
 * XREFs of NtEnumerateValueKey
 * Callers:
 *     AdtpObjsInitialize
 *     RtlInitFunctionalityCache
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteAgg
 *     CmCleanupThreadInfo
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyValueData
 *     CmpReleaseShutdownRundown
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     EtwpTraceRegistry
 *     ExAllocateFromLookasideListEx
 *     ExFreeToLookasideListEx
 *     ExRaiseDatatypeMisalignment
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtEnumerateValueKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  ULONG v8; // r13d
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  char v15; // r14
  KPROCESSOR_MODE v16; // r14
  int v17; // r15d
  int KeyValueData; // ebx
  ULONG v19; // r13d
  __int64 v20; // rcx
  PVOID v21; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  _BYTE *TransientPoolWithQuota; // rax
  void *v27; // rbx
  __int64 v28; // r12
  ULONG_PTR v29; // r14
  char *v30; // r15
  __int64 v31; // rax
  ULONG_PTR v32; // rdx
  ULONG_PTR v33; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v35; // r15
  unsigned int v36; // ebx
  ULONG_PTR v37; // rcx
  __int64 CellPaged; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  _KAPC_STATE *p_ApcState; // rcx
  unsigned int v42; // eax
  __int64 v43; // r15
  PVOID v45; // rax
  void *v46; // rdi
  unsigned int v48; // edx
  ULONG v49; // eax
  char v50; // cl
  void (__fastcall *v51)(unsigned __int8, __int64, int, int, __int64, __int64); // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v53; // [rsp+50h] [rbp-298h]
  char v54; // [rsp+51h] [rbp-297h]
  char v55; // [rsp+52h] [rbp-296h]
  char v56; // [rsp+53h] [rbp-295h]
  char v58; // [rsp+58h] [rbp-290h] BYREF
  PVOID v59; // [rsp+60h] [rbp-288h] BYREF
  int v60; // [rsp+68h] [rbp-280h]
  unsigned int v61[3]; // [rsp+6Ch] [rbp-27Ch] BYREF
  __int64 v62; // [rsp+78h] [rbp-270h] BYREF
  PVOID v63; // [rsp+80h] [rbp-268h] BYREF
  ULONG v64; // [rsp+88h] [rbp-260h]
  __int64 v65; // [rsp+90h] [rbp-258h] BYREF
  PVOID Object; // [rsp+98h] [rbp-250h] BYREF
  char *v67; // [rsp+A0h] [rbp-248h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-240h]
  _QWORD v69[2]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-228h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-220h] BYREF
  size_t Size; // [rsp+D0h] [rbp-218h]
  __int128 v73; // [rsp+D8h] [rbp-210h] BYREF
  __int128 *v74; // [rsp+E8h] [rbp-200h]
  int v75; // [rsp+F0h] [rbp-1F8h]
  __int128 v76; // [rsp+F4h] [rbp-1F4h]
  __int64 v77; // [rsp+104h] [rbp-1E4h]
  int v78; // [rsp+10Ch] [rbp-1DCh]
  __int128 v79; // [rsp+110h] [rbp-1D8h] BYREF
  __int64 v80; // [rsp+120h] [rbp-1C8h]
  __int128 v81; // [rsp+130h] [rbp-1B8h] BYREF
  PVOID v82; // [rsp+140h] [rbp-1A8h]
  ULONG v83; // [rsp+148h] [rbp-1A0h]
  PVOID v84; // [rsp+150h] [rbp-198h]
  void *Src[2]; // [rsp+170h] [rbp-178h]
  char v86; // [rsp+180h] [rbp-168h]
  _BYTE v87[79]; // [rsp+181h] [rbp-167h] BYREF
  _OWORD v88[2]; // [rsp+1D0h] [rbp-118h] BYREF
  _KAPC_STATE ApcState; // [rsp+1F0h] [rbp-F8h] BYREF
  _KAPC_STATE v90; // [rsp+220h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v91; // [rsp+250h] [rbp-98h] BYREF
  __int64 *v92; // [rsp+270h] [rbp-78h]
  __int64 v93; // [rsp+278h] [rbp-70h]
  char *v94; // [rsp+280h] [rbp-68h]
  __int64 v95; // [rsp+288h] [rbp-60h]
  __int64 *v96; // [rsp+290h] [rbp-58h]
  __int64 v97; // [rsp+298h] [rbp-50h]

  v60 = KeyValueInformationClass;
  v8 = Index;
  v63 = ResultLength;
  v64 = Index;
  v79 = 0LL;
  v80 = 0LL;
  LODWORD(v62) = 0;
  memset(&v90, 0, sizeof(v90));
  memset_0(v87, 0, 0x47uLL);
  memset(v88, 0, sizeof(v88));
  *(_QWORD *)&v61[1] = 0LL;
  v68 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v88, 0x20000u);
  }
  v55 = 0;
  v56 = 0;
  memset_0(&v81, 0, 0x40uLL);
  v10 = 0LL;
  v59 = 0LL;
  v61[0] = 0;
  *(_OWORD *)Src = 0LL;
  v86 = 0;
  v69[1] = v69;
  v69[0] = v69;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v79);
  Object = 0LL;
  v15 = CmpAcquireShutdownRundown(v12, v11, v13);
  v53 = v15;
  if ( !v15 )
  {
    KeyValueData = -1073741431;
LABEL_89:
    v43 = 0LL;
    goto LABEL_62;
  }
  if ( (unsigned int)KeyValueInformationClass > KeyValuePartialInformation )
  {
    if ( CmpTraceRoutine && KeyHandle )
    {
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      v63 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v63, 0LL) >= 0 )
      {
        v43 = *((_QWORD *)v63 + 1);
        ObfDereferenceObject(v63);
        v10 = v59;
LABEL_122:
        KeyValueData = -1073741811;
        goto LABEL_62;
      }
      v10 = v59;
    }
    v43 = 0LL;
    goto LABEL_122;
  }
  v16 = KeGetCurrentThread()->PreviousMode;
  v17 = 1;
  KeyValueData = CmObReferenceObjectByHandle(KeyHandle, 1u, v14, v16, &v59, 0LL);
  if ( KeyValueData < 0 )
  {
    v10 = v59;
    v15 = v53;
    goto LABEL_89;
  }
  if ( CmpTraceRoutine && v59 )
  {
    *(_QWORD *)&v61[1] = *((_QWORD *)v59 + 1);
    v68 = *(_QWORD *)&v61[1];
  }
  if ( v16 == 1 )
  {
    v19 = Length;
    if ( Length )
    {
      if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v20 = 0x7FFFFFFF0000LL;
    }
    else
    {
      v20 = 0x7FFFFFFF0000LL;
    }
    v21 = v63;
    if ( (unsigned __int64)v63 < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)v63;
    }
    *(_DWORD *)v20 = *(_DWORD *)v20;
  }
  else
  {
    v19 = Length;
    v21 = v63;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v56 = 1;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
LABEL_20:
    KeyValueData = CmKeyBodyRemapToVirtualForEnum((__int64 *)&v59, v16, 1, &Object);
    if ( KeyValueData < 0 )
    {
      goto LABEL_107;
    }
    Src[0] = KeyValueInformation;
    if ( !v19 )
    {
      Src[1] = 0LL;
      goto LABEL_28;
    }
    if ( !*((_QWORD *)&CmpRegistryProcess + 1) || !v16 && (unsigned __int64)KeyValueInformation > 0x7FFFFFFEFFFFLL )
    {
      Src[1] = KeyValueInformation;
      goto LABEL_28;
    }
    if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 4) != 0 && (qword_140E09FF0 & 4) == qword_140E09FF0 )
    {
      v70 = 1LL;
      v92 = &v70;
      v93 = 8LL;
      v58 = 1;
      v94 = &v58;
      v95 = 1LL;
      v48 = v19;
      if ( ((v19 - 1) & v19) != 0 )
      {
        v49 = v19;
        v50 = -1;
        do
        {
          ++v50;
          v49 >>= 1;
        }
        while ( v49 );
        v48 = 1 << (v50 + 1);
      }
      v71 = v48;
      v96 = &v71;
      v97 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)byte_1400566A7, v25, 5u, &v91);
    }
    if ( v19 > 0x40uLL )
    {
      if ( v19 <= 0x1000uLL )
      {
        v45 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        v46 = v45;
        if ( v45 )
        {
          memset_0(v45, 0, v19);
          v86 |= 1u;
          Src[1] = v46;
          goto LABEL_28;
        }
      }
      TransientPoolWithQuota = CmpAllocateTransientPoolWithQuota(v24, v19, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        KeyValueData = -1073741670;
LABEL_29:
        if ( KeyValueData >= 0 )
        {
          if ( Object )
          {
            CmpAttachToRegistryProcess(&v90);
            v10 = v59;
            KeyValueData = CmEnumerateValueKeyFromMergedView(
                             (__int64)v59,
                             (__int64)Object,
                             0,
                             Index,
                             v60,
                             (_DWORD *)Src[1],
                             v19,
                             v61,
                             0LL);
            p_ApcState = &v90;
LABEL_55:
            CmpDetachFromRegistryProcess((__int64)p_ApcState);
            if ( KeyValueData >= 0 || KeyValueData == -2147483643 || KeyValueData == -1073741789 )
            {
              v42 = v61[0];
              *(_DWORD *)v63 = v61[0];
              if ( KeyValueData != -1073741789 )
              {
                if ( v19 >= v42 )
                {
                  v19 = v42;
                }
                if ( Src[0] != Src[1] )
                {
                  memmove(Src[0], Src[1], v19);
                }
              }
              v15 = v53;
              v8 = Index;
              v43 = *(_QWORD *)&v61[1];
            }
            else
            {
              v15 = v53;
              v8 = Index;
              v43 = *(_QWORD *)&v61[1];
            }
            goto LABEL_62;
          }
          v27 = Src[1];
          Size = (size_t)Src[1];
          v65 = 0LL;
          memset(&ApcState, 0, sizeof(ApcState));
          v62 = 0LL;
          v67 = 0LL;
          HvpGetCellContextInitialize((__int64)&v65);
          v28 = 0LL;
          HvpGetCellContextInitialize((__int64)&v62);
          v54 = 0;
          CmpAttachToRegistryProcess(&ApcState);
          CmpLockRegistry();
          v10 = v59;
          v29 = *((_QWORD *)v59 + 1);
          if ( *(_WORD *)(v29 + 66) )
          {
            KeyValueData = CmEnumerateValueFromLayeredKey((__int64)v59, Index, v60, (size_t)v27, v19, (__int64)v61);
            v35 = 0LL;
            goto LABEL_46;
          }
          CmpLockKcbShared(*((_QWORD *)v59 + 1));
          v54 = 1;
          KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
          if ( KeyValueData >= 0 )
          {
            if ( !v10[7] && !v10[8] )
            {
              v17 = 0;
            }
            if ( !v17 )
            {
              v30 = v67;
LABEL_38:
              if ( v30 && v30 == *(char **)(v29 + 288) )
              {
                v31 = 280LL;
              }
              else
              {
                v31 = 96LL;
              }
              if ( Index < *(_DWORD *)(v29 + v31) )
              {
                v32 = *(unsigned int *)(v29 + v31 + 4);
                v33 = *(_QWORD *)(v29 + 32);
                if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v33, v32, &v65);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v33, v32, (__int64)&v65);
                }
                v35 = CellFlat;
                v36 = *(_DWORD *)(CellFlat + 4LL * Index);
                v37 = *(_QWORD *)(v29 + 32);
                if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(v37, v36, &v62);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(v37, *(_DWORD *)(CellFlat + 4LL * Index), (__int64)&v62);
                }
                v28 = CellPaged;
                KeyValueData = CmpQueryKeyValueData(v29, v36, CellPaged, v60, (_DWORD *)Size, v19, v61);
                goto LABEL_46;
              }
              KeyValueData = -2147483622;
              goto LABEL_101;
            }
            KeyValueData = CmpTransSearchAddTransFromKeyBody((__int64)v10, &v67);
            if ( KeyValueData >= 0 )
            {
              v30 = v67;
              KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)v10, (__int64)v67);
              if ( KeyValueData < 0 )
              {
                v35 = 0LL;
                goto LABEL_46;
              }
              goto LABEL_38;
            }
          }
LABEL_101:
          v35 = 0LL;
LABEL_46:
          if ( v28 )
          {
            v39 = *(_QWORD *)(v29 + 32);
            if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v39, (__int64)&v62);
            }
            else
            {
              HvpReleaseCellPaged(v39, (unsigned int *)&v62);
            }
          }
          if ( v35 )
          {
            v40 = *(_QWORD *)(v29 + 32);
            if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v40, (__int64)&v65);
            }
            else
            {
              HvpReleaseCellPaged(v40, (unsigned int *)&v65);
            }
          }
          if ( v54 )
          {
            CmpUnlockKcb(v29);
          }
          CmpUnlockRegistry();
          p_ApcState = &ApcState;
          goto LABEL_55;
        }
LABEL_107:
        v10 = v59;
        v15 = v53;
        v8 = Index;
        v43 = *(_QWORD *)&v61[1];
        goto LABEL_62;
      }
    }
    else
    {
      memset_0(v87, 0, v19);
      TransientPoolWithQuota = v87;
    }
    Src[1] = TransientPoolWithQuota;
LABEL_28:
    KeyValueData = 0;
    goto LABEL_29;
  }
  v10 = v59;
  *(_QWORD *)&v81 = v59;
  *((_QWORD *)&v81 + 1) = __PAIR64__(v60, Index);
  v82 = KeyValueInformation;
  v83 = v19;
  v84 = v21;
  v23 = CmpCallCallBacksEx(6, &v81, 0LL, 1, 21, (__int64)v59, (__int64)v69);
  KeyValueData = v23;
  if ( v23 >= 0 )
  {
    v55 = 1;
    goto LABEL_20;
  }
  v15 = v53;
  v8 = Index;
  v43 = *(_QWORD *)&v61[1];
  if ( v23 == -1073740541 )
  {
    KeyValueData = 0;
  }
LABEL_62:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v55 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v69[0] != v69 )
  {
    v76 = 0LL;
    v77 = 0LL;
    v78 = 0;
    *(_QWORD *)&v73 = v10;
    *((_QWORD *)&v73 + 1) = (unsigned int)KeyValueData;
    v75 = KeyValueData;
    v74 = &v81;
    CmpCallCallBacksEx(21, &v73, 0LL, 0, 21, (__int64)v10, (__int64)v69);
    KeyValueData = v75;
  }
  if ( v56 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v10 = v59;
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v87 )
  {
    if ( (v86 & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, Src[1]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)Src[1]);
    }
  }
  if ( CmpTraceRoutine )
  {
    v51 = EtwpTraceRegistry;
    LOBYTE(v51) = 18;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0x12u, (__int64)v88, KeyValueData, v8, v43, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v51, v88, (unsigned int)KeyValueData, v8, v43, 0LL);
    }
  }
  if ( v15 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v79);
  return KeyValueData;
}
