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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  char v15; // r12
  NTSTATUS v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int16 Length; // dx
  ULONG v21; // r14d
  unsigned int v22; // esi
  unsigned int v23; // edi
  unsigned int v24; // eax
  PPRIVILEGE_SET v25; // rsi
  wchar_t *v26; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v28; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  bool v32; // zf
  size_t v33; // [rsp+20h] [rbp-218h]
  unsigned __int8 v34; // [rsp+40h] [rbp-1F8h]
  int v35; // [rsp+44h] [rbp-1F4h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1E8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-1D8h] BYREF
  void *Src; // [rsp+68h] [rbp-1D0h]
  void *v39; // [rsp+70h] [rbp-1C8h]
  int v40; // [rsp+78h] [rbp-1C0h] BYREF
  int v41; // [rsp+7Ch] [rbp-1BCh]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-1B8h]
  ULONG v43; // [rsp+88h] [rbp-1B0h]
  __int64 v44; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-1A0h]
  _QWORD v46[2]; // [rsp+A0h] [rbp-198h] BYREF
  UNICODE_STRING *v47; // [rsp+B0h] [rbp-188h]
  __int64 v48; // [rsp+B8h] [rbp-180h]
  struct _PRIVILEGE_SET *v49; // [rsp+C0h] [rbp-178h]
  __m128i v50; // [rsp+D0h] [rbp-168h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-158h] BYREF
  __int128 v52; // [rsp+100h] [rbp-138h] BYREF
  _BYTE *v53; // [rsp+110h] [rbp-128h]
  NTSTATUS v54; // [rsp+118h] [rbp-120h]
  __int128 v55; // [rsp+11Ch] [rbp-11Ch]
  __int64 v56; // [rsp+12Ch] [rbp-10Ch]
  int v57; // [rsp+134h] [rbp-104h]
  _BYTE v58[256]; // [rsp+138h] [rbp-100h] BYREF

  v41 = Type;
  v43 = TitleIndex;
  v47 = (UNICODE_STRING *)ValueName;
  v45 = (__int64)KeyHandle;
  Src = Data;
  memset(v58, 0, 24);
  DestinationString = 0LL;
  v44 = 0LL;
  memset(&v58[88], 0, 32);
  v48 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v58[88], 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v58);
  v6 = 0;
  v7 = 0;
  Object = 0LL;
  v8 = 0;
  v46[1] = v46;
  v46[0] = v46;
  memset_0(&v58[24], 0, 0x40uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v39 = 0LL;
  v49 = 0LL;
  v40 = 0;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v34 = PreviousMode;
  v10 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v15 = CmpAcquireShutdownRundown(v12, v11, v13);
  if ( !v15 )
  {
    v16 = STATUS_TOO_LATE;
    v35 = -1073741431;
    goto LABEL_73;
  }
  v16 = CmObReferenceObjectByHandle((void *)v45, 2u, v14, PreviousMode, &Object, &v44);
  v35 = v16;
  if ( v16 == STATUS_ACCESS_DENIED )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v10 = 1;
    if ( !CmpVEEnabled || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, &v40) )
    {
      goto LABEL_100;
    }
    v16 = CmObReferenceObjectByHandle((void *)v45, 0x20019u, v31, v34, &Object, &v44);
    v35 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_73;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_100:
      v16 = STATUS_ACCESS_DENIED;
      v35 = -1073741790;
      goto LABEL_73;
    }
    v8 = 1;
  }
  v10 = v8;
  if ( v16 < 0 )
  {
    goto LABEL_73;
  }
  if ( CmpTraceRoutine && Object )
  {
    v48 = *((_QWORD *)Object + 1);
  }
  v17 = v34;
  if ( v34 == 1 )
  {
    v50 = 0LL;
    v18 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v47 < 0x7FFFFFFF0000LL )
    {
      v18 = (__int64)v47;
    }
    v50.m128i_i32[0] = *(_DWORD *)v18;
    v19 = *(_QWORD *)(v18 + 8);
    v50.m128i_i64[1] = v19;
    DestinationString = (UNICODE_STRING)v50;
    DestinationString.MaximumLength = _mm_cvtsi128_si32(v50);
    Length = v50.m128i_i16[0];
    if ( v50.m128i_i16[0] )
    {
      if ( (v19 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v50.m128i_u16[0] + v19 > 0x7FFFFFFF0000LL || v50.m128i_u16[0] + v19 < v19 )
      {
        Length = DestinationString.Length;
      }
    }
    v21 = DataSize;
    if ( DataSize && ((unsigned __int64)Src + DataSize > 0x7FFFFFFF0000LL || (char *)Src + DataSize < Src) )
    {
      Length = DestinationString.Length;
    }
    goto LABEL_18;
  }
  DestinationString = *v47;
  v39 = 0LL;
  v21 = DataSize;
  if ( DataSize )
  {
    Length = DestinationString.Length;
LABEL_18:
    v17 = v34;
    goto LABEL_19;
  }
  Length = DestinationString.Length;
LABEL_19:
  if ( Length > 0x7FFFu || (Length & 1) != 0 || v21 > 0x7FFFF000 )
  {
    v16 = STATUS_INVALID_PARAMETER;
    v35 = -1073741811;
    v10 = v8;
    v7 = 0;
    goto LABEL_73;
  }
  v22 = Length;
  v23 = (Length + 7) & 0xFFFFFFF8;
  v24 = v23 + v21;
  if ( v23 + v21 < v21 )
  {
    v16 = STATUS_INVALID_PARAMETER;
    v35 = -1073741811;
    v10 = v8;
    v7 = 0;
    goto LABEL_73;
  }
  if ( (_BYTE)v17
    || (v17 = *((_QWORD *)&CmpRegistryProcess + 1)) != 0
    && (DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL
     || *((_QWORD *)&CmpRegistryProcess + 1) && (unsigned __int64)Src <= 0x7FFFFFFEFFFFLL) )
  {
    if ( v24 )
    {
      if ( v24 <= 0x40 )
      {
        goto LABEL_26;
      }
      if ( v21 <= 0x40 )
      {
        if ( Length <= 0x40u && v21 < Length )
        {
          v22 = v21;
        }
      }
      else
      {
        v22 = v23 + v21;
        if ( Length <= 0x40u )
        {
          v22 = v21;
        }
      }
      if ( v22 )
      {
        Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v17, v22, 0x6E566D43u);
        if ( !Privileges )
        {
          v16 = STATUS_INSUFFICIENT_RESOURCES;
          v35 = -1073741670;
          v10 = v8;
          v7 = 0;
          goto LABEL_73;
        }
        Length = DestinationString.Length;
        if ( v22 == v21 )
        {
          v39 = &v58[120];
          v25 = Privileges;
        }
        else
        {
          v39 = Privileges;
          if ( v22 == DestinationString.Length )
          {
            v25 = (PPRIVILEGE_SET)&v58[120];
          }
          else
          {
            v25 = (PPRIVILEGE_SET)((char *)Privileges + v23);
          }
        }
      }
      else
      {
LABEL_26:
        v39 = &v58[120];
        v25 = (PPRIVILEGE_SET)&v58[v23 + 120];
      }
    }
    else
    {
      v25 = v49;
    }
    if ( Length )
    {
      v26 = (wchar_t *)v39;
      memmove(v39, DestinationString.Buffer, Length);
      DestinationString.Buffer = v26;
      Length = DestinationString.Length;
    }
    else
    {
      DestinationString.Buffer = 0LL;
    }
    if ( v21 )
    {
      memmove(v25, Src, v21);
      Src = v25;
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
      v32 = Length == 2;
      Length -= 2;
      DestinationString.Length = Length;
    }
    while ( !v32 );
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v58[24] = Object;
      *(_QWORD *)&v58[32] = &DestinationString;
      *(_DWORD *)&v58[40] = v43;
      *(_DWORD *)&v58[44] = v41;
      *(_QWORD *)&v58[48] = Src;
      *(_DWORD *)&v58[56] = v21;
      v28 = CmpCallCallBacksEx(1, (__int128 *)&v58[24], 0LL, 1, 16, (__int64)Object, (__int64)v46);
      if ( v28 < 0 )
      {
        v10 = v8;
        v16 = 0;
        if ( v28 != -1073740541 )
        {
          v16 = v28;
        }
        v35 = v16;
        goto LABEL_72;
      }
      v6 = 1;
    }
    if ( !v8
      || (v16 = CmKeyBodyReplicateToVirtual((__int64 **)&Object, v34, 2u, (__int64 *)&SubjectContext, (__int64)&v40),
          v35 = v16,
          v10 = v8,
          v16 >= 0) )
    {
      LODWORD(v33) = v21;
      v16 = CmSetValueKey((struct _FILE_OBJECT *)Object, &DestinationString, v41, Src, v33, v45, (v44 & 4) != 0);
      v35 = v16;
      v10 = v8;
    }
LABEL_72:
    v7 = 1;
    goto LABEL_73;
  }
  v16 = STATUS_ACCESS_DENIED;
  v35 = -1073741790;
  v10 = v8;
  v7 = 0;
LABEL_73:
  if ( v10 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v6 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v46[0] != v46 )
    {
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0;
      *(_QWORD *)&v52 = Object;
      *((_QWORD *)&v52 + 1) = (unsigned int)v16;
      v54 = v16;
      v53 = &v58[24];
      CmpCallCallBacksEx(16, &v52, 0LL, 0, 16, (__int64)Object, (__int64)v46);
      v16 = v54;
    }
    v35 = v16;
  }
  if ( v7 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v16 = v35;
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( CmpTraceRoutine )
  {
    v30 = v48;
    LOBYTE(v30) = 14;
    guard_dispatch_icall_no_overrides(v30, &v58[88], (unsigned int)v16, 0LL, v48, &DestinationString);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v15 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v58);
  return v16;
}
