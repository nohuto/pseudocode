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
  __int64 v11; // r8
  BOOLEAN v12; // r14
  KPROCESSOR_MODE v13; // r14
  int v14; // r15d
  int KeyValueData; // ebx
  ULONG v16; // r13d
  __int64 v17; // rcx
  PVOID v18; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE *TransientPoolWithQuota; // rax
  void *v24; // rbx
  __int64 v25; // r12
  ULONG_PTR v26; // r14
  char *v27; // r15
  __int64 v28; // rax
  ULONG_PTR v29; // rdx
  ULONG_PTR v30; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v32; // r15
  unsigned int v33; // ebx
  ULONG_PTR v34; // rcx
  __int64 CellPaged; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  _KAPC_STATE *p_ApcState; // rcx
  unsigned int v39; // eax
  __int64 v40; // r15
  PVOID v42; // rax
  void *v43; // rdi
  unsigned int v45; // edx
  ULONG v46; // eax
  char v47; // cl
  void (__fastcall *v48)(unsigned __int8, __int64, int, int, __int64, __int64); // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  BOOLEAN v50; // [rsp+50h] [rbp-298h]
  char v51; // [rsp+51h] [rbp-297h]
  char v52; // [rsp+52h] [rbp-296h]
  char v53; // [rsp+53h] [rbp-295h]
  char v55; // [rsp+58h] [rbp-290h] BYREF
  PVOID v56; // [rsp+60h] [rbp-288h] BYREF
  int v57; // [rsp+68h] [rbp-280h]
  unsigned int v58[3]; // [rsp+6Ch] [rbp-27Ch] BYREF
  __int64 v59; // [rsp+78h] [rbp-270h] BYREF
  PVOID v60; // [rsp+80h] [rbp-268h] BYREF
  ULONG v61; // [rsp+88h] [rbp-260h]
  __int64 v62; // [rsp+90h] [rbp-258h] BYREF
  PVOID Object; // [rsp+98h] [rbp-250h] BYREF
  char *v64; // [rsp+A0h] [rbp-248h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-240h]
  _QWORD v66[2]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-228h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-220h] BYREF
  size_t Size; // [rsp+D0h] [rbp-218h]
  __int128 v70; // [rsp+D8h] [rbp-210h] BYREF
  __int128 *v71; // [rsp+E8h] [rbp-200h]
  int v72; // [rsp+F0h] [rbp-1F8h]
  __int128 v73; // [rsp+F4h] [rbp-1F4h]
  __int64 v74; // [rsp+104h] [rbp-1E4h]
  int v75; // [rsp+10Ch] [rbp-1DCh]
  __int128 v76; // [rsp+110h] [rbp-1D8h] BYREF
  __int64 v77; // [rsp+120h] [rbp-1C8h]
  __int128 v78; // [rsp+130h] [rbp-1B8h] BYREF
  PVOID v79; // [rsp+140h] [rbp-1A8h]
  ULONG v80; // [rsp+148h] [rbp-1A0h]
  PVOID v81; // [rsp+150h] [rbp-198h]
  void *Src[2]; // [rsp+170h] [rbp-178h]
  char v83; // [rsp+180h] [rbp-168h]
  _BYTE v84[79]; // [rsp+181h] [rbp-167h] BYREF
  _OWORD v85[2]; // [rsp+1D0h] [rbp-118h] BYREF
  _KAPC_STATE ApcState; // [rsp+1F0h] [rbp-F8h] BYREF
  _KAPC_STATE v87; // [rsp+220h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v88; // [rsp+250h] [rbp-98h] BYREF
  __int64 *v89; // [rsp+270h] [rbp-78h]
  __int64 v90; // [rsp+278h] [rbp-70h]
  char *v91; // [rsp+280h] [rbp-68h]
  __int64 v92; // [rsp+288h] [rbp-60h]
  __int64 *v93; // [rsp+290h] [rbp-58h]
  __int64 v94; // [rsp+298h] [rbp-50h]

  v57 = KeyValueInformationClass;
  v8 = Index;
  v60 = ResultLength;
  v61 = Index;
  v76 = 0LL;
  v77 = 0LL;
  LODWORD(v59) = 0;
  memset(&v87, 0, sizeof(v87));
  memset_0(v84, 0, 0x47uLL);
  memset(v85, 0, sizeof(v85));
  *(_QWORD *)&v58[1] = 0LL;
  v65 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v85, 0x20000u);
  }
  v52 = 0;
  v53 = 0;
  memset_0(&v78, 0, 0x40uLL);
  v10 = 0LL;
  v56 = 0LL;
  v58[0] = 0;
  *(_OWORD *)Src = 0LL;
  v83 = 0;
  v66[1] = v66;
  v66[0] = v66;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v76);
  Object = 0LL;
  v12 = CmpAcquireShutdownRundown();
  v50 = v12;
  if ( !v12 )
  {
    KeyValueData = -1073741431;
LABEL_89:
    v40 = 0LL;
    goto LABEL_62;
  }
  if ( (unsigned int)KeyValueInformationClass > KeyValuePartialInformation )
  {
    if ( CmpTraceRoutine && KeyHandle )
    {
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      v60 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v60, 0LL) >= 0 )
      {
        v40 = *((_QWORD *)v60 + 1);
        ObfDereferenceObject(v60);
        v10 = v56;
LABEL_122:
        KeyValueData = -1073741811;
        goto LABEL_62;
      }
      v10 = v56;
    }
    v40 = 0LL;
    goto LABEL_122;
  }
  v13 = KeGetCurrentThread()->PreviousMode;
  v14 = 1;
  KeyValueData = CmObReferenceObjectByHandle(KeyHandle, 1u, v11, v13, &v56, 0LL);
  if ( KeyValueData < 0 )
  {
    v10 = v56;
    v12 = v50;
    goto LABEL_89;
  }
  if ( CmpTraceRoutine && v56 )
  {
    *(_QWORD *)&v58[1] = *((_QWORD *)v56 + 1);
    v65 = *(_QWORD *)&v58[1];
  }
  if ( v13 == 1 )
  {
    v16 = Length;
    if ( Length )
    {
      if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = 0x7FFFFFFF0000LL;
    }
    else
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    v18 = v60;
    if ( (unsigned __int64)v60 < 0x7FFFFFFF0000LL )
    {
      v17 = (__int64)v60;
    }
    *(_DWORD *)v17 = *(_DWORD *)v17;
  }
  else
  {
    v16 = Length;
    v18 = v60;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v53 = 1;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
LABEL_20:
    KeyValueData = CmKeyBodyRemapToVirtualForEnum((__int64 *)&v56, v13, 1, &Object);
    if ( KeyValueData < 0 )
    {
      goto LABEL_107;
    }
    Src[0] = KeyValueInformation;
    if ( !v16 )
    {
      Src[1] = 0LL;
      goto LABEL_28;
    }
    if ( !*((_QWORD *)&CmpRegistryProcess + 1) || !v13 && (unsigned __int64)KeyValueInformation > 0x7FFFFFFEFFFFLL )
    {
      Src[1] = KeyValueInformation;
      goto LABEL_28;
    }
    if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 4) != 0 && (qword_140E09FF0 & 4) == qword_140E09FF0 )
    {
      v67 = 1LL;
      v89 = &v67;
      v90 = 8LL;
      v55 = 1;
      v91 = &v55;
      v92 = 1LL;
      v45 = v16;
      if ( ((v16 - 1) & v16) != 0 )
      {
        v46 = v16;
        v47 = -1;
        do
        {
          ++v47;
          v46 >>= 1;
        }
        while ( v46 );
        v45 = 1 << (v47 + 1);
      }
      v68 = v45;
      v93 = &v68;
      v94 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)byte_1400566A7, v22, 5u, &v88);
    }
    if ( v16 > 0x40uLL )
    {
      if ( v16 <= 0x1000uLL )
      {
        v42 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        v43 = v42;
        if ( v42 )
        {
          memset_0(v42, 0, v16);
          v83 |= 1u;
          Src[1] = v43;
          goto LABEL_28;
        }
      }
      TransientPoolWithQuota = CmpAllocateTransientPoolWithQuota(v21, v16, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        KeyValueData = -1073741670;
LABEL_29:
        if ( KeyValueData >= 0 )
        {
          if ( Object )
          {
            CmpAttachToRegistryProcess(&v87);
            v10 = v56;
            KeyValueData = CmEnumerateValueKeyFromMergedView(
                             (__int64)v56,
                             (__int64)Object,
                             0,
                             Index,
                             v57,
                             (_DWORD *)Src[1],
                             v16,
                             v58,
                             0LL);
            p_ApcState = &v87;
LABEL_55:
            CmpDetachFromRegistryProcess((__int64)p_ApcState);
            if ( KeyValueData >= 0 || KeyValueData == -2147483643 || KeyValueData == -1073741789 )
            {
              v39 = v58[0];
              *(_DWORD *)v60 = v58[0];
              if ( KeyValueData != -1073741789 )
              {
                if ( v16 >= v39 )
                {
                  v16 = v39;
                }
                if ( Src[0] != Src[1] )
                {
                  memmove(Src[0], Src[1], v16);
                }
              }
              v12 = v50;
              v8 = Index;
              v40 = *(_QWORD *)&v58[1];
            }
            else
            {
              v12 = v50;
              v8 = Index;
              v40 = *(_QWORD *)&v58[1];
            }
            goto LABEL_62;
          }
          v24 = Src[1];
          Size = (size_t)Src[1];
          v62 = 0LL;
          memset(&ApcState, 0, sizeof(ApcState));
          v59 = 0LL;
          v64 = 0LL;
          HvpGetCellContextInitialize((__int64)&v62);
          v25 = 0LL;
          HvpGetCellContextInitialize((__int64)&v59);
          v51 = 0;
          CmpAttachToRegistryProcess(&ApcState);
          CmpLockRegistry();
          v10 = v56;
          v26 = *((_QWORD *)v56 + 1);
          if ( *(_WORD *)(v26 + 66) )
          {
            KeyValueData = CmEnumerateValueFromLayeredKey((__int64)v56, Index, v57, (size_t)v24, v16, (__int64)v58);
            v32 = 0LL;
            goto LABEL_46;
          }
          CmpLockKcbShared(*((_QWORD *)v56 + 1));
          v51 = 1;
          KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
          if ( KeyValueData >= 0 )
          {
            if ( !v10[7] && !v10[8] )
            {
              v14 = 0;
            }
            if ( !v14 )
            {
              v27 = v64;
LABEL_38:
              if ( v27 && v27 == *(char **)(v26 + 288) )
              {
                v28 = 280LL;
              }
              else
              {
                v28 = 96LL;
              }
              if ( Index < *(_DWORD *)(v26 + v28) )
              {
                v29 = *(unsigned int *)(v26 + v28 + 4);
                v30 = *(_QWORD *)(v26 + 32);
                if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v30, v29, &v62);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v30, v29, (__int64)&v62);
                }
                v32 = CellFlat;
                v33 = *(_DWORD *)(CellFlat + 4LL * Index);
                v34 = *(_QWORD *)(v26 + 32);
                if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(v34, v33, &v59);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(v34, *(_DWORD *)(CellFlat + 4LL * Index), (__int64)&v59);
                }
                v25 = CellPaged;
                KeyValueData = CmpQueryKeyValueData(v26, v33, CellPaged, v57, (_DWORD *)Size, v16, v58);
                goto LABEL_46;
              }
              KeyValueData = -2147483622;
              goto LABEL_101;
            }
            KeyValueData = CmpTransSearchAddTransFromKeyBody((__int64)v10, &v64);
            if ( KeyValueData >= 0 )
            {
              v27 = v64;
              KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)v10, (__int64)v64);
              if ( KeyValueData < 0 )
              {
                v32 = 0LL;
                goto LABEL_46;
              }
              goto LABEL_38;
            }
          }
LABEL_101:
          v32 = 0LL;
LABEL_46:
          if ( v25 )
          {
            v36 = *(_QWORD *)(v26 + 32);
            if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v36, (__int64)&v59);
            }
            else
            {
              HvpReleaseCellPaged(v36, (unsigned int *)&v59);
            }
          }
          if ( v32 )
          {
            v37 = *(_QWORD *)(v26 + 32);
            if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v37, (__int64)&v62);
            }
            else
            {
              HvpReleaseCellPaged(v37, (unsigned int *)&v62);
            }
          }
          if ( v51 )
          {
            CmpUnlockKcb(v26);
          }
          CmpUnlockRegistry();
          p_ApcState = &ApcState;
          goto LABEL_55;
        }
LABEL_107:
        v10 = v56;
        v12 = v50;
        v8 = Index;
        v40 = *(_QWORD *)&v58[1];
        goto LABEL_62;
      }
    }
    else
    {
      memset_0(v84, 0, v16);
      TransientPoolWithQuota = v84;
    }
    Src[1] = TransientPoolWithQuota;
LABEL_28:
    KeyValueData = 0;
    goto LABEL_29;
  }
  v10 = v56;
  *(_QWORD *)&v78 = v56;
  *((_QWORD *)&v78 + 1) = __PAIR64__(v57, Index);
  v79 = KeyValueInformation;
  v80 = v16;
  v81 = v18;
  v20 = CmpCallCallBacksEx(6, &v78, 0LL, 1, 21, (__int64)v56, (__int64)v66);
  KeyValueData = v20;
  if ( v20 >= 0 )
  {
    v52 = 1;
    goto LABEL_20;
  }
  v12 = v50;
  v8 = Index;
  v40 = *(_QWORD *)&v58[1];
  if ( v20 == -1073740541 )
  {
    KeyValueData = 0;
  }
LABEL_62:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v52 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v66[0] != v66 )
  {
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0;
    *(_QWORD *)&v70 = v10;
    *((_QWORD *)&v70 + 1) = (unsigned int)KeyValueData;
    v72 = KeyValueData;
    v71 = &v78;
    CmpCallCallBacksEx(21, &v70, 0LL, 0, 21, (__int64)v10, (__int64)v66);
    KeyValueData = v72;
  }
  if ( v53 )
  {
    KeLeaveCriticalRegionThread();
    v10 = v56;
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v84 )
  {
    if ( (v83 & 1) != 0 )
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
    v48 = EtwpTraceRegistry;
    LOBYTE(v48) = 18;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0x12u, (__int64)v85, KeyValueData, v8, v40, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v48, v85, (unsigned int)KeyValueData, v8, v40, 0LL);
    }
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v76);
  return KeyValueData;
}
