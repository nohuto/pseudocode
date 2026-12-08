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
  __int64 v11; // r8
  BOOLEAN v12; // r14
  int PreviousMode; // r14d
  __int64 v14; // rcx
  NTSTATUS v15; // edi
  ULONG v16; // esi
  PVOID v17; // rdi
  unsigned __int16 v18; // dx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int16 v21; // ax
  struct _KTHREAD *CurrentThread; // rax
  int v23; // eax
  ULONG v24; // ecx
  int v26; // r9d
  int v27; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  KPROCESSOR_MODE v29; // r9
  BOOLEAN v30; // [rsp+40h] [rbp-278h]
  char v31; // [rsp+41h] [rbp-277h]
  char v32; // [rsp+42h] [rbp-276h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-268h] BYREF
  int v34; // [rsp+60h] [rbp-258h]
  PVOID Object; // [rsp+68h] [rbp-250h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-248h]
  PVOID v37; // [rsp+78h] [rbp-240h] BYREF
  size_t Size; // [rsp+80h] [rbp-238h] BYREF
  KEY_VALUE_INFORMATION_CLASS v39; // [rsp+88h] [rbp-230h]
  __int64 v40; // [rsp+90h] [rbp-228h]
  PVOID v41; // [rsp+98h] [rbp-220h] BYREF
  _QWORD v42[2]; // [rsp+A0h] [rbp-218h] BYREF
  __int128 Parameter; // [rsp+B0h] [rbp-208h] BYREF
  UNICODE_STRING v44; // [rsp+C0h] [rbp-1F8h]
  __int128 v45; // [rsp+D0h] [rbp-1E8h]
  __int64 v46; // [rsp+E0h] [rbp-1D8h]
  size_t *p_Size; // [rsp+E8h] [rbp-1D0h]
  int v48; // [rsp+F0h] [rbp-1C8h]
  __m128i v49; // [rsp+100h] [rbp-1B8h]
  _QWORD v50[3]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v51; // [rsp+128h] [rbp-190h]
  __int128 v52; // [rsp+130h] [rbp-188h]
  __int64 v53; // [rsp+140h] [rbp-178h]
  _KAFFINITY_EX v54; // [rsp+148h] [rbp-170h] BYREF

  v37 = ResultLength;
  v39 = KeyValueInformationClass;
  memset(&v54, 0, 24);
  DestinationString = 0LL;
  v48 = 0;
  memset_0(&v54.StaticBitmap[16], 0, 0x58uLL);
  Parameter = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  LODWORD(p_Size) = 0;
  memset(&v54.StaticBitmap[12], 0, 32);
  v10 = 0LL;
  v40 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v54.StaticBitmap[12], 0x20000u);
  }
  v31 = 0;
  v32 = 0;
  Object = 0LL;
  LODWORD(Size) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset_0(&v54.StaticBitmap[2], 0, 0x48uLL);
  v42[1] = v42;
  v42[0] = v42;
  CmpInitializeThreadInfo(&v54);
  v41 = 0LL;
  v12 = CmpAcquireShutdownRundown();
  v30 = v12;
  if ( !v12 )
  {
    v15 = STATUS_TOO_LATE;
    goto LABEL_53;
  }
  if ( (unsigned int)KeyValueInformationClass <= KeyValuePartialInformationAlign64 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v15 = CmObReferenceObjectByHandle(KeyHandle, 1u, v11, PreviousMode, &Object, 0LL);
    v34 = v15;
    if ( v15 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v10 = *((_QWORD *)Object + 1);
        v40 = v10;
      }
      if ( (_BYTE)PreviousMode == 1 )
      {
        v49 = 0LL;
        v19 = 0x7FFFFFFF0000LL;
        v14 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
        {
          v14 = (__int64)ValueName;
        }
        v49.m128i_i32[0] = *(_DWORD *)v14;
        v20 = *(_QWORD *)(v14 + 8);
        v49.m128i_i64[1] = v20;
        DestinationString = (UNICODE_STRING)v49;
        v21 = _mm_cvtsi128_si32(v49);
        if ( v21 )
        {
          if ( (v20 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v14 = v21 + v20;
        }
        v16 = Length;
        if ( Length )
        {
          if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v14 = (__int64)KeyValueInformation + Length;
        }
        v17 = v37;
        if ( (unsigned __int64)v37 < 0x7FFFFFFF0000LL )
        {
          v19 = (__int64)v37;
        }
        *(_DWORD *)v19 = *(_DWORD *)v19;
      }
      else
      {
        DestinationString = *ValueName;
        v16 = Length;
        v17 = v37;
      }
      v18 = DestinationString.Length;
      DestinationString.MaximumLength = DestinationString.Length;
      if ( (_BYTE)PreviousMode
        || *((_QWORD *)&CmpRegistryProcess + 1) && DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL )
      {
        if ( DestinationString.Length )
        {
          if ( DestinationString.Length > 0x40u )
          {
            Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v14, DestinationString.Length, 0x6E764D43u);
            if ( !Privileges )
            {
              v15 = STATUS_INSUFFICIENT_RESOURCES;
              v34 = -1073741670;
              v12 = v30;
              goto LABEL_53;
            }
            v18 = DestinationString.Length;
          }
          else
          {
            Privileges = (PPRIVILEGE_SET)&v54.StaticBitmap[28];
          }
          if ( Privileges )
          {
            memmove(Privileges, DestinationString.Buffer, v18);
            v18 = DestinationString.Length;
          }
        }
        else
        {
          Privileges = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)Privileges;
      }
      if ( (v18 & 1) != 0 )
      {
        v15 = STATUS_INVALID_PARAMETER;
        v34 = -1073741811;
        v12 = v30;
        goto LABEL_53;
      }
      while ( v18 && !DestinationString.Buffer[((unsigned __int64)v18 >> 1) - 1] )
      {
        v18 -= 2;
        DestinationString.Length = v18;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v32 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v54.StaticBitmap[2] = (unsigned __int64)Object;
        v54.StaticBitmap[3] = (unsigned __int64)&DestinationString;
        LODWORD(v54.StaticBitmap[4]) = KeyValueInformationClass;
        v54.StaticBitmap[5] = (unsigned __int64)KeyValueInformation;
        LODWORD(v54.StaticBitmap[6]) = v16;
        v54.StaticBitmap[7] = (unsigned __int64)v17;
        LOBYTE(v26) = 1;
        v27 = CmpCallCallBacksEx(8, (unsigned int)&v54.StaticBitmap[2], 0, v26, 23, (__int64)Object, (__int64)v42);
        if ( v27 < 0 )
        {
          v15 = 0;
          if ( v27 != -1073740541 )
          {
            v15 = v27;
          }
          goto LABEL_77;
        }
        v31 = 1;
      }
      v15 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v41);
      if ( v15 >= 0 )
      {
        v15 = CmpBounceContextStart(
                (__int64)&v54.StaticBitmap[16],
                (unsigned __int64)KeyValueInformation,
                v16,
                PreviousMode,
                3);
        if ( v15 >= 0 )
        {
          *(_QWORD *)&Parameter = 0LL;
          v44 = DestinationString;
          *(_QWORD *)&v45 = (unsigned int)KeyValueInformationClass;
          *((_QWORD *)&v45 + 1) = v54.StaticBitmap[17];
          v46 = v16;
          p_Size = &Size;
          if ( !v41 )
          {
            goto LABEL_45;
          }
          *((_QWORD *)&Parameter + 1) = v41;
          v15 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
          if ( v15 >= 0 )
          {
            v23 = Parameter;
            v15 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
            {
LABEL_47:
              v24 = Size;
              *(_DWORD *)v37 = Size;
              if ( v23 != -1073741789 )
              {
                if ( v24 < v16 )
                {
                  v16 = v24;
                }
                if ( v54.StaticBitmap[16] != v54.StaticBitmap[17] )
                {
                  memmove((void *)v54.StaticBitmap[16], (const void *)v54.StaticBitmap[17], v16);
                }
              }
              v12 = v30;
              goto LABEL_53;
            }
            if ( (_DWORD)Parameter == -1073741772 )
            {
LABEL_45:
              *((_QWORD *)&Parameter + 1) = Object;
              v15 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
              if ( v15 < 0 )
              {
                goto LABEL_77;
              }
              v23 = Parameter;
              v15 = Parameter;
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
    v12 = v30;
    goto LABEL_53;
  }
  if ( CmpTraceRoutine )
  {
    if ( KeyHandle )
    {
      v29 = KeGetCurrentThread()->PreviousMode;
      v37 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, v29, &v37, 0LL) >= 0 )
      {
        v10 = *((_QWORD *)v37 + 1);
        ObfDereferenceObject(v37);
      }
    }
  }
  v15 = STATUS_INVALID_PARAMETER;
LABEL_53:
  if ( v41 )
  {
    ObfDereferenceObject(v41);
  }
  if ( v31 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v42[0] != v42 )
  {
    v52 = 0LL;
    v53 = 0LL;
    v50[0] = Object;
    v50[1] = (unsigned int)v15;
    v51 = (unsigned int)v15;
    v50[2] = &v54.StaticBitmap[2];
    CmpCallCallBacksEx(23, (unsigned int)v50, 0, 0, 23, (__int64)Object, (__int64)v42);
    v15 = v51;
  }
  if ( v32 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v54.StaticBitmap[17]
    && v54.StaticBitmap[17] != v54.StaticBitmap[16]
    && (_KAFFINITY_EX *)v54.StaticBitmap[17] != (_KAFFINITY_EX *)((char *)&v54.StaticBitmap[18] + 1) )
  {
    if ( (v54.StaticBitmap[18] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v54.StaticBitmap[17]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v54.StaticBitmap[17]);
    }
  }
  if ( CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(
      (__int64)p_DestinationString,
      &v54.StaticBitmap[12],
      (unsigned int)v15,
      (unsigned int)KeyValueInformationClass,
      v10,
      &DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)&v54.StaticBitmap[28] )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v54);
  return v15;
}
