/*
 * XREFs of NtSetValueKey
 * Callers:
 *     CmpAddDockingInfo
 *     ExpUpdateProductSuiteTypeInRegistry
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IopStoreSystemPartitionInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpIsSystemEntity
 *     CmpReleaseShutdownRundown
 *     CmSetValueKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        ULONG TitleIndex,
        ULONG Type,
        PVOID Data,
        ULONG DataSize)
{
  char v6; // r13
  char v7; // r14
  char v8; // r15
  KPROCESSOR_MODE PreviousMode; // di
  char v10; // si
  __int64 v11; // r8
  BOOLEAN v12; // r12
  NTSTATUS v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int16 Length; // dx
  ULONG v18; // r14d
  unsigned int v19; // esi
  unsigned int v20; // edi
  unsigned int v21; // eax
  PPRIVILEGE_SET v22; // rsi
  wchar_t *v23; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v25; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  size_t v30; // [rsp+20h] [rbp-218h]
  unsigned __int8 v31; // [rsp+40h] [rbp-1F8h]
  int v32; // [rsp+44h] [rbp-1F4h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1E8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-1D8h] BYREF
  void *Src; // [rsp+68h] [rbp-1D0h]
  void *v36; // [rsp+70h] [rbp-1C8h]
  int v37; // [rsp+78h] [rbp-1C0h] BYREF
  int v38; // [rsp+7Ch] [rbp-1BCh]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-1B8h]
  ULONG v40; // [rsp+88h] [rbp-1B0h]
  __int64 v41; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-1A0h]
  _QWORD v43[2]; // [rsp+A0h] [rbp-198h] BYREF
  UNICODE_STRING *v44; // [rsp+B0h] [rbp-188h]
  __int64 v45; // [rsp+B8h] [rbp-180h]
  struct _PRIVILEGE_SET *v46; // [rsp+C0h] [rbp-178h]
  __m128i v47; // [rsp+D0h] [rbp-168h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-158h] BYREF
  __int128 v49; // [rsp+100h] [rbp-138h] BYREF
  _BYTE *v50; // [rsp+110h] [rbp-128h]
  NTSTATUS v51; // [rsp+118h] [rbp-120h]
  __int128 v52; // [rsp+11Ch] [rbp-11Ch]
  __int64 v53; // [rsp+12Ch] [rbp-10Ch]
  int v54; // [rsp+134h] [rbp-104h]
  _BYTE v55[256]; // [rsp+138h] [rbp-100h] BYREF

  v38 = Type;
  v40 = TitleIndex;
  v44 = (UNICODE_STRING *)ValueName;
  v42 = (__int64)KeyHandle;
  Src = Data;
  memset(v55, 0, 24);
  DestinationString = 0LL;
  v41 = 0LL;
  memset(&v55[88], 0, 32);
  v45 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v55[88], 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v55);
  v6 = 0;
  v7 = 0;
  Object = 0LL;
  v8 = 0;
  v43[1] = v43;
  v43[0] = v43;
  memset_0(&v55[24], 0, 0x40uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v36 = 0LL;
  v46 = 0LL;
  v37 = 0;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = PreviousMode;
  v10 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v12 = CmpAcquireShutdownRundown();
  if ( !v12 )
  {
    v13 = STATUS_TOO_LATE;
    v32 = -1073741431;
    goto LABEL_73;
  }
  v13 = CmObReferenceObjectByHandle((void *)v42, 2u, v11, PreviousMode, &Object, &v41);
  v32 = v13;
  if ( v13 == STATUS_ACCESS_DENIED )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v10 = 1;
    if ( !CmpVEEnabled || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, &v37) )
    {
      goto LABEL_100;
    }
    v13 = CmObReferenceObjectByHandle((void *)v42, 0x20019u, v28, v31, &Object, &v41);
    v32 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_73;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_100:
      v13 = STATUS_ACCESS_DENIED;
      v32 = -1073741790;
      goto LABEL_73;
    }
    v8 = 1;
  }
  v10 = v8;
  if ( v13 < 0 )
  {
    goto LABEL_73;
  }
  if ( CmpTraceRoutine && Object )
  {
    v45 = *((_QWORD *)Object + 1);
  }
  v14 = v31;
  if ( v31 == 1 )
  {
    v47 = 0LL;
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v44 < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)v44;
    }
    v47.m128i_i32[0] = *(_DWORD *)v15;
    v16 = *(_QWORD *)(v15 + 8);
    v47.m128i_i64[1] = v16;
    DestinationString = (UNICODE_STRING)v47;
    DestinationString.MaximumLength = _mm_cvtsi128_si32(v47);
    Length = v47.m128i_i16[0];
    if ( v47.m128i_i16[0] )
    {
      if ( (v16 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v47.m128i_u16[0] + v16 > 0x7FFFFFFF0000LL || v47.m128i_u16[0] + v16 < v16 )
      {
        Length = DestinationString.Length;
      }
    }
    v18 = DataSize;
    if ( DataSize && ((unsigned __int64)Src + DataSize > 0x7FFFFFFF0000LL || (char *)Src + DataSize < Src) )
    {
      Length = DestinationString.Length;
    }
    goto LABEL_18;
  }
  DestinationString = *v44;
  v36 = 0LL;
  v18 = DataSize;
  if ( DataSize )
  {
    Length = DestinationString.Length;
LABEL_18:
    v14 = v31;
    goto LABEL_19;
  }
  Length = DestinationString.Length;
LABEL_19:
  if ( Length > 0x7FFFu || (Length & 1) != 0 || v18 > 0x7FFFF000 )
  {
    v13 = STATUS_INVALID_PARAMETER;
    v32 = -1073741811;
    v10 = v8;
    v7 = 0;
    goto LABEL_73;
  }
  v19 = Length;
  v20 = (Length + 7) & 0xFFFFFFF8;
  v21 = v20 + v18;
  if ( v20 + v18 < v18 )
  {
    v13 = STATUS_INVALID_PARAMETER;
    v32 = -1073741811;
    v10 = v8;
    v7 = 0;
    goto LABEL_73;
  }
  if ( (_BYTE)v14
    || (v14 = *((_QWORD *)&CmpRegistryProcess + 1)) != 0
    && (DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL
     || *((_QWORD *)&CmpRegistryProcess + 1) && (unsigned __int64)Src <= 0x7FFFFFFEFFFFLL) )
  {
    if ( v21 )
    {
      if ( v21 <= 0x40 )
      {
        goto LABEL_26;
      }
      if ( v18 <= 0x40 )
      {
        if ( Length <= 0x40u && v18 < Length )
        {
          v19 = v18;
        }
      }
      else
      {
        v19 = v20 + v18;
        if ( Length <= 0x40u )
        {
          v19 = v18;
        }
      }
      if ( v19 )
      {
        Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v14, v19, 0x6E566D43u);
        if ( !Privileges )
        {
          v13 = STATUS_INSUFFICIENT_RESOURCES;
          v32 = -1073741670;
          v10 = v8;
          v7 = 0;
          goto LABEL_73;
        }
        Length = DestinationString.Length;
        if ( v19 == v18 )
        {
          v36 = &v55[120];
          v22 = Privileges;
        }
        else
        {
          v36 = Privileges;
          if ( v19 == DestinationString.Length )
          {
            v22 = (PPRIVILEGE_SET)&v55[120];
          }
          else
          {
            v22 = (PPRIVILEGE_SET)((char *)Privileges + v20);
          }
        }
      }
      else
      {
LABEL_26:
        v36 = &v55[120];
        v22 = (PPRIVILEGE_SET)&v55[v20 + 120];
      }
    }
    else
    {
      v22 = v46;
    }
    if ( Length )
    {
      v23 = (wchar_t *)v36;
      memmove(v36, DestinationString.Buffer, Length);
      DestinationString.Buffer = v23;
      Length = DestinationString.Length;
    }
    else
    {
      DestinationString.Buffer = 0LL;
    }
    if ( v18 )
    {
      memmove(v22, Src, v18);
      Src = v22;
      Length = DestinationString.Length;
    }
    else
    {
      Src = 0LL;
    }
  }
  if ( Length )
  {
    do
    {
      if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] )
      {
        break;
      }
      v29 = Length == 2;
      Length -= 2;
      DestinationString.Length = Length;
    }
    while ( !v29 );
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v55[24] = Object;
      *(_QWORD *)&v55[32] = &DestinationString;
      *(_DWORD *)&v55[40] = v40;
      *(_DWORD *)&v55[44] = v38;
      *(_QWORD *)&v55[48] = Src;
      *(_DWORD *)&v55[56] = v18;
      v25 = CmpCallCallBacksEx(1, (__int128 *)&v55[24], 0LL, 1, 16, (__int64)Object, (__int64)v43);
      if ( v25 < 0 )
      {
        v10 = v8;
        v13 = 0;
        if ( v25 != -1073740541 )
        {
          v13 = v25;
        }
        v32 = v13;
        goto LABEL_72;
      }
      v6 = 1;
    }
    if ( !v8
      || (v13 = CmKeyBodyReplicateToVirtual((__int64 **)&Object, v31, 2u, (__int64 *)&SubjectContext, (__int64)&v37),
          v32 = v13,
          v10 = v8,
          v13 >= 0) )
    {
      LODWORD(v30) = v18;
      v13 = CmSetValueKey((struct _FILE_OBJECT *)Object, &DestinationString, v38, Src, v30, v42, (v41 & 4) != 0);
      v32 = v13;
      v10 = v8;
    }
LABEL_72:
    v7 = 1;
    goto LABEL_73;
  }
  v13 = STATUS_ACCESS_DENIED;
  v32 = -1073741790;
  v10 = v8;
  v7 = 0;
LABEL_73:
  if ( v10 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v6 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v43[0] != v43 )
    {
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0;
      *(_QWORD *)&v49 = Object;
      *((_QWORD *)&v49 + 1) = (unsigned int)v13;
      v51 = v13;
      v50 = &v55[24];
      CmpCallCallBacksEx(16, &v49, 0LL, 0, 16, (__int64)Object, (__int64)v43);
      v13 = v51;
    }
    v32 = v13;
  }
  if ( v7 )
  {
    KeLeaveCriticalRegionThread();
    v13 = v32;
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( CmpTraceRoutine )
  {
    v27 = v45;
    LOBYTE(v27) = 14;
    guard_dispatch_icall_no_overrides(v27, &v55[88], (unsigned int)v13, 0LL, v45, &DestinationString);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v55);
  return v13;
}
