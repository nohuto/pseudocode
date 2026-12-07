/*
 * XREFs of NtQueryValueKey
 * Callers:
 *     ExpWatchProductTypeInitialization
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IoInitSystemPreDrivers
 *     IopLoadDriver
 *     IopProtectSystemPartition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExFreeToLookasideListEx
 *     ExRaiseDatatypeMisalignment
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 */

NTSTATUS NtQueryValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  char v15; // r14
  int PreviousMode; // r14d
  __int64 v17; // rcx
  NTSTATUS v18; // edi
  ULONG v19; // esi
  PVOID v20; // rdi
  unsigned __int16 v21; // dx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int16 v24; // ax
  struct _KTHREAD *CurrentThread; // rax
  int v26; // eax
  ULONG v27; // ecx
  int v29; // r9d
  int v30; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  KPROCESSOR_MODE v32; // r9
  char v33; // [rsp+40h] [rbp-278h]
  char v34; // [rsp+41h] [rbp-277h]
  char v35; // [rsp+42h] [rbp-276h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-268h] BYREF
  int v37; // [rsp+60h] [rbp-258h]
  PVOID Object; // [rsp+68h] [rbp-250h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-248h]
  PVOID v40; // [rsp+78h] [rbp-240h] BYREF
  size_t Size; // [rsp+80h] [rbp-238h] BYREF
  KEY_VALUE_INFORMATION_CLASS v42; // [rsp+88h] [rbp-230h]
  __int64 v43; // [rsp+90h] [rbp-228h]
  PVOID v44; // [rsp+98h] [rbp-220h] BYREF
  _QWORD v45[2]; // [rsp+A0h] [rbp-218h] BYREF
  __int128 Parameter; // [rsp+B0h] [rbp-208h] BYREF
  UNICODE_STRING v47; // [rsp+C0h] [rbp-1F8h]
  __int128 v48; // [rsp+D0h] [rbp-1E8h]
  __int64 v49; // [rsp+E0h] [rbp-1D8h]
  size_t *p_Size; // [rsp+E8h] [rbp-1D0h]
  int v51; // [rsp+F0h] [rbp-1C8h]
  __m128i v52; // [rsp+100h] [rbp-1B8h]
  _QWORD v53[3]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v54; // [rsp+128h] [rbp-190h]
  __int128 v55; // [rsp+130h] [rbp-188h]
  __int64 v56; // [rsp+140h] [rbp-178h]
  _KAFFINITY_EX v57; // [rsp+148h] [rbp-170h] BYREF

  v40 = ResultLength;
  v42 = KeyValueInformationClass;
  memset(&v57, 0, 24);
  DestinationString = 0LL;
  v51 = 0;
  memset_0(&v57.StaticBitmap[16], 0, 0x58uLL);
  Parameter = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  LODWORD(p_Size) = 0;
  memset(&v57.StaticBitmap[12], 0, 32);
  v10 = 0LL;
  v43 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v57.StaticBitmap[12], 0x20000u);
  }
  v34 = 0;
  v35 = 0;
  Object = 0LL;
  LODWORD(Size) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset_0(&v57.StaticBitmap[2], 0, 0x48uLL);
  v45[1] = v45;
  v45[0] = v45;
  CmpInitializeThreadInfo(&v57);
  v44 = 0LL;
  v15 = CmpAcquireShutdownRundown(v12, v11, v13);
  v33 = v15;
  if ( !v15 )
  {
    v18 = STATUS_TOO_LATE;
    goto LABEL_53;
  }
  if ( (unsigned int)KeyValueInformationClass <= KeyValuePartialInformationAlign64 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v18 = CmObReferenceObjectByHandle(KeyHandle, 1u, v14, PreviousMode, &Object, 0LL);
    v37 = v18;
    if ( v18 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v10 = *((_QWORD *)Object + 1);
        v43 = v10;
      }
      if ( (_BYTE)PreviousMode == 1 )
      {
        v52 = 0LL;
        v22 = 0x7FFFFFFF0000LL;
        v17 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
        {
          v17 = (__int64)ValueName;
        }
        v52.m128i_i32[0] = *(_DWORD *)v17;
        v23 = *(_QWORD *)(v17 + 8);
        v52.m128i_i64[1] = v23;
        DestinationString = (UNICODE_STRING)v52;
        v24 = _mm_cvtsi128_si32(v52);
        if ( v24 )
        {
          if ( (v23 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v17 = v24 + v23;
        }
        v19 = Length;
        if ( Length )
        {
          if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v17 = (__int64)KeyValueInformation + Length;
        }
        v20 = v40;
        if ( (unsigned __int64)v40 < 0x7FFFFFFF0000LL )
        {
          v22 = (__int64)v40;
        }
        *(_DWORD *)v22 = *(_DWORD *)v22;
      }
      else
      {
        DestinationString = *ValueName;
        v19 = Length;
        v20 = v40;
      }
      v21 = DestinationString.Length;
      DestinationString.MaximumLength = DestinationString.Length;
      if ( (_BYTE)PreviousMode
        || *((_QWORD *)&CmpRegistryProcess + 1) && DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL )
      {
        if ( DestinationString.Length )
        {
          if ( DestinationString.Length > 0x40u )
          {
            Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v17, DestinationString.Length, 0x6E764D43u);
            if ( !Privileges )
            {
              v18 = STATUS_INSUFFICIENT_RESOURCES;
              v37 = -1073741670;
              v15 = v33;
              goto LABEL_53;
            }
            v21 = DestinationString.Length;
          }
          else
          {
            Privileges = (PPRIVILEGE_SET)&v57.StaticBitmap[28];
          }
          if ( Privileges )
          {
            memmove(Privileges, DestinationString.Buffer, v21);
            v21 = DestinationString.Length;
          }
        }
        else
        {
          Privileges = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)Privileges;
      }
      if ( (v21 & 1) != 0 )
      {
        v18 = STATUS_INVALID_PARAMETER;
        v37 = -1073741811;
        v15 = v33;
        goto LABEL_53;
      }
      while ( v21 && !DestinationString.Buffer[((unsigned __int64)v21 >> 1) - 1] )
      {
        v21 -= 2;
        DestinationString.Length = v21;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v35 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v57.StaticBitmap[2] = (unsigned __int64)Object;
        v57.StaticBitmap[3] = (unsigned __int64)&DestinationString;
        LODWORD(v57.StaticBitmap[4]) = KeyValueInformationClass;
        v57.StaticBitmap[5] = (unsigned __int64)KeyValueInformation;
        LODWORD(v57.StaticBitmap[6]) = v19;
        v57.StaticBitmap[7] = (unsigned __int64)v20;
        LOBYTE(v29) = 1;
        v30 = CmpCallCallBacksEx(8, (unsigned int)&v57.StaticBitmap[2], 0, v29, 23, (__int64)Object, (__int64)v45);
        if ( v30 < 0 )
        {
          v18 = 0;
          if ( v30 != -1073740541 )
          {
            v18 = v30;
          }
          goto LABEL_77;
        }
        v34 = 1;
      }
      v18 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v44);
      if ( v18 >= 0 )
      {
        v18 = CmpBounceContextStart(
                (__int64)&v57.StaticBitmap[16],
                (unsigned __int64)KeyValueInformation,
                v19,
                PreviousMode,
                3);
        if ( v18 >= 0 )
        {
          *(_QWORD *)&Parameter = 0LL;
          v47 = DestinationString;
          *(_QWORD *)&v48 = (unsigned int)KeyValueInformationClass;
          *((_QWORD *)&v48 + 1) = v57.StaticBitmap[17];
          v49 = v19;
          p_Size = &Size;
          if ( !v44 )
          {
            goto LABEL_45;
          }
          *((_QWORD *)&Parameter + 1) = v44;
          v18 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
          if ( v18 >= 0 )
          {
            v26 = Parameter;
            v18 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
            {
LABEL_47:
              v27 = Size;
              *(_DWORD *)v40 = Size;
              if ( v26 != -1073741789 )
              {
                if ( v27 < v19 )
                {
                  v19 = v27;
                }
                if ( v57.StaticBitmap[16] != v57.StaticBitmap[17] )
                {
                  memmove((void *)v57.StaticBitmap[16], (const void *)v57.StaticBitmap[17], v19);
                }
              }
              v15 = v33;
              goto LABEL_53;
            }
            if ( (_DWORD)Parameter == -1073741772 )
            {
LABEL_45:
              *((_QWORD *)&Parameter + 1) = Object;
              v18 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
              if ( v18 < 0 )
              {
                goto LABEL_77;
              }
              v26 = Parameter;
              v18 = Parameter;
              if ( (int)Parameter < 0 && (_DWORD)Parameter != -2147483643 && (_DWORD)Parameter != -1073741789 )
              {
                goto LABEL_77;
              }
              goto LABEL_47;
            }
          }
        }
      }
    }
LABEL_77:
    v15 = v33;
    goto LABEL_53;
  }
  if ( CmpTraceRoutine )
  {
    if ( KeyHandle )
    {
      v32 = KeGetCurrentThread()->PreviousMode;
      v40 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, v32, &v40, 0LL) >= 0 )
      {
        v10 = *((_QWORD *)v40 + 1);
        ObfDereferenceObject(v40);
      }
    }
  }
  v18 = STATUS_INVALID_PARAMETER;
LABEL_53:
  if ( v44 )
  {
    ObfDereferenceObject(v44);
  }
  if ( v34 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v45[0] != v45 )
  {
    v55 = 0LL;
    v56 = 0LL;
    v53[0] = Object;
    v53[1] = (unsigned int)v18;
    v54 = (unsigned int)v18;
    v53[2] = &v57.StaticBitmap[2];
    CmpCallCallBacksEx(23, (unsigned int)v53, 0, 0, 23, (__int64)Object, (__int64)v45);
    v18 = v54;
  }
  if ( v35 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v57.StaticBitmap[17]
    && v57.StaticBitmap[17] != v57.StaticBitmap[16]
    && (_KAFFINITY_EX *)v57.StaticBitmap[17] != (_KAFFINITY_EX *)((char *)&v57.StaticBitmap[18] + 1) )
  {
    if ( (v57.StaticBitmap[18] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v57.StaticBitmap[17]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v57.StaticBitmap[17]);
    }
  }
  if ( CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(
      (__int64)p_DestinationString,
      &v57.StaticBitmap[12],
      (unsigned int)v18,
      (unsigned int)KeyValueInformationClass,
      v10,
      &DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)&v57.StaticBitmap[28] )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v15 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v57);
  return v18;
}
