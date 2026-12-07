/*
 * XREFs of LdrpGetProcedureAddress
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrHotPatchNotify
 *     LdrpApplyPatchImage
 *     LdrpBuildImportRedirection
 *     LdrpCorInitialize
 * Callees:
 *     LdrpLogInternal
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrpGetProcedureAddress(unsigned __int64 BaseOfImage, unsigned __int8 *a2, int a3, char **a4)
{
  int v4; // r14d
  unsigned int SizeOfHeapCommit_high; // r13d
  bool v9; // si
  char *v10; // rbx
  char *v11; // rdi
  unsigned __int16 Magic; // cx
  __int64 VirtualAddress; // rdx
  int v14; // eax
  char *v15; // rbx
  int v16; // edi
  int v17; // r9d
  int i; // eax
  int v19; // eax
  int v20; // r10d
  __int64 v21; // r8
  unsigned __int8 *v22; // rax
  char *v23; // rdx
  unsigned __int8 v24; // cl
  int v25; // eax
  unsigned int v26; // ebp
  char *v27; // rcx
  __int64 SizeOfHeapCommit_low; // r10
  unsigned int v30; // r8d
  unsigned int *v31; // rdx
  __int64 v32; // r9
  unsigned int v33; // r10d
  unsigned int *v34; // r9
  __int64 v35; // r8
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0;
  OutHeaders = 0LL;
  SizeOfHeapCommit_high = 0;
  v9 = 1;
  v10 = (char *)BaseOfImage;
  v11 = 0LL;
  if ( (BaseOfImage & 3) != 0 )
  {
    v10 = (char *)(BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = (BaseOfImage & 1) == 0;
  }
  RtlImageNtHeaderEx(1u, v10, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    return 3221225594LL;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
    {
      SizeOfHeapCommit_low = LODWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
      if ( (_DWORD)SizeOfHeapCommit_low )
      {
        SizeOfHeapCommit_high = HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( !v9 && (unsigned int)SizeOfHeapCommit_low >= OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v30 = 0;
          v31 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          while ( v30 < OutHeaders->FileHeader.NumberOfSections )
          {
            v32 = v31[3];
            if ( (unsigned int)SizeOfHeapCommit_low >= (unsigned int)v32
              && (unsigned int)SizeOfHeapCommit_low < (unsigned int)v32 + v31[4] )
            {
              v11 = &v10[v31[5] - v32 + SizeOfHeapCommit_low];
              if ( v11 )
              {
                goto LABEL_10;
              }
              goto LABEL_42;
            }
            v31 += 10;
            ++v30;
          }
          goto LABEL_42;
        }
        v11 = &v10[SizeOfHeapCommit_low];
        v14 = 0;
      }
      else
      {
        v14 = -1073741822;
      }
      goto LABEL_11;
    }
LABEL_42:
    v14 = -1073741811;
    goto LABEL_11;
  }
  if ( Magic != 523 || !OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    goto LABEL_42;
  }
  VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
  if ( (_DWORD)VirtualAddress )
  {
    SizeOfHeapCommit_high = OutHeaders->OptionalHeader.DataDirectory[0].Size;
    if ( !v9 && (unsigned int)VirtualAddress >= OutHeaders->OptionalHeader.SizeOfHeaders )
    {
      v33 = 0;
      v34 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
      while ( v33 < OutHeaders->FileHeader.NumberOfSections )
      {
        v35 = v34[3];
        if ( (unsigned int)VirtualAddress >= (unsigned int)v35
          && (unsigned int)VirtualAddress < (unsigned int)v35 + v34[4] )
        {
          v11 = &v10[v34[5] - v35 + VirtualAddress];
          if ( v11 )
          {
            goto LABEL_10;
          }
          v14 = -1073741811;
          goto LABEL_11;
        }
        v34 += 10;
        ++v33;
      }
      goto LABEL_42;
    }
    v11 = &v10[VirtualAddress];
LABEL_10:
    v14 = 0;
  }
  else
  {
    v14 = -1073741822;
  }
LABEL_11:
  v15 = 0LL;
  if ( v14 >= 0 )
  {
    v15 = v11;
  }
  if ( !v15 )
  {
    return 3221225594LL;
  }
  if ( a2 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      838LL,
      "LdrpGetProcedureAddress",
      2,
      "Locating procedure \"%s\" by name\n",
      (char)a2);
    v16 = 0;
    v17 = *((_DWORD *)v15 + 6) - 1;
    for ( i = v17; ; i = v16 + v17 )
    {
      v19 = i / 2;
      v20 = v19;
      if ( v17 < v16 )
      {
        break;
      }
      v21 = v19;
      v22 = a2;
      v23 = (char *)(BaseOfImage + *(unsigned int *)(BaseOfImage + *((unsigned int *)v15 + 8) + 4 * v21) - (_QWORD)a2);
      while ( 1 )
      {
        v24 = *v22;
        if ( *v22 != v23[(_QWORD)v22] )
        {
          break;
        }
        ++v22;
        if ( !v24 )
        {
          v25 = 0;
          goto LABEL_21;
        }
      }
      v25 = v24 < (unsigned int)v23[(_QWORD)v22] ? -1 : 1;
LABEL_21:
      if ( !v25 )
      {
        v26 = *(unsigned __int16 *)(BaseOfImage + *((unsigned int *)v15 + 9) + 2 * v21);
        goto LABEL_23;
      }
      if ( v25 >= 0 )
      {
        v16 = v20 + 1;
      }
      else
      {
        v17 = v20 - 1;
      }
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      2298LL,
      "LdrpNameToOrdinal",
      1,
      "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
      (char)a2,
      BaseOfImage);
    return 3221225594LL;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    856LL,
    "LdrpGetProcedureAddress",
    2,
    "Loading procedure 0x%lx by ordinal\n",
    a3);
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v26 = a3 - *((_DWORD *)v15 + 4);
LABEL_23:
  if ( v26 >= *((_DWORD *)v15 + 5) )
  {
    LOBYTE(v4) = a2 != 0LL;
    return (unsigned int)(v4 - 1073741512);
  }
  else
  {
    v27 = (char *)(BaseOfImage + *(unsigned int *)(BaseOfImage + *((unsigned int *)v15 + 7) + 4LL * (int)v26));
    *a4 = v27;
    if ( v27 >= v15 )
    {
      return v27 < &v15[SizeOfHeapCommit_high] ? 0xC000022D : 0;
    }
    else
    {
      return 0LL;
    }
  }
}
