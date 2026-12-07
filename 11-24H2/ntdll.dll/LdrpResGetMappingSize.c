/*
 * XREFs of LdrpResGetMappingSize
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

void LdrpResGetMappingSize(PVOID BaseAddress, PSIZE_T Size, ULONG Flags, BOOLEAN GetFileSizeFromLoadAsDataTable)
{
  _BYTE *v7; // r14
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rsi
  ULONG_PTR v10; // rax
  ULONG_PTR FileSizeFromLoadAsDataTable; // rdi
  bool v12; // bl
  __int64 v13; // rdx
  NTSTATUS v14; // ecx
  NTSTATUS v15; // ebx
  unsigned __int8 *v16; // rcx
  ULONG_PTR SizeOfImage; // [rsp+38h] [rbp-90h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-70h] BYREF
  __int128 MemoryInformation; // [rsp+68h] [rbp-60h] BYREF
  __int128 v22; // [rsp+78h] [rbp-50h]
  __int128 v23; // [rsp+88h] [rbp-40h]
  ULONG_PTR v24; // [rsp+D0h] [rbp+8h]

  OutHeaders = 0LL;
  MemoryInformation = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v19[0] = 3670070LL;
  v19[1] = L"LdrpResGetMappingSize Enter";
  v20[0] = 3538996LL;
  v20[1] = L"LdrpResGetMappingSize Exit";
  v7 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v8 & 1) != 0 )
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v19, *v16);
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !BaseAddress || !Size )
  {
    return;
  }
  v10 = 0LL;
  v24 = 0LL;
  if ( (Flags & 0x80000) != 0 )
  {
    FileSizeFromLoadAsDataTable = *Size;
    goto LABEL_27;
  }
  if ( (Flags & 0x20000) != 0 )
  {
    v24 = *Size;
  }
  *Size = 0LL;
  FileSizeFromLoadAsDataTable = 0LL;
  SizeOfImage = 0LL;
  v12 = 0;
  if ( (Flags & 0x100) != 0 )
  {
    v12 = ((unsigned __int8)BaseAddress & 1) == 0;
  }
  v14 = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( v14 >= 0 )
  {
    v13 = 267LL;
    if ( OutHeaders->OptionalHeader.Magic == 267 || (v13 = 523LL, OutHeaders->OptionalHeader.Magic == 523) )
    {
      SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
    }
    else
    {
      SizeOfImage = 0LL;
      v14 = STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  if ( v14 >= 0 )
  {
    if ( NtCurrentPeb()->ImageBaseAddress == BaseAddress && v12 && SizeOfImage )
    {
      FileSizeFromLoadAsDataTable = SizeOfImage;
    }
    else
    {
      if ( !GetFileSizeFromLoadAsDataTable )
      {
        FileSizeFromLoadAsDataTable = LdrpGetFileSizeFromLoadAsDataTable((__int64)BaseAddress, v13);
      }
      if ( FileSizeFromLoadAsDataTable )
      {
        v15 = 0;
      }
      else
      {
        v15 = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL),
                MemoryRegionInformation,
                &MemoryInformation,
                0x30uLL,
                0LL);
        if ( v15 >= 0 )
        {
          FileSizeFromLoadAsDataTable = v22;
        }
      }
      if ( !FileSizeFromLoadAsDataTable && SizeOfImage )
      {
        FileSizeFromLoadAsDataTable = SizeOfImage;
        v15 = 0;
      }
      if ( v15 < 0 )
      {
        goto LABEL_29;
      }
    }
    v10 = v24;
LABEL_27:
    if ( !v10 || v10 >= FileSizeFromLoadAsDataTable )
    {
      *Size = FileSizeFromLoadAsDataTable;
    }
LABEL_29:
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v7 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)v20, *v9);
    }
  }
}
