/*
 * XREFs of LdrpSnapModule
 * Callers:
 *     LdrpMapAndSnapDependency
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     CompatCachepLookupCdb
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpCheckRedirection
 *     LdrpDoPostSnapWork
 *     LdrpFreeReplacedModule
 *     LdrpGenericExceptionFilter
 *     LdrpHandlePendingModuleReplaced
 *     LdrpLoadDependentModuleInternal
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpReportError
 *     memset$thunk$772440563353939046
 *     NtUnmapViewOfSection
 *     RtlAddressInSectionTable
 *     RtlCharToInteger
 *     RtlFreeHeap
 *     RtlImageNtHeaderEx
 *     RtlpSysVolFree
 *     RtlpxLookupFunctionTable
 *     strrchr
 */

__int64 __fastcall LdrpSnapModule(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rdi
  __int64 v3; // rdx
  char *v4; // r8
  int appended; // r12d
  unsigned int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 *v13; // r13
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // bl
  char *v17; // rdi
  char *v18; // rsi
  NTSTATUS v19; // eax
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  __int64 v22; // rax
  PVOID *v23; // rcx
  char *v24; // rbx
  char *v25; // r9
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 *v28; // r13
  __int64 v29; // rax
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rsi
  char *v32; // rbx
  unsigned __int16 *v33; // r13
  int v34; // r8d
  int v35; // r11d
  int v36; // r10d
  unsigned __int8 *v37; // rax
  char *v38; // rdx
  unsigned __int8 v39; // cl
  int v40; // eax
  int v41; // eax
  __int64 v42; // rcx
  unsigned __int64 *v43; // rcx
  __int64 v44; // rdi
  unsigned __int64 v45; // rbx
  char *v46; // r13
  PIMAGE_NT_HEADERS v47; // r15
  __int64 v48; // r14
  char *v49; // rax
  unsigned __int16 v50; // si
  int v51; // eax
  unsigned __int64 ImageBase; // r14
  unsigned int Size; // r12d
  bool v54; // bl
  char *v55; // rsi
  char *v56; // rdi
  NTSTATUS v57; // eax
  unsigned __int16 v58; // ax
  __int64 v59; // rax
  char *v60; // rsi
  int v61; // r11d
  int v62; // r10d
  int k; // eax
  int v64; // eax
  int v65; // r9d
  __int64 v66; // r8
  char *v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int8 v69; // al
  int v70; // eax
  ULONG v71; // eax
  void *v72; // rbx
  __int64 v73; // r9
  unsigned int *v74; // r8
  unsigned int j; // r10d
  __int64 v76; // rdx
  __int64 SizeOfHeapCommit_low; // r8
  unsigned int *v78; // rdx
  unsigned int i; // r10d
  __int64 v80; // r9
  char v81; // cl
  ULONG v82; // ebx
  int v83; // ebx
  void *v84; // rdx
  __int64 v86; // rax
  unsigned __int16 *v87; // r13
  int v88; // eax
  char *v89; // rdx
  __int64 v90; // rbx
  int v91; // [rsp+40h] [rbp-278h]
  unsigned __int64 v92; // [rsp+48h] [rbp-270h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-268h] BYREF
  unsigned int SizeOfHeapCommit_high; // [rsp+58h] [rbp-260h]
  __int64 v95; // [rsp+60h] [rbp-258h]
  __int128 v96; // [rsp+68h] [rbp-250h] BYREF
  __int64 v97; // [rsp+78h] [rbp-240h]
  int v98; // [rsp+80h] [rbp-238h]
  ULONG Value; // [rsp+84h] [rbp-234h] BYREF
  int v100; // [rsp+88h] [rbp-230h]
  unsigned int v101; // [rsp+8Ch] [rbp-22Ch]
  unsigned int v102; // [rsp+90h] [rbp-228h]
  __int64 v103; // [rsp+98h] [rbp-220h]
  unsigned __int64 *v104; // [rsp+A0h] [rbp-218h]
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+A8h] [rbp-210h] BYREF
  unsigned __int16 *v106; // [rsp+B0h] [rbp-208h]
  PVOID v107; // [rsp+B8h] [rbp-200h]
  char *v108; // [rsp+C0h] [rbp-1F8h]
  PVOID BaseAddress; // [rsp+C8h] [rbp-1F0h] BYREF
  unsigned __int64 v110; // [rsp+D0h] [rbp-1E8h]
  __int64 v111; // [rsp+D8h] [rbp-1E0h]
  char *v112; // [rsp+E0h] [rbp-1D8h]
  __int64 *v113; // [rsp+E8h] [rbp-1D0h]
  __int64 v114; // [rsp+F0h] [rbp-1C8h]
  char *v115; // [rsp+F8h] [rbp-1C0h]
  __int64 v116; // [rsp+100h] [rbp-1B8h]
  char *v117; // [rsp+108h] [rbp-1B0h]
  char *v118; // [rsp+110h] [rbp-1A8h]
  __int64 v119; // [rsp+118h] [rbp-1A0h]
  char *v120; // [rsp+120h] [rbp-198h]
  __int64 v121; // [rsp+128h] [rbp-190h]
  UNICODE_STRING OriginalName; // [rsp+130h] [rbp-188h] BYREF
  __int16 v123; // [rsp+140h] [rbp-178h] BYREF
  char v124[254]; // [rsp+142h] [rbp-176h] BYREF
  _QWORD v125[8]; // [rsp+240h] [rbp-78h] BYREF

  v1 = a1;
  v111 = a1;
  v121 = a1;
  SizeOfHeapCommit_high = 0;
  v92 = 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  v103 = v2;
  v116 = *(_QWORD *)(v2 + 48);
  v106 = (unsigned __int16 *)(v2 + 72);
  LdrpLogDllState(v116, v2 + 72, 0x14A6u);
  LdrpHandlePendingModuleReplaced(v1);
  memset_thunk_772440563353939046(v125, 0, 0x40uLL);
  v98 = 0;
  appended = 0;
  v91 = 0;
  v101 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v1 + 128);
    if ( v6 >= *(_DWORD *)(v1 + 104) )
    {
      if ( appended >= 0 )
      {
        appended = LdrpDoPostSnapWork(v1, v3, (__int64)v4);
        if ( appended >= 0 )
        {
          LdrpLogDllState(*(_QWORD *)(v2 + 48), v2 + 72, 0x14A7u);
          *(_DWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = 5;
        }
      }
      goto LABEL_164;
    }
    v7 = v6;
    v8 = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 8LL * v6);
    v9 = v8;
    v95 = v8;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 176);
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 32) & 0x80000) == 0 && *(_QWORD *)(v10 + 56) != v8 )
        {
          v9 = *(_QWORD *)(v10 + 56);
          v95 = v9;
          *(_QWORD *)(v10 + 56) = v8;
        }
      }
    }
    v11 = *(_QWORD **)(*(_QWORD *)(v1 + 88) + 8 * v7);
    if ( v11 != (_QWORD *)v9 )
    {
      LdrpFreeReplacedModule(v11);
      *(_QWORD *)(*(_QWORD *)(v1 + 88) + 8 * v7) = v9;
    }
    v12 = *(_QWORD *)(v1 + 136);
    v3 = *(unsigned int *)(v12 + 20 * v7);
    v13 = (unsigned __int64 *)(v116 + v3);
    v14 = (unsigned __int64 *)(v116 + *(unsigned int *)(v12 + 20 * v7 + 16));
    v104 = v14;
    if ( !(_DWORD)v3 || (unsigned int)v3 > *(_DWORD *)(v2 + 64) )
    {
      v13 = v14;
    }
    if ( v9 )
    {
      break;
    }
LABEL_52:
    ++*(_DWORD *)(v1 + 128);
  }
  v15 = *(_QWORD *)(v9 + 48);
  v107 = (PVOID)v15;
  v16 = 1;
  v17 = (char *)v15;
  OutHeaders = 0LL;
  v18 = 0LL;
  if ( (v15 & 3) != 0 )
  {
    v17 = (char *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
    v16 = (v15 & 1) == 0;
  }
  v19 = RtlImageNtHeaderEx(1u, v17, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_19;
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
        if ( v16 || (unsigned int)SizeOfHeapCommit_low < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v18 = &v17[SizeOfHeapCommit_low];
          v19 = 0;
        }
        else
        {
          v78 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          for ( i = 0; i < OutHeaders->FileHeader.NumberOfSections; ++i )
          {
            v80 = v78[3];
            if ( (unsigned int)SizeOfHeapCommit_low >= (unsigned int)v80
              && (unsigned int)SizeOfHeapCommit_low < (unsigned int)v80 + v78[4] )
            {
              v18 = &v17[v78[5] - v80 + SizeOfHeapCommit_low];
              break;
            }
            v78 += 10;
          }
          v19 = 0;
          if ( !v18 )
          {
            v19 = STATUS_INVALID_PARAMETER;
          }
          appended = v91;
        }
      }
      else
      {
        v19 = STATUS_NOT_IMPLEMENTED;
      }
      goto LABEL_19;
    }
  }
  else if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
    if ( (_DWORD)VirtualAddress )
    {
      SizeOfHeapCommit_high = OutHeaders->OptionalHeader.DataDirectory[0].Size;
      if ( v16 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
      {
        v18 = &v17[VirtualAddress];
        v19 = 0;
      }
      else
      {
        v18 = (char *)RtlAddressInSectionTable(OutHeaders, v17, VirtualAddress);
        v19 = 0;
        if ( !v18 )
        {
          v19 = STATUS_INVALID_PARAMETER;
        }
      }
    }
    else
    {
      v19 = STATUS_NOT_IMPLEMENTED;
    }
    goto LABEL_19;
  }
  v19 = STATUS_INVALID_PARAMETER;
LABEL_19:
  v4 = 0LL;
  if ( v19 >= 0 )
  {
    v4 = v18;
  }
  v108 = v4;
  if ( !v4 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      3394LL,
      "LdrpSnapModule",
      0,
      "DLL \"%wZ\" does not contain an export table\n",
      v95 + 72);
    appended = -1073741701;
    goto LABEL_164;
  }
  v22 = 0LL;
  v23 = (PVOID *)v125;
  v24 = (char *)v107;
  do
  {
    if ( !*v23 )
    {
      break;
    }
    if ( v107 == *v23 )
    {
      break;
    }
    v22 = (unsigned int)(v22 + 1);
    ++v23;
  }
  while ( (unsigned int)v22 < 8 );
  if ( (_DWORD)v22 == 8 || !v125[v22] )
  {
    if ( qword_1801F0508 && (dword_1801F04EC & 1) == 0 )
    {
      v96 = 0LL;
      v97 = 0LL;
      if ( (unsigned __int64)v107 < *((_QWORD *)&xmmword_1801ED440 + 1)
        || (unsigned __int64)v107 >= *((_QWORD *)&xmmword_1801ED440 + 1)
                                   + (unsigned __int64)(unsigned int)qword_1801ED450 )
      {
        RtlpxLookupFunctionTable(v107, (char **)&v96);
        v4 = v108;
      }
      else
      {
        v96 = xmmword_1801ED440;
        v97 = qword_1801ED450;
      }
      if ( *((char **)&v96 + 1) != v24 )
      {
        goto LABEL_173;
      }
    }
    v81 = v98;
    v125[v98] = v24;
    v98 = (v81 + 1) & 7;
  }
  v25 = &v4[SizeOfHeapCommit_high];
  v115 = v25;
  v3 = (__int64)&v24[*((unsigned int *)v4 + 7)];
  v114 = v3;
  v26 = *((_DWORD *)v4 + 6);
  v102 = v26;
  v117 = &v24[*((unsigned int *)v4 + 8)];
  v118 = &v24[*((unsigned int *)v4 + 9)];
  v27 = *(unsigned int *)(v1 + 132);
  v28 = (__int64 *)&v13[v27];
  v104 = (unsigned __int64 *)((char *)v104 + v27 * 8);
  while ( 1 )
  {
    v113 = v28;
    v29 = *v28;
    if ( !*v28 )
    {
      *(_DWORD *)(v1 + 132) = 0;
      v2 = v103;
      goto LABEL_52;
    }
    appended = -1073741702;
    v91 = -1073741702;
    v30 = (unsigned __int64)v29 >> 63;
    v110 = (unsigned __int64)v29 >> 63;
    v31 = -4530927LL;
    v112 = 0LL;
    if ( v29 < 0 )
    {
      v101 = (unsigned __int16)v29;
      v41 = (unsigned __int16)v29 - *((_DWORD *)v4 + 4);
      goto LABEL_42;
    }
    v32 = (char *)(*(_QWORD *)(v103 + 48) + (unsigned int)v29);
    v33 = (unsigned __int16 *)(v32 + 2);
    v112 = v32 + 2;
    if ( (*(_DWORD *)(v1 + 32) & 0x2000000) == 0 )
    {
      goto LABEL_32;
    }
    v86 = LdrpCheckRedirection(v103, v95, v32 + 2);
    v31 = v86;
    if ( v86 == -4530927 )
    {
      break;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      3492LL,
      "LdrpSnapModule",
      2,
      "Import '%s' of DLL '%wZ' is redirected to 0x%p",
      (_BYTE)v32 + 2,
      v106,
      v86);
    appended = 0;
    v91 = 0;
LABEL_46:
    v43 = v104;
    *v104 = v31;
    v28 = v113 + 1;
    v104 = v43 + 1;
    ++*(_DWORD *)(v1 + 132);
    v26 = v102;
    v24 = (char *)v107;
    v4 = v108;
    v3 = v114;
    v25 = v115;
  }
  v26 = v102;
LABEL_32:
  v34 = *(unsigned __int16 *)v32;
  v35 = 0;
  v36 = v26 - 1;
  if ( v34 >= v26 )
  {
    v34 = v36 / 2;
  }
  v24 = (char *)v107;
  while ( 1 )
  {
    if ( v36 < v35 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2298LL,
        "LdrpNameToOrdinal",
        1,
        "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
        (char)v33,
        v107);
      goto LABEL_45;
    }
    v37 = (unsigned __int8 *)v33;
    v38 = (char *)((_BYTE *)v107 + *(unsigned int *)&v117[4 * v34] - (_BYTE *)v33);
    while ( 1 )
    {
      v39 = *v37;
      if ( *v37 != v38[(_QWORD)v37] )
      {
        break;
      }
      ++v37;
      if ( !v39 )
      {
        v40 = 0;
        goto LABEL_40;
      }
    }
    v40 = v39 < (unsigned int)v38[(_QWORD)v37] ? -1 : 1;
LABEL_40:
    if ( !v40 )
    {
      break;
    }
    if ( v40 >= 0 )
    {
      v35 = v34 + 1;
    }
    else
    {
      v36 = v34 - 1;
    }
    v34 = (v35 + v36) / 2;
  }
  v41 = *(unsigned __int16 *)&v118[2 * v34];
  v4 = v108;
  v3 = v114;
  v25 = v115;
LABEL_42:
  if ( (unsigned int)v41 >= *((_DWORD *)v4 + 5) )
  {
    goto LABEL_45;
  }
  _mm_lfence();
  v42 = *(unsigned int *)(v3 + 4LL * v41);
  if ( !(_DWORD)v42 )
  {
    appended = -1073741702;
    goto LABEL_45;
  }
  v31 = (unsigned __int64)&v24[v42];
  v120 = &v24[v42];
  appended = 0;
  v91 = 0;
  if ( &v24[v42] <= v4 || v31 >= (unsigned __int64)v25 )
  {
LABEL_45:
    if ( appended >= 0 )
    {
      goto LABEL_46;
    }
    if ( appended == -1073741702 || appended == -1073741515 )
    {
      if ( (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v103 + 80), 128)
        || (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v95 + 80), 128) )
      {
        v90 = v95;
        v87 = v106;
        LdrpLogLoadFailureEtwEvent(v106, (unsigned __int16 *)(v95 + 72), 1, &LoadFailure, 0);
        LdrpLogLoadFailureEtwEvent(v87, (unsigned __int16 *)(v90 + 72), 1, &LoadFailureOperational, 1);
      }
      else
      {
        v87 = v106;
      }
      if ( (_BYTE)v30 )
      {
        v88 = -1073741512;
        appended = -1073741512;
        v89 = (char *)v101;
      }
      else
      {
        appended = -1073741511;
        v88 = -1073741511;
        v89 = v112;
      }
      LdrpReportError((__int128 *)v87, v89, v88);
      v83 = 1;
      goto LABEL_165;
    }
LABEL_164:
    v83 = 1;
LABEL_165:
    v84 = *(void **)(v1 + 192);
    if ( v84 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v84);
      *(_QWORD *)(v1 + 192) = 0LL;
    }
    if ( appended < 0 )
    {
      v83 = 0;
    }
    if ( !v83 )
    {
      LdrpLogError(appended, 25, 0, v1);
    }
    return (unsigned int)appended;
  }
  v44 = v95;
  v45 = (unsigned __int64)&v24[v42];
  v96 = 0LL;
  v46 = 0LL;
  Value = 0;
  v100 = 0;
  v47 = 0LL;
  OutHeaders = 0LL;
  v48 = *(_QWORD *)(v103 + 176);
  v119 = v48;
  appended = 0;
  BaseAddress = 0LL;
  while ( 1 )
  {
    v49 = strrchr((const char *)v45, 46);
    if ( v49 )
    {
      if ( (unsigned __int64)&v49[-v45] > 0xFFFF )
      {
        v45 = *((_QWORD *)&v96 + 1);
        v50 = v96;
      }
      else
      {
        *((_QWORD *)&v96 + 1) = v45;
        v50 = (_WORD)v49 - v45;
        LOWORD(v96) = (_WORD)v49 - v45;
        WORD1(v96) = (_WORD)v49 - v45;
        if ( v49[1] != 35 )
        {
          v46 = v49 + 1;
LABEL_60:
          v51 = 1;
          goto LABEL_61;
        }
        if ( RtlCharToInteger(v49 + 2, 0, &Value) >= 0 )
        {
          v46 = 0LL;
          goto LABEL_60;
        }
      }
    }
    else
    {
      v45 = *((_QWORD *)&v96 + 1);
      v50 = v96;
    }
    appended = -1073741701;
    v51 = 0;
LABEL_61:
    if ( !v51 )
    {
      goto LABEL_104;
    }
    if ( v50 == 5 && (*(_DWORD *)v45 | 0x20202020) == 0x6C64746E && (*(_BYTE *)(v45 + 4) | 0x20) == 0x6C )
    {
      v47 = (PIMAGE_NT_HEADERS)LdrpNtDllDataTableEntry;
      OutHeaders = (PIMAGE_NT_HEADERS)LdrpNtDllDataTableEntry;
    }
    else
    {
      *(_DWORD *)(&OriginalName.MaximumLength + 1) = 0;
      memset_thunk_772440563353939046(v124, 0, 0xFEuLL);
      OriginalName.Buffer = (wchar_t *)&v123;
      *(_DWORD *)&OriginalName.Length = 0x1000000;
      v123 = 0;
      appended = LdrpAppendAnsiStringToFilenameBuffer(&OriginalName.Length, (const ANSI_STRING *)&v96);
      if ( appended >= 0 )
      {
        appended = LdrpLoadDependentModuleInternal(
                     (const void **)&OriginalName,
                     v48,
                     v44,
                     1,
                     (__int64 **)&OutHeaders,
                     &BaseAddress);
        v47 = OutHeaders;
      }
      if ( appended < 0 )
      {
        v47 = 0LL;
        OutHeaders = 0LL;
        **(_DWORD **)(v48 + 40) = appended;
      }
      if ( &v123 != (__int16 *)OriginalName.Buffer )
      {
        RtlpSysVolFree(OriginalName.Buffer);
      }
      OriginalName.Buffer = (wchar_t *)&v123;
      *(_DWORD *)&OriginalName.Length = 0x1000000;
      v123 = 0;
      if ( appended < 0 || appended == 259 )
      {
        goto LABEL_104;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v103 + 176) + 32LL) & 0x2000000) != 0 )
    {
      if ( v46 )
      {
        v45 = LdrpCheckRedirection(v103, (__int64)v47, v46);
        v92 = v45;
        if ( v45 != -4530927LL )
        {
          appended = 0;
          goto LABEL_107;
        }
      }
    }
    ImageBase = v47->OptionalHeader.ImageBase;
    Size = 0;
    v54 = 1;
    v55 = (char *)ImageBase;
    NtHeaders = 0LL;
    v56 = 0LL;
    if ( (ImageBase & 3) != 0 )
    {
      v55 = (char *)(ImageBase & 0xFFFFFFFFFFFFFFFCuLL);
      v54 = (ImageBase & 1) == 0;
    }
    v57 = RtlImageNtHeaderEx(1u, v55, 0LL, &NtHeaders);
    if ( NtHeaders )
    {
      v58 = NtHeaders->OptionalHeader.Magic;
      if ( v58 == 267 )
      {
        if ( !HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapReserve) )
        {
          goto LABEL_127;
        }
        v73 = LODWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( (_DWORD)v73 )
        {
          Size = HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
          if ( v54 || (unsigned int)v73 < NtHeaders->OptionalHeader.SizeOfHeaders )
          {
            v56 = &v55[v73];
            v57 = 0;
          }
          else
          {
            v74 = (unsigned int *)((char *)&NtHeaders->OptionalHeader.Magic + NtHeaders->FileHeader.SizeOfOptionalHeader);
            for ( j = 0; j < NtHeaders->FileHeader.NumberOfSections; ++j )
            {
              v76 = v74[3];
              if ( (unsigned int)v73 >= (unsigned int)v76 && (unsigned int)v73 < (unsigned int)v76 + v74[4] )
              {
                v56 = &v55[v74[5] - v76 + v73];
                break;
              }
              v74 += 10;
            }
            v57 = 0;
            if ( !v56 )
            {
              v57 = STATUS_INVALID_PARAMETER;
            }
            v47 = OutHeaders;
          }
        }
        else
        {
          v57 = STATUS_NOT_IMPLEMENTED;
        }
      }
      else
      {
        if ( v58 != 523 || !NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
        {
LABEL_127:
          v57 = STATUS_INVALID_PARAMETER;
          goto LABEL_85;
        }
        v59 = NtHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
        if ( (_DWORD)v59 )
        {
          Size = NtHeaders->OptionalHeader.DataDirectory[0].Size;
          if ( v54 || (unsigned int)v59 < NtHeaders->OptionalHeader.SizeOfHeaders )
          {
            v56 = &v55[v59];
            v57 = 0;
          }
          else
          {
            v56 = (char *)RtlAddressInSectionTable(NtHeaders, v55, v59);
            v57 = 0;
            if ( !v56 )
            {
              v57 = STATUS_INVALID_PARAMETER;
            }
          }
        }
        else
        {
          v57 = STATUS_NOT_IMPLEMENTED;
        }
      }
    }
LABEL_85:
    v60 = 0LL;
    if ( v57 >= 0 )
    {
      v60 = v56;
    }
    if ( !v60 )
    {
      goto LABEL_184;
    }
    if ( v46 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        838LL,
        "LdrpGetProcedureAddress",
        2,
        "Locating procedure \"%s\" by name\n",
        (char)v46);
      v61 = 0;
      v62 = *((_DWORD *)v60 + 6) - 1;
      for ( k = v62; ; k = v61 + v62 )
      {
        v64 = k / 2;
        v65 = v64;
        if ( v62 < v61 )
        {
          break;
        }
        v66 = v64;
        v67 = v46;
        v68 = ImageBase + *(unsigned int *)(ImageBase + *((unsigned int *)v60 + 8) + 4LL * v64) - (_QWORD)v46;
        while ( 1 )
        {
          v69 = *v67;
          if ( *v67 != v67[v68] )
          {
            break;
          }
          ++v67;
          if ( !v69 )
          {
            v70 = 0;
            goto LABEL_95;
          }
        }
        v70 = v69 < (unsigned __int8)v67[v68] ? -1 : 1;
LABEL_95:
        if ( !v70 )
        {
          v71 = *(unsigned __int16 *)(ImageBase + *((unsigned int *)v60 + 9) + 2 * v66);
          goto LABEL_97;
        }
        if ( v70 >= 0 )
        {
          v61 = v65 + 1;
        }
        else
        {
          v62 = v65 - 1;
        }
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2298LL,
        "LdrpNameToOrdinal",
        1,
        "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
        (char)v46,
        ImageBase);
LABEL_184:
      appended = -1073741702;
      goto LABEL_104;
    }
    v82 = Value;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      856LL,
      "LdrpGetProcedureAddress",
      2,
      "Loading procedure 0x%lx by ordinal\n",
      Value);
    if ( !v82 )
    {
      appended = -1073741811;
      goto LABEL_104;
    }
    v71 = v82 - *((_DWORD *)v60 + 4);
LABEL_97:
    if ( v71 >= *((_DWORD *)v60 + 5) )
    {
      break;
    }
    v45 = ImageBase + *(unsigned int *)(ImageBase + *((unsigned int *)v60 + 7) + 4LL * (int)v71);
    v92 = v45;
    if ( v45 < (unsigned __int64)v60 || v45 >= (unsigned __int64)&v60[Size] )
    {
      appended = 0;
      v72 = (void *)v47->OptionalHeader.ImageBase;
      if ( qword_1801F0508 && (dword_1801F04EC & 1) == 0 )
      {
        v96 = 0LL;
        v97 = 0LL;
        if ( (unsigned __int64)v72 < *((_QWORD *)&xmmword_1801ED440 + 1)
          || (unsigned __int64)v72 >= *((_QWORD *)&xmmword_1801ED440 + 1)
                                    + (unsigned __int64)(unsigned int)qword_1801ED450 )
        {
          RtlpxLookupFunctionTable(v72, (char **)&v96);
        }
        else
        {
          v96 = xmmword_1801ED440;
          v97 = qword_1801ED450;
        }
        if ( *((void **)&v96 + 1) != v72 )
        {
LABEL_173:
          __fastfail(0x18u);
        }
      }
LABEL_104:
      v45 = v92;
      goto LABEL_105;
    }
    if ( ++v100 == 32 )
    {
      appended = -1073741701;
      goto LABEL_105;
    }
    v44 = (__int64)v47;
    v48 = v119;
    appended = 0;
  }
  v45 = v92;
  if ( v46 )
  {
    appended = -1073741511;
  }
  else
  {
    appended = -1073741512;
  }
LABEL_105:
  if ( BaseAddress )
  {
    RtlFreeHeap(LdrpHeap, 0, BaseAddress);
  }
LABEL_107:
  v91 = appended;
  if ( appended != 259 )
  {
    LOBYTE(v30) = v110;
    v1 = v111;
    if ( appended < 0 )
    {
      v31 = (unsigned __int64)v120;
    }
    else
    {
      v31 = v45;
    }
    goto LABEL_45;
  }
  return 0LL;
}
