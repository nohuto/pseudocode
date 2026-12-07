/*
 * XREFs of DxgkExtractBundleObjectInternal
 * Callers:
 *     ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     DxgkExtractBundleObject
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_2394844473__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkExtractBundleObjectInternal(__int64 a1, KPROCESSOR_MODE a2, _KPROCESS *a3, ULONG64 a4)
{
  ULONG64 v4; // r13
  char v6; // r12
  char v7; // r15
  const volatile void *v8; // rdx
  __int64 v9; // rdi
  int v10; // esi
  const void *v11; // rdx
  char *v12; // rcx
  NTSTATUS v13; // eax
  __int128 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // r12
  __int64 v24; // rcx
  unsigned int v25; // eax
  _KPROCESS *v26; // r13
  unsigned int v27; // r13d
  ACCESS_MASK v28; // r9d
  int v29; // eax
  __int64 ObjectType; // rax
  void *v31; // rcx
  NTSTATUS inserted; // eax
  unsigned __int64 *v33; // rsi
  size_t v34; // r8
  void *v35; // rcx
  unsigned int *v36; // rcx
  _OWORD *v37; // rcx
  unsigned int i; // r15d
  HANDLE v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  char v42; // [rsp+50h] [rbp-1C8h]
  char v43; // [rsp+52h] [rbp-1C6h]
  int v44; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-1B8h]
  char v46; // [rsp+68h] [rbp-1B0h]
  ACCESS_MASK AccessMask; // [rsp+70h] [rbp-1A8h] BYREF
  PRKPROCESS PROCESS; // [rsp+78h] [rbp-1A0h]
  __int128 Destination; // [rsp+80h] [rbp-198h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-188h]
  __int128 v51; // [rsp+A0h] [rbp-178h]
  __int64 v52; // [rsp+B0h] [rbp-168h]
  PVOID Object; // [rsp+B8h] [rbp-160h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp-158h] BYREF
  HANDLE *v55; // [rsp+C8h] [rbp-150h]
  ULONG64 v56; // [rsp+D0h] [rbp-148h]
  PVOID v57; // [rsp+D8h] [rbp-140h]
  _KPROCESS *v58; // [rsp+E0h] [rbp-138h]
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-130h] BYREF
  _DWORD v60[16]; // [rsp+120h] [rbp-F8h] BYREF
  HANDLE v61[16]; // [rsp+160h] [rbp-B8h] BYREF

  v4 = a4;
  v56 = a4;
  PROCESS = a3;
  v6 = a1;
  v43 = a1;
  v58 = a3;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2158;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2158);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 2158);
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v7 = 0;
  v42 = 0;
  if ( v6 == 1 )
  {
    v8 = (const volatile void *)v4;
    if ( v4 >= MmUserProbeAddress )
    {
      v8 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v8, 0x38uLL);
  }
  else
  {
    Destination = *(_OWORD *)v4;
    *(_OWORD *)Src = *(_OWORD *)(v4 + 16);
    v51 = *(_OWORD *)(v4 + 32);
    v52 = *(_QWORD *)(v4 + 48);
  }
  v9 = DWORD2(Destination);
  if ( DWORD2(Destination) > 0x10 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 2662;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_32;
  }
  if ( !DWORD2(Destination) )
  {
    if ( Src[0] || Src[1] )
    {
      v10 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)Src[0], (__int64)Src[1], -1073741811LL);
      WdLogGlobalForLineNumber = 2676;
      goto LABEL_32;
    }
    v7 = 1;
    v42 = 1;
  }
  memset(v60, 0, sizeof(v60));
  if ( !v7 )
  {
    v11 = Src[0];
    if ( Src[0] )
    {
      if ( v6 == 1 )
      {
        v12 = (char *)Src[0] + 4 * DWORD2(Destination);
        if ( v12 < Src[0] || (unsigned __int64)v12 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v60, v11, 4 * v9);
      }
      else
      {
        memmove(v60, Src[0], 4LL * DWORD2(Destination));
      }
    }
  }
  memset(v61, 0, sizeof(v61));
  HandleInformation = 0LL;
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(
          (HANDLE)Destination,
          0x20000u,
          g_pDxgkSharedBundleObjectType,
          a2,
          &Object,
          &HandleInformation);
  v10 = v13;
  v14 = (__int128 *)Object;
  v57 = Object;
  if ( v13 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, Destination, -1073741788LL);
    WdLogGlobalForLineNumber = 2728;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v44);
    }
    return 3221225508LL;
  }
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(3LL, Destination, v13);
    WdLogGlobalForLineNumber = 2735;
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v44);
      }
    }
    return (unsigned int)v10;
  }
  if ( !*((_BYTE *)Object + 243) )
  {
    WdLogSingleEntry1(3LL, Destination);
    WdLogGlobalForLineNumber = 2742;
    ObfDereferenceObject(v14);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v44);
    }
    return (unsigned int)-1073741811;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 29, 0);
  memset(&ApcState, 0, sizeof(ApcState));
  v23 = 0;
  v24 = *((unsigned int *)v14 + 6);
  if ( v7 )
  {
    v25 = *((_DWORD *)v14 + 6);
    DWORD2(Destination) = v25;
  }
  else
  {
    v25 = DWORD2(Destination);
    if ( DWORD2(Destination) != (_DWORD)v24 )
    {
      v10 = -1073741811;
      WdLogSingleEntry4(3LL, DWORD2(Destination), *((unsigned int *)v14 + 6), Destination, -1073741811LL);
      WdLogGlobalForLineNumber = 2770;
      goto LABEL_92;
    }
  }
  if ( !v7 )
  {
    if ( *((_BYTE *)v14 + 241) && !*((_BYTE *)v14 + 240) )
    {
      v10 = -1073741811;
      WdLogSingleEntry2(3LL, Destination, -1073741811LL);
      WdLogGlobalForLineNumber = 2783;
LABEL_92:
      if ( v61[0] )
      {
        if ( v23 )
        {
          KeStackAttachProcess(PROCESS, &ApcState);
        }
        for ( i = 0; i < *((_DWORD *)v14 + 6); v61[i++] = 0LL )
        {
          v39 = v61[i];
          if ( !v39 )
          {
            break;
          }
          ObCloseHandle(v39, 1);
        }
        if ( v23 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
      }
      ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 29, 0);
      ObfDereferenceObject(v14);
      goto LABEL_32;
    }
    if ( !Src[0] )
    {
      memmove(v60, v14 + 10, 4LL * *((unsigned int *)v14 + 6));
    }
    v26 = PROCESS;
    if ( PROCESS && v26 != (_KPROCESS *)PsGetCurrentProcess(v24, v22) )
    {
      KeStackAttachProcess(v26, &ApcState);
      v23 = 1;
    }
    if ( (unsigned int)Feature_2394844473__private_IsEnabledDeviceUsageNoInline() && !*((_BYTE *)v14 + 242) )
    {
      *((_BYTE *)v14 + 241) = 1;
    }
    v27 = 0;
    if ( *((_DWORD *)v14 + 6) )
    {
      while ( 1 )
      {
        v28 = v60[v27];
        AccessMask = v28;
        v29 = *((_DWORD *)v14 + 5);
        if ( _bittest(&v29, v27) )
        {
          if ( (v28 & 0xF0000000) != 0 )
          {
            ObjectType = ObGetObjectType(*((_QWORD *)v14 + v27 + 4));
            RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)(ObjectType + 76));
            v28 = AccessMask;
          }
          v28 &= HandleInformation.GrantedAccess;
          AccessMask = v28;
        }
        v55 = &v61[v27];
        v31 = (void *)*((_QWORD *)v14 + v27 + 4);
        if ( *((_BYTE *)v14 + 242) )
        {
          inserted = ObOpenObjectByPointer(v31, 0, 0LL, v28, 0LL, 0, &v61[v27]);
        }
        else
        {
          ObfReferenceObject(v31);
          inserted = ObInsertObject(*((PVOID *)v14 + v27 + 4), 0LL, AccessMask, 0, 0LL, &v61[v27]);
        }
        v10 = inserted;
        if ( inserted < 0 )
        {
          break;
        }
        if ( ObIsKernelHandle(*v55) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2889;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"false == ObIsKernelHandle(hNtHandles[i])",
            2889LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( ++v27 >= *((_DWORD *)v14 + 6) )
        {
          goto LABEL_72;
        }
      }
      WdLogSingleEntry3(3LL, *((_QWORD *)v14 + v27 + 4), *((unsigned __int8 *)v14 + 242), inserted);
      WdLogGlobalForLineNumber = 2883;
LABEL_72:
      v7 = v42;
    }
    if ( v23 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3LL, v10);
      WdLogGlobalForLineNumber = 2901;
      goto LABEL_92;
    }
    *(_WORD *)((char *)v14 + 241) = 257;
    v25 = DWORD2(Destination);
    v4 = v56;
  }
  v51 = *v14;
  v52 = *((_QWORD *)v14 + 2);
  if ( v43 == 1 )
  {
    v33 = (unsigned __int64 *)MmUserProbeAddress;
    if ( v7 )
    {
      v36 = (unsigned int *)(v4 + 8);
      if ( v4 + 12 > MmUserProbeAddress || v4 + 12 <= (unsigned __int64)v36 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v25 = DWORD2(Destination);
        v33 = (unsigned __int64 *)MmUserProbeAddress;
      }
      *v36 = v25;
    }
    else
    {
      v34 = 8LL * v25;
      v35 = Src[1];
      if ( (char *)Src[1] + v34 > (void *)MmUserProbeAddress || (char *)Src[1] + v34 <= Src[1] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v33 = (unsigned __int64 *)MmUserProbeAddress;
      }
      memmove(v35, v61, v34);
    }
    v37 = (_OWORD *)(v4 + 32);
    if ( v4 + 56 > *v33 || v4 + 56 <= (unsigned __int64)v37 )
    {
      *(_BYTE *)*v33 = 0;
    }
    *v37 = v51;
    *(_QWORD *)(v4 + 48) = v52;
  }
  else if ( !v7 )
  {
    memmove(Src[1], v61, 8LL * v25);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 29, 0);
  ObfDereferenceObject(v14);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v44);
  }
  return 0LL;
}
