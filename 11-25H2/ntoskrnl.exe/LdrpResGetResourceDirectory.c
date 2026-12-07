/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpSectionTableFromVirtualAddress
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  unsigned __int64 v6; // rdi
  NTSTATUS v7; // ebx
  char v8; // r14
  bool v9; // si
  ULONG v10; // r15d
  NTSTATUS result; // eax
  __int64 v12; // r9
  _IMAGE_NT_HEADERS64 *v13; // r13
  unsigned __int16 Magic; // ax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r14
  _IMAGE_RESOURCE_DIRECTORY *v18; // rdx
  unsigned int *v19; // rax
  unsigned __int64 v20; // r8
  int NumberOfNamedEntries; // eax
  int NumberOfIdEntries; // ecx
  __int128 v23; // [rsp+80h] [rbp-E8h]
  __int128 v24; // [rsp+A0h] [rbp-C8h]
  __int128 v25; // [rsp+B0h] [rbp-B8h]
  __int128 v26; // [rsp+C0h] [rbp-A8h]
  __int128 v27; // [rsp+D0h] [rbp-98h]
  PIMAGE_NT_HEADERS v28; // [rsp+170h] [rbp+8h] BYREF
  PIMAGE_RESOURCE_DIRECTORY *v29; // [rsp+188h] [rbp+20h]

  v29 = ResourceDirectory;
  v6 = (unsigned __int64)DllHandle;
  v7 = 0;
  v28 = 0LL;
  v8 = 1;
  v9 = 1;
  if ( !DllHandle || !ResourceDirectory || !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v6 = (unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL;
    v9 = !((unsigned __int8)DllHandle & 1);
  }
  v10 = Flags & 0x1000;
  result = RtlImageNtHeaderEx(v10 == 0, (PVOID)v6, Size, &v28);
  if ( result >= 0 )
  {
    v13 = v28;
    Magic = v28->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      v23 = *(_OWORD *)&v28->OptionalHeader.MajorSubsystemVersion;
      v24 = *(_OWORD *)&v28->OptionalHeader.SizeOfStackCommit;
      v25 = *(_OWORD *)&v28->OptionalHeader.SizeOfHeapCommit;
      v26 = *(_OWORD *)&v28->OptionalHeader.DataDirectory[0].VirtualAddress;
      v27 = *(_OWORD *)&v28->OptionalHeader.DataDirectory[2].VirtualAddress;
    }
    else
    {
      if ( Magic != 523 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v23 = *(_OWORD *)&v28->OptionalHeader.MajorSubsystemVersion;
      v24 = *(_OWORD *)&v28->OptionalHeader.SizeOfStackCommit;
      v25 = *(_OWORD *)&v28->OptionalHeader.SizeOfHeapCommit;
      v26 = *(_OWORD *)&v28->OptionalHeader.DataDirectory[0].VirtualAddress;
      v27 = *(_OWORD *)&v28->OptionalHeader.DataDirectory[2].VirtualAddress;
      v8 = 0;
    }
    v15 = HIDWORD(v25);
    if ( v8 )
    {
      v15 = HIDWORD(v24);
    }
    if ( v15 <= 2 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    v16 = (unsigned int)v27;
    if ( v8 )
    {
      v16 = (unsigned int)v26;
    }
    if ( !(_DWORD)v16 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    v17 = (unsigned int)v16;
    if ( v6 <= 0x7FFFFFFEFFFFLL )
    {
      if ( (unsigned int)v16 + v6 - 1 < v6 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v18 = (_IMAGE_RESOURCE_DIRECTORY *)(v16 + v6);
      if ( v16 + v6 - 1 > 0x7FFFFFFEFFFFLL )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      v18 = (_IMAGE_RESOURCE_DIRECTORY *)(v16 + v6);
    }
    if ( v9 || (unsigned int)v16 < HIDWORD(v23) )
    {
      if ( (unsigned __int64)v18 < v6 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      v19 = (unsigned int *)LdrpSectionTableFromVirtualAddress(v6, Size, (__int64)v28, v12, v16, v10 != 0);
      if ( !v19 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      if ( !v19[4] )
      {
        return STATUS_RESOURCE_DATA_NOT_FOUND;
      }
      v18 = (_IMAGE_RESOURCE_DIRECTORY *)(v6 + v17 + v19[5] - (unsigned __int64)v19[3]);
    }
    if ( !v18 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    if ( !v10 )
    {
      goto LABEL_45;
    }
    if ( (unsigned __int64)v18 <= v6 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    v20 = (v6 & 0xFFFFFFFFFFFFFFFCuLL) + Size;
    if ( (unsigned __int64)&v18[1] > v20 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    NumberOfNamedEntries = v18->NumberOfNamedEntries;
    NumberOfIdEntries = v18->NumberOfIdEntries;
    if ( !__PAIR32__(NumberOfIdEntries, NumberOfNamedEntries) )
    {
      return STATUS_RESOURCE_TYPE_NOT_FOUND;
    }
    if ( (unsigned __int64)v18 + 8 * (unsigned int)(NumberOfNamedEntries + NumberOfIdEntries) > v20 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
LABEL_45:
    *v29 = v18;
    *OutHeaders = v13;
    return v7;
  }
  return result;
}
