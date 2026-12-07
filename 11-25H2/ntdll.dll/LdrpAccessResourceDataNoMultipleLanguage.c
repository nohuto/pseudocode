/*
 * XREFs of LdrpAccessResourceDataNoMultipleLanguage
 * Callers:
 *     LdrIsResItemExist
 *     LdrpAccessResourceData
 *     LdrpFindMessageInAlternateModule
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     RtlpFileIsWin32WithRCManifest
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpAccessResourceDataNoMultipleLanguage(
        __int64 BaseOfImage,
        unsigned int *a2,
        unsigned __int64 *a3,
        _DWORD *a4)
{
  __int64 v5; // rbx
  bool v7; // si
  char *v8; // rdi
  char *v9; // r14
  void *v10; // r12
  NTSTATUS v11; // edx
  unsigned __int16 Magic; // ax
  __int64 v13; // rax
  NTSTATUS v14; // esi
  __int64 FileSizeFromLoadAsDataTable; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // r15
  unsigned int *v18; // rdx
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned __int16 v21; // ax
  unsigned int v22; // r8d
  _DWORD *v23; // rax
  unsigned int v24; // r10d
  unsigned int v25; // r9d
  unsigned int v26; // edx
  unsigned int v27; // edx
  PIMAGE_NT_HEADERS v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rdi
  _IMAGE_NT_HEADERS64 *v32; // r8
  unsigned int v33; // r11d
  unsigned int v34; // r9d
  unsigned int PointerToSymbolTable; // ecx
  __int64 v36; // r9
  _DWORD *v37; // rdx
  unsigned int v38; // r10d
  unsigned int v39; // r8d
  unsigned int v40; // ecx
  char *v41; // rdx
  __int64 VirtualAddress; // r9
  _DWORD *v43; // rdx
  unsigned int NumberOfSections; // r10d
  unsigned int v45; // r8d
  unsigned int v46; // ecx
  int v47; // eax
  unsigned __int16 v48; // cx
  int v49; // ecx
  PIMAGE_NT_HEADERS v51; // [rsp+40h] [rbp-E8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp-E0h] BYREF
  char *v53; // [rsp+50h] [rbp-D8h]
  __int64 v54; // [rsp+58h] [rbp-D0h]
  int v55; // [rsp+60h] [rbp-C8h]
  int v56; // [rsp+64h] [rbp-C4h]
  unsigned int j; // [rsp+68h] [rbp-C0h]
  unsigned int i; // [rsp+6Ch] [rbp-BCh]
  PIMAGE_NT_HEADERS v59; // [rsp+70h] [rbp-B8h] BYREF
  int v60; // [rsp+78h] [rbp-B0h]
  _DWORD *v61; // [rsp+80h] [rbp-A8h]
  _DWORD *v62; // [rsp+88h] [rbp-A0h]
  _IMAGE_NT_HEADERS64 *v63; // [rsp+90h] [rbp-98h]
  __int64 v64; // [rsp+98h] [rbp-90h]
  unsigned __int64 v65; // [rsp+A0h] [rbp-88h]
  _DWORD *v66; // [rsp+A8h] [rbp-80h]
  char *v67; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v68; // [rsp+B8h] [rbp-70h]
  __int128 MemoryInformation; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v70; // [rsp+D0h] [rbp-58h]
  __int128 v71; // [rsp+E0h] [rbp-48h]
  char *v72; // [rsp+130h] [rbp+8h]

  v72 = (char *)BaseOfImage;
  v5 = BaseOfImage;
  v51 = (PIMAGE_NT_HEADERS)BaseOfImage;
  v7 = 1;
  v8 = (char *)BaseOfImage;
  v68 = BaseOfImage;
  OutHeaders = 0LL;
  v9 = 0LL;
  v53 = 0LL;
  if ( (BaseOfImage & 3) != 0 )
  {
    v7 = (BaseOfImage & 1) == 0;
    v8 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v68 = BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v10 = (void *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
  v11 = RtlImageNtHeaderEx(1u, v8, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_11;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) > 2 )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        if ( v7 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v9 = &v8[VirtualAddress];
          v53 = &v8[VirtualAddress];
          v11 = 0;
        }
        else
        {
          v55 = 0;
          v61 = 0LL;
          v43 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          v61 = v43;
          NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
          v45 = 0;
          v55 = 0;
          while ( v45 < NumberOfSections )
          {
            v46 = v43[3];
            if ( (unsigned int)VirtualAddress >= v46 && (unsigned int)VirtualAddress < v43[4] + v46 )
            {
              if ( v43 )
              {
                v9 = &v8[(unsigned int)v43[5] - (unsigned __int64)(unsigned int)v43[3] + VirtualAddress];
              }
              break;
            }
            v43 += 10;
            v61 = v43;
            v55 = ++v45;
          }
          v53 = v9;
          v47 = 0;
          if ( !v9 )
          {
            v47 = -1073741811;
          }
          v11 = v47;
          v5 = (__int64)v72;
        }
      }
      else
      {
        v11 = STATUS_NOT_IMPLEMENTED;
      }
      goto LABEL_10;
    }
  }
  else if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 2 )
  {
    v13 = OutHeaders->OptionalHeader.DataDirectory[2].VirtualAddress;
    if ( (_DWORD)v13 )
    {
      if ( v7 || (unsigned int)v13 < OutHeaders->OptionalHeader.SizeOfHeaders )
      {
        v9 = &v8[v13];
        v53 = &v8[v13];
        v11 = 0;
      }
      else
      {
        v9 = (char *)RtlAddressInSectionTable(OutHeaders, v8, v13);
        v53 = v9;
        v49 = 0;
        if ( !v9 )
        {
          v49 = -1073741811;
        }
        v11 = v49;
      }
    }
    else
    {
      v11 = STATUS_NOT_IMPLEMENTED;
    }
    goto LABEL_10;
  }
  v11 = STATUS_INVALID_PARAMETER;
LABEL_10:
  v10 = (void *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
LABEL_11:
  if ( v11 < 0 )
  {
    v9 = 0LL;
  }
  v53 = v9;
  v67 = v9;
  if ( !v9 )
  {
    return 3221225609LL;
  }
  v14 = 0;
  FileSizeFromLoadAsDataTable = 0LL;
  v54 = 0LL;
  v59 = 0LL;
  RtlImageNtHeaderEx(1u, v10, 0LL, &v59);
  if ( v59 )
  {
    if ( (v5 & 1) != 0 )
    {
      FileSizeFromLoadAsDataTable = LdrpGetFileSizeFromLoadAsDataTable(v5, v16);
      v54 = FileSizeFromLoadAsDataTable;
      if ( !FileSizeFromLoadAsDataTable )
      {
        MemoryInformation = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        v14 = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                v10,
                MemoryRegionInformation,
                &MemoryInformation,
                0x30uLL,
                0LL);
        if ( v14 < 0 )
        {
          v14 = STATUS_INVALID_VIEW_SIZE;
        }
        else
        {
          FileSizeFromLoadAsDataTable = v70;
          v54 = v70;
        }
      }
    }
    else
    {
      v48 = v59->OptionalHeader.Magic;
      if ( v48 == 267 )
      {
        FileSizeFromLoadAsDataTable = v59->OptionalHeader.SizeOfImage;
        v54 = FileSizeFromLoadAsDataTable;
      }
      else if ( v48 == 523 )
      {
        FileSizeFromLoadAsDataTable = v59->OptionalHeader.SizeOfImage;
        v54 = FileSizeFromLoadAsDataTable;
      }
      else
      {
        FileSizeFromLoadAsDataTable = 0LL;
        v54 = 0LL;
        v14 = STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    v17 = BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
  }
  else
  {
    v14 = STATUS_INVALID_IMAGE_FORMAT;
    v17 = (unsigned __int64)v10;
  }
  v64 = FileSizeFromLoadAsDataTable;
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  v65 = v17;
  v18 = a2 + 4;
  if ( (unsigned __int64)a2 < v17 || v18 < a2 )
  {
    return (unsigned int)-1073741701;
  }
  v19 = v17;
  if ( !FileSizeFromLoadAsDataTable )
  {
    goto LABEL_26;
  }
  if ( (unsigned __int64)v18 > v17 + FileSizeFromLoadAsDataTable )
  {
    return (unsigned int)-1073741701;
  }
  v19 = (unsigned __int64)v51 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_26:
  v14 = 0;
  v20 = 0;
  v60 = 0;
  if ( (v5 & 3) != 0 )
  {
    if ( (v5 & 1) != 0 )
    {
      v20 = 1;
      v60 = 1;
    }
    v5 = v19;
    v72 = (char *)v19;
  }
  if ( v20 == 1 )
  {
    v51 = 0LL;
    RtlImageNtHeaderEx(1u, (PVOID)v5, 0LL, &v51);
    OutHeaders = v51;
    if ( !v51 )
    {
      return (unsigned int)-1073741687;
    }
    v21 = v51->OptionalHeader.Magic;
    if ( v21 == 267 )
    {
      v22 = v51->OptionalHeader.DataDirectory[0].VirtualAddress;
    }
    else
    {
      if ( v21 != 523 )
      {
        return (unsigned int)-1073741687;
      }
      v22 = v51->OptionalHeader.DataDirectory[2].VirtualAddress;
    }
    if ( v22 )
    {
      v59 = (PIMAGE_NT_HEADERS)(v5 + v22 - (_QWORD)v9);
      i = 0;
      v66 = 0LL;
      v23 = (_DWORD *)((char *)&v51->OptionalHeader.Magic + v51->FileHeader.SizeOfOptionalHeader);
      v66 = v23;
      v24 = v51->FileHeader.NumberOfSections;
      v25 = 0;
      for ( i = 0; ; i = v25 )
      {
        if ( v25 >= v24 )
        {
          return (unsigned int)-1073741687;
        }
        v26 = v23[3];
        if ( v22 >= v26 && v22 < v23[4] + v26 )
        {
          break;
        }
        v23 += 10;
        v66 = v23;
        ++v25;
      }
      if ( !v23 )
      {
        return (unsigned int)-1073741687;
      }
      v27 = *a2;
      if ( *a2 > v23[2] )
      {
        v31 = (unsigned int)v23[3];
        j = 0;
        v63 = 0LL;
        v32 = (_IMAGE_NT_HEADERS64 *)((char *)&OutHeaders->OptionalHeader + OutHeaders->FileHeader.SizeOfOptionalHeader);
        v63 = v32;
        v33 = OutHeaders->FileHeader.NumberOfSections;
        v34 = 0;
        for ( j = 0; ; j = v34 )
        {
          if ( v34 >= v33 )
          {
            return (unsigned int)-1073741687;
          }
          PointerToSymbolTable = v32->FileHeader.PointerToSymbolTable;
          if ( v27 >= PointerToSymbolTable && v27 < v32->FileHeader.NumberOfSymbols + PointerToSymbolTable )
          {
            break;
          }
          v32 = (_IMAGE_NT_HEADERS64 *)((char *)v32 + 40);
          v63 = v32;
          ++v34;
        }
        v51 = v32;
        if ( !v32 )
        {
          return (unsigned int)-1073741687;
        }
        v36 = v32->FileHeader.PointerToSymbolTable;
        v56 = 0;
        v62 = 0LL;
        v37 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
        v62 = v37;
        v38 = OutHeaders->FileHeader.NumberOfSections;
        v39 = 0;
        v56 = 0;
        while ( v39 < v38 )
        {
          v40 = v37[3];
          if ( (unsigned int)v36 >= v40 && (unsigned int)v36 < v37[4] + v40 )
          {
            if ( v37 )
            {
              v5 = (__int64)v72;
              v41 = &v72[(unsigned int)v37[5] - (unsigned __int64)(unsigned int)v37[3] + v36];
              goto LABEL_66;
            }
            break;
          }
          v37 += 10;
          v62 = v37;
          v56 = ++v39;
        }
        v41 = 0LL;
        v5 = (__int64)v72;
LABEL_66:
        v28 = (PIMAGE_NT_HEADERS)&v67[v51->FileHeader.PointerToSymbolTable - v31 - (_QWORD)v41 + (_QWORD)v59];
        FileSizeFromLoadAsDataTable = v64;
        v17 = v65;
      }
      else
      {
        v5 = (__int64)v72;
        v28 = v59;
        FileSizeFromLoadAsDataTable = v64;
        v17 = v65;
      }
      goto LABEL_43;
    }
    return (unsigned int)-1073741687;
  }
  v28 = 0LL;
LABEL_43:
  if ( !a3 )
  {
    goto LABEL_49;
  }
  v29 = v5 + *a2 - (_QWORD)v28;
  v30 = v29 + a2[1];
  if ( v29 >= v17 && v30 >= v29 && (!FileSizeFromLoadAsDataTable || v30 <= v17 + FileSizeFromLoadAsDataTable) )
  {
    *a3 = v29;
LABEL_49:
    if ( a4 )
    {
      *a4 = a2[1];
    }
    return (unsigned int)v14;
  }
  return (unsigned int)-1073741701;
}
