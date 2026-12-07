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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  char v14; // r14
  int PreviousMode; // r14d
  __int64 v16; // rcx
  NTSTATUS v17; // edi
  ULONG v18; // esi
  PVOID v19; // rdi
  unsigned __int16 v20; // dx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int16 v23; // ax
  struct _KTHREAD *CurrentThread; // rax
  int v25; // eax
  ULONG v26; // ecx
  int v28; // r9d
  int v29; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  KPROCESSOR_MODE v31; // r9
  char v32; // [rsp+40h] [rbp-278h]
  char v33; // [rsp+41h] [rbp-277h]
  char v34; // [rsp+42h] [rbp-276h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-268h] BYREF
  int v36; // [rsp+60h] [rbp-258h]
  PVOID Object; // [rsp+68h] [rbp-250h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-248h]
  PVOID v39; // [rsp+78h] [rbp-240h] BYREF
  size_t Size; // [rsp+80h] [rbp-238h] BYREF
  KEY_VALUE_INFORMATION_CLASS v41; // [rsp+88h] [rbp-230h]
  __int64 v42; // [rsp+90h] [rbp-228h]
  PVOID v43; // [rsp+98h] [rbp-220h] BYREF
  _QWORD v44[2]; // [rsp+A0h] [rbp-218h] BYREF
  __int128 Parameter; // [rsp+B0h] [rbp-208h] BYREF
  UNICODE_STRING v46; // [rsp+C0h] [rbp-1F8h]
  __int128 v47; // [rsp+D0h] [rbp-1E8h]
  __int64 v48; // [rsp+E0h] [rbp-1D8h]
  size_t *p_Size; // [rsp+E8h] [rbp-1D0h]
  int v50; // [rsp+F0h] [rbp-1C8h]
  __m128i v51; // [rsp+100h] [rbp-1B8h]
  _QWORD v52[3]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v53; // [rsp+128h] [rbp-190h]
  __int128 v54; // [rsp+130h] [rbp-188h]
  __int64 v55; // [rsp+140h] [rbp-178h]
  _KAFFINITY_EX v56; // [rsp+148h] [rbp-170h] BYREF

  v39 = ResultLength;
  v41 = KeyValueInformationClass;
  memset(&v56, 0, 24);
  DestinationString = 0LL;
  v50 = 0;
  memset_0(&v56.StaticBitmap[16], 0, 0x58uLL);
  Parameter = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  LODWORD(p_Size) = 0;
  memset(&v56.StaticBitmap[12], 0, 32);
  v42 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v56.StaticBitmap[12], 0x20000LL);
  }
  v33 = 0;
  v34 = 0;
  Object = 0LL;
  LODWORD(Size) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset_0(&v56.StaticBitmap[2], 0, 0x48uLL);
  v44[1] = v44;
  v44[0] = v44;
  CmpInitializeThreadInfo(&v56);
  v43 = 0LL;
  v14 = CmpAcquireShutdownRundown(v11, v10, v12);
  v32 = v14;
  if ( !v14 )
  {
    v17 = STATUS_TOO_LATE;
    goto LABEL_53;
  }
  if ( (unsigned int)KeyValueInformationClass <= KeyValuePartialInformationAlign64 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v17 = CmObReferenceObjectByHandle(KeyHandle, 1u, v13, PreviousMode, &Object, 0LL);
    v36 = v17;
    if ( v17 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v42 = *((_QWORD *)Object + 1);
      }
      if ( (_BYTE)PreviousMode == 1 )
      {
        v51 = 0LL;
        v21 = 0x7FFFFFFF0000LL;
        v16 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
        {
          v16 = (__int64)ValueName;
        }
        v51.m128i_i32[0] = *(_DWORD *)v16;
        v22 = *(_QWORD *)(v16 + 8);
        v51.m128i_i64[1] = v22;
        DestinationString = (UNICODE_STRING)v51;
        v23 = _mm_cvtsi128_si32(v51);
        if ( v23 )
        {
          if ( (v22 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v16 = v23 + v22;
        }
        v18 = Length;
        if ( Length )
        {
          if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v16 = (__int64)KeyValueInformation + Length;
        }
        v19 = v39;
        if ( (unsigned __int64)v39 < 0x7FFFFFFF0000LL )
        {
          v21 = (__int64)v39;
        }
        *(_DWORD *)v21 = *(_DWORD *)v21;
      }
      else
      {
        DestinationString = *ValueName;
        v18 = Length;
        v19 = v39;
      }
      v20 = DestinationString.Length;
      DestinationString.MaximumLength = DestinationString.Length;
      if ( (_BYTE)PreviousMode
        || *((_QWORD *)&CmpRegistryProcess + 1) && DestinationString.Buffer <= (wchar_t *)0x7FFFFFFEFFFFLL )
      {
        if ( DestinationString.Length )
        {
          if ( DestinationString.Length > 0x40u )
          {
            Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v16, DestinationString.Length, 0x6E764D43u);
            if ( !Privileges )
            {
              v17 = STATUS_INSUFFICIENT_RESOURCES;
              v36 = -1073741670;
              v14 = v32;
              goto LABEL_53;
            }
            v20 = DestinationString.Length;
          }
          else
          {
            Privileges = (PPRIVILEGE_SET)&v56.StaticBitmap[28];
          }
          if ( Privileges )
          {
            memmove(Privileges, DestinationString.Buffer, v20);
            v20 = DestinationString.Length;
          }
        }
        else
        {
          Privileges = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)Privileges;
      }
      if ( (v20 & 1) != 0 )
      {
        v17 = STATUS_INVALID_PARAMETER;
        v36 = -1073741811;
        v14 = v32;
        goto LABEL_53;
      }
      while ( v20 && !DestinationString.Buffer[((unsigned __int64)v20 >> 1) - 1] )
      {
        v20 -= 2;
        DestinationString.Length = v20;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v34 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v56.StaticBitmap[2] = (unsigned __int64)Object;
        v56.StaticBitmap[3] = (unsigned __int64)&DestinationString;
        LODWORD(v56.StaticBitmap[4]) = KeyValueInformationClass;
        v56.StaticBitmap[5] = (unsigned __int64)KeyValueInformation;
        LODWORD(v56.StaticBitmap[6]) = v18;
        v56.StaticBitmap[7] = (unsigned __int64)v19;
        LOBYTE(v28) = 1;
        v29 = CmpCallCallBacksEx(8, (unsigned int)&v56.StaticBitmap[2], 0, v28, 23, (__int64)Object, (__int64)v44);
        if ( v29 < 0 )
        {
          v17 = 0;
          if ( v29 != -1073740541 )
          {
            v17 = v29;
          }
          goto LABEL_77;
        }
        v33 = 1;
      }
      v17 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v43);
      if ( v17 >= 0 )
      {
        v17 = CmpBounceContextStart(
                (__int64)&v56.StaticBitmap[16],
                (unsigned __int64)KeyValueInformation,
                v18,
                PreviousMode,
                3);
        if ( v17 >= 0 )
        {
          *(_QWORD *)&Parameter = 0LL;
          v46 = DestinationString;
          *(_QWORD *)&v47 = (unsigned int)KeyValueInformationClass;
          *((_QWORD *)&v47 + 1) = v56.StaticBitmap[17];
          v48 = v18;
          p_Size = &Size;
          if ( !v43 )
          {
            goto LABEL_45;
          }
          *((_QWORD *)&Parameter + 1) = v43;
          v17 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
          if ( v17 >= 0 )
          {
            v25 = Parameter;
            v17 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
            {
LABEL_47:
              v26 = Size;
              *(_DWORD *)v39 = Size;
              if ( v25 != -1073741789 )
              {
                if ( v26 < v18 )
                {
                  v18 = v26;
                }
                if ( v56.StaticBitmap[16] != v56.StaticBitmap[17] )
                {
                  memmove((void *)v56.StaticBitmap[16], (const void *)v56.StaticBitmap[17], v18);
                }
              }
              v14 = v32;
              goto LABEL_53;
            }
            if ( (_DWORD)Parameter == -1073741772 )
            {
LABEL_45:
              *((_QWORD *)&Parameter + 1) = Object;
              v17 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
              if ( v17 < 0 )
              {
                goto LABEL_77;
              }
              v25 = Parameter;
              v17 = Parameter;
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
    v14 = v32;
    goto LABEL_53;
  }
  if ( CmpTraceRoutine )
  {
    if ( KeyHandle )
    {
      v31 = KeGetCurrentThread()->PreviousMode;
      v39 = 0LL;
      if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, v31, &v39, 0LL) >= 0 )
      {
        ObfDereferenceObject(v39);
      }
    }
  }
  v17 = STATUS_INVALID_PARAMETER;
LABEL_53:
  if ( v43 )
  {
    ObfDereferenceObject(v43);
  }
  if ( v33 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v44[0] != v44 )
  {
    v54 = 0LL;
    v55 = 0LL;
    v52[0] = Object;
    v52[1] = (unsigned int)v17;
    v53 = (unsigned int)v17;
    v52[2] = &v56.StaticBitmap[2];
    CmpCallCallBacksEx(23, (unsigned int)v52, 0, 0, 23, (__int64)Object, (__int64)v44);
    v17 = v53;
  }
  if ( v34 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v56.StaticBitmap[17]
    && v56.StaticBitmap[17] != v56.StaticBitmap[16]
    && (_KAFFINITY_EX *)v56.StaticBitmap[17] != (_KAFFINITY_EX *)((char *)&v56.StaticBitmap[18] + 1) )
  {
    if ( (v56.StaticBitmap[18] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v56.StaticBitmap[17]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v56.StaticBitmap[17]);
    }
  }
  if ( CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(p_DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)&v56.StaticBitmap[28] )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v14 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v56);
  return v17;
}
