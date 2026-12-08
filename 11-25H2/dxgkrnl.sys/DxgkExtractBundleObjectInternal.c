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
  char v22; // r12
  unsigned int v23; // eax
  _KPROCESS *v24; // r13
  unsigned int v25; // r13d
  ACCESS_MASK v26; // r9d
  int v27; // eax
  __int64 ObjectType; // rax
  void *v29; // rcx
  NTSTATUS inserted; // eax
  unsigned __int64 *v31; // rsi
  size_t v32; // r8
  void *v33; // rcx
  unsigned int *v34; // rcx
  _OWORD *v35; // rcx
  unsigned int i; // r15d
  HANDLE v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  char v40; // [rsp+50h] [rbp-1C8h]
  char v41; // [rsp+52h] [rbp-1C6h]
  int v42; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-1B8h]
  char v44; // [rsp+68h] [rbp-1B0h]
  ACCESS_MASK AccessMask; // [rsp+70h] [rbp-1A8h] BYREF
  PRKPROCESS PROCESS; // [rsp+78h] [rbp-1A0h]
  __int128 Destination; // [rsp+80h] [rbp-198h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-188h]
  __int128 v49; // [rsp+A0h] [rbp-178h]
  __int64 v50; // [rsp+B0h] [rbp-168h]
  PVOID Object; // [rsp+B8h] [rbp-160h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp-158h] BYREF
  HANDLE *v53; // [rsp+C8h] [rbp-150h]
  ULONG64 v54; // [rsp+D0h] [rbp-148h]
  PVOID v55; // [rsp+D8h] [rbp-140h]
  _KPROCESS *v56; // [rsp+E0h] [rbp-138h]
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-130h] BYREF
  _DWORD v58[16]; // [rsp+120h] [rbp-F8h] BYREF
  HANDLE v59[16]; // [rsp+160h] [rbp-B8h] BYREF

  v4 = a4;
  v54 = a4;
  PROCESS = a3;
  v6 = a1;
  v41 = a1;
  v56 = a3;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2158;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2158);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2158);
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v7 = 0;
  v40 = 0;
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
    v49 = *(_OWORD *)(v4 + 32);
    v50 = *(_QWORD *)(v4 + 48);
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
    v40 = 1;
  }
  memset(v58, 0, sizeof(v58));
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
        memmove(v58, v11, 4 * v9);
      }
      else
      {
        memmove(v58, Src[0], 4LL * DWORD2(Destination));
      }
    }
  }
  memset(v59, 0, sizeof(v59));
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
  v55 = Object;
  if ( v13 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, Destination, -1073741788LL);
    WdLogGlobalForLineNumber = 2728;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v42);
    }
    return 3221225508LL;
  }
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(3LL, Destination, v13);
    WdLogGlobalForLineNumber = 2735;
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v42);
      }
    }
    return (unsigned int)v10;
  }
  if ( !*((_BYTE *)Object + 243) )
  {
    WdLogSingleEntry1(3LL, Destination);
    WdLogGlobalForLineNumber = 2742;
    ObfDereferenceObject(v14);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v42);
    }
    return (unsigned int)-1073741811;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 29, 0);
  memset(&ApcState, 0, sizeof(ApcState));
  v22 = 0;
  if ( v7 )
  {
    v23 = *((_DWORD *)v14 + 6);
    DWORD2(Destination) = v23;
  }
  else
  {
    v23 = DWORD2(Destination);
    if ( DWORD2(Destination) != *((_DWORD *)v14 + 6) )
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
      if ( v59[0] )
      {
        if ( v22 )
        {
          KeStackAttachProcess(PROCESS, &ApcState);
        }
        for ( i = 0; i < *((_DWORD *)v14 + 6); v59[i++] = 0LL )
        {
          v37 = v59[i];
          if ( !v37 )
          {
            break;
          }
          ObCloseHandle(v37, 1);
        }
        if ( v22 )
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
      memmove(v58, v14 + 10, 4LL * *((unsigned int *)v14 + 6));
    }
    v24 = PROCESS;
    if ( PROCESS && v24 != (_KPROCESS *)PsGetCurrentProcess() )
    {
      KeStackAttachProcess(v24, &ApcState);
      v22 = 1;
    }
    if ( (unsigned int)Feature_2394844473__private_IsEnabledDeviceUsageNoInline() && !*((_BYTE *)v14 + 242) )
    {
      *((_BYTE *)v14 + 241) = 1;
    }
    v25 = 0;
    if ( *((_DWORD *)v14 + 6) )
    {
      while ( 1 )
      {
        v26 = v58[v25];
        AccessMask = v26;
        v27 = *((_DWORD *)v14 + 5);
        if ( _bittest(&v27, v25) )
        {
          if ( (v26 & 0xF0000000) != 0 )
          {
            ObjectType = ObGetObjectType(*((_QWORD *)v14 + v25 + 4));
            RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)(ObjectType + 76));
            v26 = AccessMask;
          }
          v26 &= HandleInformation.GrantedAccess;
          AccessMask = v26;
        }
        v53 = &v59[v25];
        v29 = (void *)*((_QWORD *)v14 + v25 + 4);
        if ( *((_BYTE *)v14 + 242) )
        {
          inserted = ObOpenObjectByPointer(v29, 0, 0LL, v26, 0LL, 0, &v59[v25]);
        }
        else
        {
          ObfReferenceObject(v29);
          inserted = ObInsertObject(*((PVOID *)v14 + v25 + 4), 0LL, AccessMask, 0, 0LL, &v59[v25]);
        }
        v10 = inserted;
        if ( inserted < 0 )
        {
          break;
        }
        if ( ObIsKernelHandle(*v53) )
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
        if ( ++v25 >= *((_DWORD *)v14 + 6) )
        {
          goto LABEL_72;
        }
      }
      WdLogSingleEntry3(3LL, *((_QWORD *)v14 + v25 + 4), *((unsigned __int8 *)v14 + 242), inserted);
      WdLogGlobalForLineNumber = 2883;
LABEL_72:
      v7 = v40;
    }
    if ( v22 )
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
    v23 = DWORD2(Destination);
    v4 = v54;
  }
  v49 = *v14;
  v50 = *((_QWORD *)v14 + 2);
  if ( v41 == 1 )
  {
    v31 = (unsigned __int64 *)MmUserProbeAddress;
    if ( v7 )
    {
      v34 = (unsigned int *)(v4 + 8);
      if ( v4 + 12 > MmUserProbeAddress || v4 + 12 <= (unsigned __int64)v34 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v23 = DWORD2(Destination);
        v31 = (unsigned __int64 *)MmUserProbeAddress;
      }
      *v34 = v23;
    }
    else
    {
      v32 = 8LL * v23;
      v33 = Src[1];
      if ( (char *)Src[1] + v32 > (void *)MmUserProbeAddress || (char *)Src[1] + v32 <= Src[1] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v31 = (unsigned __int64 *)MmUserProbeAddress;
      }
      memmove(v33, v59, v32);
    }
    v35 = (_OWORD *)(v4 + 32);
    if ( v4 + 56 > *v31 || v4 + 56 <= (unsigned __int64)v35 )
    {
      *(_BYTE *)*v31 = 0;
    }
    *v35 = v49;
    *(_QWORD *)(v4 + 48) = v50;
  }
  else if ( !v7 )
  {
    memmove(Src[1], v59, 8LL * v23);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 29, 0);
  ObfDereferenceObject(v14);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v42);
  }
  return 0LL;
}
