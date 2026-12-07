/*
 * XREFs of NtfsCreatePosixDeleteHandleForMemoryMappedFile
 * Callers:
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsRemoveSupersededTarget
 *     NtfsSetDispositionInfo
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCreatePosixDeleteHandleForMemoryMappedFile(__int64 a1, __int64 a2)
{
  void *DeviceObject; // r14
  bool v5; // r12
  bool v6; // r15
  HANDLE *PoolWithTag; // rdi
  unsigned int v8; // eax
  USHORT Length; // ax
  unsigned __int64 v10; // rcx
  PWCH Buffer; // rdx
  unsigned int v12; // r8d
  unsigned __int32 v14; // [rsp+80h] [rbp-A8h]
  HANDLE *P; // [rsp+88h] [rbp-A0h]
  UNICODE_STRING Destination; // [rsp+98h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-70h] BYREF

  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DeviceObject = (void *)(*(_QWORD *)(a2 + 96) - 384LL);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v5 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v6 = (*(_DWORD *)(a1 + 16) & 0x200000) != 0;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  *(_DWORD *)(a1 + 16) |= 0x200000u;
  PoolWithTag = (HANDLE *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x28uLL, 'ZftN');
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 526715;
      goto LABEL_24;
    }
LABEL_22:
    v14 = -1073741670;
    goto LABEL_26;
  }
  v8 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 96) + 7856LL) + 10;
  if ( v8 <= 0xFFFE )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v8;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v8, '0ftN');
    if ( Destination.Buffer )
    {
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a2 + 96) + 7856LL));
      Length = Destination.Length;
      v10 = (unsigned __int64)Destination.Length >> 1;
      Buffer = Destination.Buffer;
      if ( Destination.Buffer[v10 - 1] != 92 )
      {
        Destination.Buffer[v10] = 92;
        Length = Destination.Length + 2;
        Destination.Length += 2;
        Buffer = Destination.Buffer;
      }
      *(_QWORD *)((char *)Buffer + Length) = *(_QWORD *)(a2 + 8);
      Destination.Length += 8;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = IoCreateFileSpecifyDeviceObjectHint(
              PoolWithTag,
              SYNCHRONIZE,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
              FILE_OPEN,
              FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_BY_FILE_ID|FILE_OPEN_REPARSE_POINT,
              0LL,
              0,
              CreateFileTypeNone,
              0LL,
              0x100u,
              DeviceObject);
      if ( (v14 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0x809C7u);
        }
      }
      else if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 352), (signed __int64)PoolWithTag, 0LL) )
      {
        ZwClose(*PoolWithTag);
        *PoolWithTag = 0LL;
      }
      else
      {
        P = 0LL;
      }
      goto LABEL_26;
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = 526741;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v12);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x8098Au);
  }
  v14 = -1073741562;
LABEL_26:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !v6 )
  {
    *(_DWORD *)(a1 + 16) &= ~0x200000u;
  }
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x809FFu);
  }
  return v14;
}
