/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  __int16 v6; // si
  char v9; // di
  _DWORD *SharedData; // rcx
  _BYTE *v11; // r14
  _BYTE *v12; // rcx
  char v13; // di
  int v14; // esi
  NTSTATUS result; // eax
  _IMAGE_NT_HEADERS64 *v16; // r9
  _IMAGE_OPTIONAL_HEADER64 *p_OptionalHeader; // rcx
  unsigned __int16 Magic; // ax
  unsigned int v19; // eax
  char v20; // cl
  unsigned int v21; // eax
  _IMAGE_RESOURCE_DIRECTORY *v22; // rdx
  unsigned int *v23; // rdx
  int i; // r8d
  __int64 v25; // r10
  unsigned __int64 v26; // r8
  int NumberOfNamedEntries; // eax
  int NumberOfIdEntries; // ecx
  _DWORD *v29; // rcx
  unsigned __int8 *v30; // rcx
  unsigned __int8 *v31; // rax
  NTSTATUS v32; // [rsp+20h] [rbp-168h]
  PIMAGE_NT_HEADERS v33; // [rsp+38h] [rbp-150h] BYREF
  unsigned int *v34; // [rsp+40h] [rbp-148h]
  _IMAGE_RESOURCE_DIRECTORY *v35; // [rsp+48h] [rbp-140h]
  _QWORD v36[2]; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v37[2]; // [rsp+60h] [rbp-128h] BYREF
  __int128 v38; // [rsp+70h] [rbp-118h]
  __int128 v39; // [rsp+80h] [rbp-108h]
  __int128 v40; // [rsp+90h] [rbp-F8h]
  __int128 v41; // [rsp+A0h] [rbp-E8h]
  __int128 v42; // [rsp+B0h] [rbp-D8h]
  __int128 v43; // [rsp+C0h] [rbp-C8h]
  __int128 v44; // [rsp+D0h] [rbp-B8h]
  __int128 v45; // [rsp+E0h] [rbp-A8h]
  __int128 v46; // [rsp+F0h] [rbp-98h]
  __int128 v47; // [rsp+100h] [rbp-88h]
  __int128 v48; // [rsp+110h] [rbp-78h]
  __int128 v49; // [rsp+120h] [rbp-68h]
  __int128 v50; // [rsp+130h] [rbp-58h]
  __int128 v51; // [rsp+140h] [rbp-48h]
  __int128 v52; // [rsp+150h] [rbp-38h]

  v6 = Flags;
  v35 = 0LL;
  v33 = 0LL;
  v9 = 1;
  v36[0] = 4456514LL;
  v36[1] = L"LdrpResGetResourceDirectory Enter";
  v37[0] = 4325440LL;
  v37[1] = L"LdrpResGetResourceDirectory Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 555;
    v11 = (_BYTE *)(&SharedUserData + 901);
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 901);
    v12 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v12 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v30 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v30 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v36, *v30);
  }
  if ( !DllHandle || !ResourceDirectory || !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v13 = (unsigned __int8)DllHandle & 1;
    DllHandle = (PVOID)((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = v13 ^ 1;
  }
  v14 = v6 & 0x1000;
  result = RtlImageNtHeaderEx(v14 == 0, DllHandle, Size, &v33);
  if ( result >= 0 )
  {
    v16 = v33;
    p_OptionalHeader = &v33->OptionalHeader;
    Magic = v33->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      v38 = *(_OWORD *)&p_OptionalHeader->Magic;
      v39 = *(_OWORD *)&v33->OptionalHeader.AddressOfEntryPoint;
      v40 = *(_OWORD *)&v33->OptionalHeader.SectionAlignment;
      v41 = *(_OWORD *)&v33->OptionalHeader.MajorSubsystemVersion;
      v42 = *(_OWORD *)&v33->OptionalHeader.CheckSum;
      v43 = *(_OWORD *)&v33->OptionalHeader.SizeOfStackCommit;
      v44 = *(_OWORD *)&v33->OptionalHeader.SizeOfHeapCommit;
      v45 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[0].VirtualAddress;
      v46 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[2].VirtualAddress;
      v47 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[4].VirtualAddress;
      v48 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[6].VirtualAddress;
      v49 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[8].VirtualAddress;
      v50 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[10].VirtualAddress;
      v51 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[12].VirtualAddress;
      v19 = HIDWORD(v43);
      v20 = 1;
    }
    else
    {
      if ( Magic != 523 )
      {
        v32 = STATUS_INVALID_IMAGE_FORMAT;
        goto LABEL_46;
      }
      v38 = *(_OWORD *)&p_OptionalHeader->Magic;
      v39 = *(_OWORD *)&v33->OptionalHeader.AddressOfEntryPoint;
      v40 = *(_OWORD *)&v33->OptionalHeader.SectionAlignment;
      v41 = *(_OWORD *)&v33->OptionalHeader.MajorSubsystemVersion;
      v42 = *(_OWORD *)&v33->OptionalHeader.CheckSum;
      v43 = *(_OWORD *)&v33->OptionalHeader.SizeOfStackCommit;
      v44 = *(_OWORD *)&v33->OptionalHeader.SizeOfHeapCommit;
      v45 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[0].VirtualAddress;
      v46 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[2].VirtualAddress;
      v47 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[4].VirtualAddress;
      v48 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[6].VirtualAddress;
      v49 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[8].VirtualAddress;
      v50 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[10].VirtualAddress;
      v51 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[12].VirtualAddress;
      v52 = *(_OWORD *)&v33->OptionalHeader.DataDirectory[14].VirtualAddress;
      v20 = 0;
      v19 = HIDWORD(v44);
    }
    if ( v19 <= 2 )
    {
      v32 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_46;
    }
    v21 = v46;
    if ( v20 )
    {
      v21 = v45;
    }
    if ( !v21 )
    {
      v32 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_46;
    }
    if ( !v9 && v21 >= HIDWORD(v41) )
    {
      v34 = 0LL;
      v16 = v33;
      v23 = (unsigned int *)((char *)&v33->OptionalHeader.Magic + v33->FileHeader.SizeOfOptionalHeader);
      v34 = v23;
      if ( v23 )
      {
        for ( i = 0;
              i < v33->FileHeader.NumberOfSections
           && (!v14 || (unsigned __int64)(v23 + 10) <= Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL));
              ++i )
        {
          v25 = v23[3];
          if ( v21 == (_DWORD)v25 || v21 > (unsigned int)v25 && v21 < (unsigned int)v25 + v23[4] )
          {
            if ( v23[4] )
            {
              v22 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v23[5] - v25 + v21);
              goto LABEL_21;
            }
            v32 = STATUS_RESOURCE_DATA_NOT_FOUND;
            goto LABEL_46;
          }
          v23 += 10;
          v34 = v23;
        }
      }
      v32 = STATUS_INVALID_IMAGE_FORMAT;
      goto LABEL_46;
    }
    v22 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v21);
    if ( v22 < DllHandle )
    {
      v32 = STATUS_INVALID_IMAGE_FORMAT;
      goto LABEL_46;
    }
LABEL_21:
    v35 = v22;
    if ( v22 )
    {
      if ( !v14 )
      {
LABEL_45:
        *ResourceDirectory = v22;
        *OutHeaders = v16;
        v32 = 0;
        goto LABEL_46;
      }
      if ( v22 > DllHandle )
      {
        v26 = ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) + Size;
        if ( (unsigned __int64)&v22[1] <= v26 )
        {
          NumberOfNamedEntries = v22->NumberOfNamedEntries;
          NumberOfIdEntries = v22->NumberOfIdEntries;
          if ( !__PAIR32__(NumberOfIdEntries, NumberOfNamedEntries) )
          {
            v32 = STATUS_RESOURCE_TYPE_NOT_FOUND;
            goto LABEL_46;
          }
          if ( (unsigned __int64)v22 + 8 * (unsigned int)(NumberOfNamedEntries + NumberOfIdEntries) <= v26 )
          {
            goto LABEL_45;
          }
        }
      }
      v32 = STATUS_INVALID_IMAGE_FORMAT;
    }
    else
    {
      v32 = STATUS_RESOURCE_DATA_NOT_FOUND;
    }
LABEL_46:
    v29 = NtCurrentPeb()->SharedData;
    if ( v29 && *v29 )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v11 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v31 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v31 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)v37, *v31);
    }
    return v32;
  }
  return result;
}
