/*
 * XREFs of NtfsWalkDownTreeOnDisk
 * Callers:
 *     NtfsCommonSetInformation
 *     NtfsPreRequestProcessingExtend
 * Callees:
 *     memmove
 *     memset
 *     NtfsInheritStorageReserveId
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        PVOID Object,
        __int64 a3,
        __int64 a4,
        int a5,
        PLARGE_INTEGER AllocationSize)
{
  __int64 v7; // r12
  unsigned int v8; // r14d
  unsigned int v9; // esi
  int v10; // r13d
  int v11; // eax
  signed int v12; // ebx
  _DWORD *v13; // rdi
  char v14; // r12
  __int64 v15; // rdi
  unsigned int v16; // eax
  NTSTATUS v17; // eax
  int Information; // eax
  __int64 v19; // r14
  unsigned int v20; // eax
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // r8d
  _QWORD *PoolWithTag; // rax
  _QWORD *v25; // r14
  __int64 v26; // rcx
  int v27; // edx
  _DWORD *v28; // rax
  unsigned int v29; // edi
  HANDLE *v31; // rsi
  unsigned int v32; // [rsp+80h] [rbp-B8h]
  unsigned int v33; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-48h] BYREF
  unsigned int v39; // [rsp+100h] [rbp-38h]
  __int64 v40; // [rsp+108h] [rbp-30h]
  int v42; // [rsp+158h] [rbp+20h]

  v7 = a1;
  v40 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  Handle = 0LL;
  Src = 0LL;
  v33 = 0;
  v8 = 0x10000;
  v42 = 0x10000;
  v9 = 0;
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x200) == 0 )
  {
    v10 = 512;
    *(_DWORD *)(a1 + 4) = v11 | 0x200;
  }
  if ( a3 && *(_BYTE *)(a3 + 68) )
  {
    v12 = -1073741536;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_94;
    }
    v23 = 1004973;
    goto LABEL_93;
  }
  v12 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
  v32 = v12;
  if ( v12 >= 0 )
  {
LABEL_5:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v12 = -1073741536;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_94;
      }
      v23 = 1004998;
      goto LABEL_93;
    }
    if ( v33 == v9 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (v33 + 3), 'FFtN');
      v25 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_94;
        }
        v23 = 1005017;
        goto LABEL_93;
      }
      if ( v33 )
      {
        memmove(PoolWithTag, Src, 8LL * v33);
        ExFreePoolWithTag(Src, 0);
      }
      *(_OWORD *)&v25[v33] = 0LL;
      v25[v33 + 2] = 0LL;
      Src = v25;
      v33 += 3;
      v8 = v42;
      v7 = a1;
    }
    v13 = (_DWORD *)*((_QWORD *)Src + v9);
    if ( !v13 )
    {
      do
      {
        v28 = ExAllocatePoolWithTag(PoolType, v8, 'FFtN');
        v13 = v28;
        if ( v28 )
        {
          break;
        }
        v8 >>= 1;
        v42 = v8;
        v39 = v8;
      }
      while ( v8 > 0x1000 );
      if ( !v28 )
      {
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_94;
        }
        v23 = 1005055;
        goto LABEL_93;
      }
      memset(v28, 0, v8);
      v13[2] = v8 - 20;
      *((_QWORD *)Src + v9) = v13;
    }
    if ( ++v9 == 1 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
    else
    {
      v13 = (_DWORD *)*((_QWORD *)Src + v9 - 2);
      v26 = (unsigned int)v13[4];
      DestinationString.Buffer = (PWCH)((char *)v13 + v26 + 88);
      DestinationString.MaximumLength = *(_WORD *)((char *)v13 + v26 + 80);
      DestinationString.Length = DestinationString.MaximumLength;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = *(HANDLE *)v13;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v27 = *(_DWORD *)((char *)v13 + v26 + 20);
      if ( v27 )
      {
        v13[4] += v27;
      }
      else
      {
        v13[4] = v13[3];
      }
    }
    if ( v9 != 1 )
    {
      v12 = NtfsInheritStorageReserveId(v7, *(void **)v13, &DestinationString, 4LL, AllocationSize);
      v32 = v12;
    }
    if ( v12 < 0 )
    {
      v12 = v32;
      if ( !NtfsStatusDebugFlags
        || v32 >= 0xFFFFFFED
        || v32 == -1073741802
        || v32 == -1073741807
        || v32 + 2147483643 <= 1
        || v32 == -1073741608 )
      {
        goto LABEL_94;
      }
      v23 = 1005142;
    }
    else
    {
      v12 = IoCreateFileSpecifyDeviceObjectHint(
              *((PHANDLE *)Src + v9 - 1),
              0x100001u,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0,
              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
              FILE_OPEN,
              FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_REPARSE_POINT,
              0LL,
              0,
              CreateFileTypeNone,
              0LL,
              0x900u,
              *(PVOID *)(*(_QWORD *)(v40 + 248) + 8LL));
      v32 = v12;
      if ( v12 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v12 >= 0xFFFFFFED
          || v12 == -1073741802
          || v12 == -1073741807
          || (unsigned int)(v12 + 2147483643) <= 1
          || v12 == -1073741608 )
        {
          goto LABEL_94;
        }
        v23 = 1005175;
      }
      else
      {
        v14 = 0;
        while ( !a3 || !*(_BYTE *)(a3 + 68) )
        {
          v15 = *((_QWORD *)Src + v9 - 1);
          v16 = *(_DWORD *)(v15 + 16);
          if ( v16 != *(_DWORD *)(v15 + 12) )
          {
            while ( 1 )
            {
LABEL_23:
              if ( a3 && *(_BYTE *)(a3 + 68) )
              {
                v12 = -1073741536;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_94;
                }
                v23 = 1005288;
                goto LABEL_93;
              }
              v19 = v16;
              v20 = *(_DWORD *)(v16 + v15 + 80);
              if ( v20 > 4 || *(_WORD *)(v19 + v15 + 88) != 46 || v20 == 4 && *(_WORD *)(v19 + v15 + 90) != 46 )
              {
                v21 = *(_DWORD *)(v19 + v15 + 76);
                if ( (v21 & 0x10) != 0
                  && ((v21 & 0x400) == 0 || FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v19 + v15 + 84))) )
                {
                  v14 = 1;
                  goto LABEL_31;
                }
                DestinationString.Buffer = (PWCH)(v19 + v15 + 88);
                DestinationString.MaximumLength = *(_WORD *)(v19 + v15 + 80);
                DestinationString.Length = DestinationString.MaximumLength;
                v12 = NtfsInheritStorageReserveId(a1, *(void **)v15, &DestinationString, 16LL, AllocationSize);
                v32 = v12;
                if ( v12 < 0 )
                {
                  break;
                }
              }
              v22 = *(_DWORD *)(v19 + v15 + 20);
              if ( v22 )
              {
                v16 = v22 + *(_DWORD *)(v15 + 16);
              }
              else
              {
                v16 = *(_DWORD *)(v15 + 12);
              }
              *(_DWORD *)(v15 + 16) = v16;
              if ( !*(_DWORD *)(v19 + v15 + 20) )
              {
                goto LABEL_31;
              }
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)v12 < 0xFFFFFFED
              && v12 != -1073741802
              && v12 != -1073741807
              && (unsigned int)(v12 + 2147483643) > 1
              && v12 != -1073741608 )
            {
              v23 = 1005329;
              goto LABEL_93;
            }
            goto LABEL_94;
          }
          v17 = ZwQueryDirectoryFile(
                  *(HANDLE *)v15,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  (PVOID)(v15 + 20),
                  *(_DWORD *)(v15 + 8),
                  FileFullDirectoryInformation,
                  0,
                  0LL,
                  0);
          v12 = v17;
          v32 = v17;
          if ( v17 == STATUS_NO_MORE_FILES || v17 == STATUS_NO_SUCH_FILE )
          {
            v12 = 0;
            v32 = 0;
          }
          if ( v12 < 0 )
          {
            goto LABEL_94;
          }
          *(_DWORD *)(v15 + 12) = IoStatusBlock.Information;
          Information = IoStatusBlock.Information;
          *(_DWORD *)(v15 + 16) = 0;
          if ( Information )
          {
            v16 = 0;
            goto LABEL_23;
          }
          ZwClose(*(HANDLE *)v15);
          *(_QWORD *)v15 = 0LL;
          --v9;
LABEL_31:
          if ( !v9 )
          {
            goto LABEL_94;
          }
          if ( v14 )
          {
            v8 = v42;
            v7 = a1;
            goto LABEL_5;
          }
        }
        v12 = -1073741536;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_94;
        }
        v23 = 1005189;
      }
    }
LABEL_93:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v23);
  }
LABEL_94:
  v29 = v33;
  while ( v29 )
  {
    v31 = (HANDLE *)*((_QWORD *)Src + --v29);
    if ( v31 )
    {
      if ( *v31 )
      {
        ZwClose(*v31);
      }
      ExFreePoolWithTag(v31, 0);
    }
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    *(_DWORD *)(a1 + 4) &= ~v10;
  }
  return (unsigned int)v12;
}
