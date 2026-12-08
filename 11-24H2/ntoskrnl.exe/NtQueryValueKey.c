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
  __int64 v10; // r8
  BOOLEAN v11; // r14
  int PreviousMode; // r14d
  __int64 v13; // rcx
  NTSTATUS v14; // edi
  ULONG v15; // esi
  PVOID v16; // rdi
  unsigned __int16 v17; // dx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int16 v20; // ax
  struct _KTHREAD *CurrentThread; // rax
  int v22; // eax
  ULONG v23; // ecx
  int v25; // r9d
  int v26; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  KPROCESSOR_MODE v28; // r9
  BOOLEAN v29; // [rsp+40h] [rbp-278h]
  char v30; // [rsp+41h] [rbp-277h]
  char v31; // [rsp+42h] [rbp-276h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-268h] BYREF
  int v33; // [rsp+60h] [rbp-258h]
  PVOID Object; // [rsp+68h] [rbp-250h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-248h]
  PVOID v36; // [rsp+78h] [rbp-240h] BYREF
  size_t Size; // [rsp+80h] [rbp-238h] BYREF
  KEY_VALUE_INFORMATION_CLASS v38; // [rsp+88h] [rbp-230h]
  __int64 v39; // [rsp+90h] [rbp-228h]
  PVOID v40; // [rsp+98h] [rbp-220h] BYREF
  _QWORD v41[2]; // [rsp+A0h] [rbp-218h] BYREF
  __int128 Parameter; // [rsp+B0h] [rbp-208h] BYREF
  UNICODE_STRING v43; // [rsp+C0h] [rbp-1F8h]
  __int128 v44; // [rsp+D0h] [rbp-1E8h]
  __int64 v45; // [rsp+E0h] [rbp-1D8h]
  size_t *p_Size; // [rsp+E8h] [rbp-1D0h]
  int v47; // [rsp+F0h] [rbp-1C8h]
  __m128i v48; // [rsp+100h] [rbp-1B8h]
  _QWORD v49[3]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v50; // [rsp+128h] [rbp-190h]
  __int128 v51; // [rsp+130h] [rbp-188h]
  __int64 v52; // [rsp+140h] [rbp-178h]
  _KAFFINITY_EX v53; // [rsp+148h] [rbp-170h] BYREF

  v36 = ResultLength;
  v38 = KeyValueInformationClass;
  memset(&v53, 0, 24);
  DestinationString = 0LL;
  v47 = 0;
  memset_0(&v53.StaticBitmap[16], 0, 0x58uLL);
  Parameter = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  LODWORD(p_Size) = 0;
  memset(&v53.StaticBitmap[12], 0, 32);
  v39 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v53.StaticBitmap[12], 0x20000LL);
  }
  v30 = 0;
  v31 = 0;
  Object = 0LL;
  LODWORD(Size) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset_0(&v53.StaticBitmap[2], 0, 0x48uLL);
  v41[1] = v41;
  v41[0] = v41;
  CmpInitializeThreadInfo(&v53);
  v40 = 0LL;
  v11 = CmpAcquireShutdownRundown();
  v29 = v11;
  if ( !v11 )
  {
    v14 = STATUS_TOO_LATE;
    goto LABEL_53;
  }
  if ( (unsigned int)KeyValueInformationClass <= KeyValuePartialInformationAlign64 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v14 = CmObReferenceObjectByHandle(KeyHandle, 1u, v10, PreviousMode, &Object, 0LL);
    v33 = v14;
    if ( v14 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v39 = *((_QWORD *)Object + 1);
      }
      if ( (_BYTE)PreviousMode == 1 )
      {
        v48 = 0LL;
        v18 = 0x7FFFFFFF0000LL;
        v13 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
        {
          v13 = (__int64)ValueName;
        }
        v48.m128i_i32[0] = *(_DWORD *)v13;
        v19 = *(_QWORD *)(v13 + 8);
        v48.m128i_i64[1] = v19;
        DestinationString = (UNICODE_STRING)v48;
        v20 = _mm_cvtsi128_si32(v48);
        if ( v20 )
        {
          if ( (v19 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v13 = v20 + v19;
        }
        v15 = Length;
        if ( Length )
        {
          if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v13 = (__int64)KeyValueInformation + Length;
        }
        v16 = v36;
        if ( (unsigned __int64)v36 < 0x7FFFFFFF0000LL )
        {
          v18 = (__int64)v36;
        }
        *(_DWORD *)v18 = *(_DWORD *)v18;
      }
      else
      {
        DestinationString = *ValueName;
        v15 = Length;
        v16 = v36;
      }
      v17 = DestinationString.Length;
      DestinationString.MaximumLength = DestinationString.Length;
      if ( (_BYTE)PreviousMode
        || *((_QWORD *)&CmpRegistryProcess + 1) && DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL )
      {
        if ( DestinationString.Length )
        {
          if ( DestinationString.Length > 0x40u )
          {
            Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v13, DestinationString.Length, 0x6E764D43u);
            if ( !Privileges )
            {
              v14 = STATUS_INSUFFICIENT_RESOURCES;
              v33 = -1073741670;
              v11 = v29;
              goto LABEL_53;
            }
            v17 = DestinationString.Length;
          }
          else
          {
            Privileges = (PPRIVILEGE_SET)&v53.StaticBitmap[28];
          }
          if ( Privileges )
          {
            memmove(Privileges, DestinationString.Buffer, v17);
            v17 = DestinationString.Length;
          }
        }
        else
        {
          Privileges = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)Privileges;
      }
      if ( (v17 & 1) != 0 )
      {
        v14 = STATUS_INVALID_PARAMETER;
        v33 = -1073741811;
        v11 = v29;
        goto LABEL_53;
      }
      while ( v17 && !DestinationString.Buffer[((unsigned __int64)v17 >> 1) - 1] )
      {
        v17 -= 2;
        DestinationString.Length = v17;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v31 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v53.StaticBitmap[2] = (unsigned __int64)Object;
        v53.StaticBitmap[3] = (unsigned __int64)&DestinationString;
        LODWORD(v53.StaticBitmap[4]) = KeyValueInformationClass;
        v53.StaticBitmap[5] = (unsigned __int64)KeyValueInformation;
        LODWORD(v53.StaticBitmap[6]) = v15;
        v53.StaticBitmap[7] = (unsigned __int64)v16;
        LOBYTE(v25) = 1;
        v26 = CmpCallCallBacksEx(8, (unsigned int)&v53.StaticBitmap[2], 0, v25, 23, (__int64)Object, (__int64)v41);
        if ( v26 < 0 )
        {
          v14 = 0;
          if ( v26 != -1073740541 )
          {
            v14 = v26;
          }
          goto LABEL_77;
        }
        v30 = 1;
      }
      v14 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v40);
      if ( v14 >= 0 )
      {
        v14 = CmpBounceContextStart(
                (__int64)&v53.StaticBitmap[16],
                (unsigned __int64)KeyValueInformation,
                v15,
                PreviousMode,
                3);
        if ( v14 >= 0 )
        {
          *(_QWORD *)&Parameter = 0LL;
          v43 = DestinationString;
          *(_QWORD *)&v44 = (unsigned int)KeyValueInformationClass;
          *((_QWORD *)&v44 + 1) = v53.StaticBitmap[17];
          v45 = v15;
          p_Size = &Size;
          if ( !v40 )
          {
            goto LABEL_45;
          }
          *((_QWORD *)&Parameter + 1) = v40;
          v14 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
          if ( v14 >= 0 )
          {
            v22 = Parameter;
            v14 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
            {
LABEL_47:
              v23 = Size;
              *(_DWORD *)v36 = Size;
              if ( v22 != -1073741789 )
              {
                if ( v23 < v15 )
                {
                  v15 = v23;
                }
                if ( v53.StaticBitmap[16] != v53.StaticBitmap[17] )
                {
                  memmove((void *)v53.StaticBitmap[16], (const void *)v53.StaticBitmap[17], v15);
                }
              }
              v11 = v29;
              goto LABEL_53;
            }
            if ( (_DWORD)Parameter == -1073741772 )
            {
LABEL_45:
              *((_QWORD *)&Parameter + 1) = Object;
              v14 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
              if ( v14 < 0 )
              {
                goto LABEL_77;
              }
              v22 = Parameter;
              v14 = Parameter;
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
    v11 = v29;
    goto LABEL_53;
  }
  if ( CmpTraceRoutine )
  {
    if ( KeyHandle )
    {
      v28 = KeGetCurrentThread()->PreviousMode;
      v36 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, v28, &v36, 0LL) >= 0 )
      {
        ObfDereferenceObject(v36);
      }
    }
  }
  v14 = STATUS_INVALID_PARAMETER;
LABEL_53:
  if ( v40 )
  {
    ObfDereferenceObject(v40);
  }
  if ( v30 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v41[0] != v41 )
  {
    v51 = 0LL;
    v52 = 0LL;
    v49[0] = Object;
    v49[1] = (unsigned int)v14;
    v50 = (unsigned int)v14;
    v49[2] = &v53.StaticBitmap[2];
    CmpCallCallBacksEx(23, (unsigned int)v49, 0, 0, 23, (__int64)Object, (__int64)v41);
    v14 = v50;
  }
  if ( v31 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v53.StaticBitmap[17]
    && v53.StaticBitmap[17] != v53.StaticBitmap[16]
    && (_KAFFINITY_EX *)v53.StaticBitmap[17] != (_KAFFINITY_EX *)((char *)&v53.StaticBitmap[18] + 1) )
  {
    if ( (v53.StaticBitmap[18] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v53.StaticBitmap[17]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v53.StaticBitmap[17]);
    }
  }
  if ( CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(p_DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)&v53.StaticBitmap[28] )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v53);
  return v14;
}
