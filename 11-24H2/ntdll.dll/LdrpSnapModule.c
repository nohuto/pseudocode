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
  int appended; // r12d
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 *v12; // r13
  unsigned __int64 *v13; // rax
  unsigned __int64 v14; // rax
  bool v15; // bl
  char *v16; // rdi
  char *v17; // rsi
  NTSTATUS v18; // eax
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  char *v21; // r8
  __int64 v22; // rax
  PVOID *v23; // rcx
  char *v24; // rbx
  char *v25; // r9
  char *v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 *v29; // r13
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rsi
  char *v33; // rbx
  unsigned __int16 *v34; // r13
  int v35; // r8d
  int v36; // r11d
  int v37; // r10d
  unsigned __int8 *v38; // rax
  char *v39; // rdx
  unsigned __int8 v40; // cl
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  unsigned __int64 *v44; // rcx
  __int64 v45; // rdi
  unsigned __int64 v46; // rbx
  char *v47; // r13
  PIMAGE_NT_HEADERS v48; // r15
  __int64 v49; // r14
  char *v50; // rax
  unsigned __int16 v51; // si
  int v52; // eax
  unsigned __int64 ImageBase; // r14
  unsigned int Size; // r12d
  bool v55; // bl
  char *v56; // rsi
  char *v57; // rdi
  NTSTATUS v58; // eax
  unsigned __int16 v59; // ax
  __int64 v60; // rax
  char *v61; // rsi
  int v62; // r11d
  int v63; // r10d
  int k; // eax
  int v65; // eax
  int v66; // r9d
  __int64 v67; // r8
  char *v68; // rcx
  unsigned __int64 v69; // rdx
  unsigned __int8 v70; // al
  int v71; // eax
  ULONG v72; // eax
  void *v73; // rbx
  __int64 v74; // r9
  unsigned int *v75; // r8
  unsigned int j; // r10d
  __int64 v77; // rdx
  __int64 SizeOfHeapCommit_low; // r8
  unsigned int *v79; // rdx
  unsigned int i; // r10d
  __int64 v81; // r9
  char v82; // cl
  ULONG v83; // ebx
  int v84; // ebx
  void *v85; // rdx
  __int64 v87; // rax
  unsigned __int16 *v88; // r13
  int v89; // eax
  char *v90; // rdx
  __int64 v91; // rbx
  int v92; // [rsp+40h] [rbp-278h]
  unsigned __int64 v93; // [rsp+48h] [rbp-270h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-268h] BYREF
  unsigned int SizeOfHeapCommit_high; // [rsp+58h] [rbp-260h]
  __int64 v96; // [rsp+60h] [rbp-258h]
  __int128 v97; // [rsp+68h] [rbp-250h] BYREF
  __int64 v98; // [rsp+78h] [rbp-240h]
  int v99; // [rsp+80h] [rbp-238h]
  ULONG Value; // [rsp+84h] [rbp-234h] BYREF
  int v101; // [rsp+88h] [rbp-230h]
  unsigned int v102; // [rsp+8Ch] [rbp-22Ch]
  unsigned int v103; // [rsp+90h] [rbp-228h]
  __int64 v104; // [rsp+98h] [rbp-220h]
  unsigned __int64 *v105; // [rsp+A0h] [rbp-218h]
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+A8h] [rbp-210h] BYREF
  unsigned __int16 *v107; // [rsp+B0h] [rbp-208h]
  PVOID v108; // [rsp+B8h] [rbp-200h]
  char *v109; // [rsp+C0h] [rbp-1F8h]
  PVOID BaseAddress; // [rsp+C8h] [rbp-1F0h] BYREF
  unsigned __int64 v111; // [rsp+D0h] [rbp-1E8h]
  __int64 v112; // [rsp+D8h] [rbp-1E0h]
  char *v113; // [rsp+E0h] [rbp-1D8h]
  __int64 *v114; // [rsp+E8h] [rbp-1D0h]
  char *v115; // [rsp+F0h] [rbp-1C8h]
  char *v116; // [rsp+F8h] [rbp-1C0h]
  __int64 v117; // [rsp+100h] [rbp-1B8h]
  char *v118; // [rsp+108h] [rbp-1B0h]
  char *v119; // [rsp+110h] [rbp-1A8h]
  __int64 v120; // [rsp+118h] [rbp-1A0h]
  char *v121; // [rsp+120h] [rbp-198h]
  __int64 v122; // [rsp+128h] [rbp-190h]
  UNICODE_STRING OriginalName; // [rsp+130h] [rbp-188h] BYREF
  __int16 v124; // [rsp+140h] [rbp-178h] BYREF
  char v125[254]; // [rsp+142h] [rbp-176h] BYREF
  _QWORD v126[8]; // [rsp+240h] [rbp-78h] BYREF

  v1 = a1;
  v112 = a1;
  v122 = a1;
  SizeOfHeapCommit_high = 0;
  v93 = 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  v104 = v2;
  v117 = *(_QWORD *)(v2 + 48);
  v107 = (unsigned __int16 *)(v2 + 72);
  LdrpLogDllState(v117, v2 + 72, 0x14A6u);
  LdrpHandlePendingModuleReplaced(v1);
  memset_thunk_772440563353939046(v126, 0, 0x40uLL);
  v99 = 0;
  appended = 0;
  v92 = 0;
  v102 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 128);
    if ( v4 >= *(_DWORD *)(v1 + 104) )
    {
      if ( appended >= 0 )
      {
        appended = LdrpDoPostSnapWork(v1);
        if ( appended >= 0 )
        {
          LdrpLogDllState(*(_QWORD *)(v2 + 48), v2 + 72, 0x14A7u);
          *(_DWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = 5;
        }
      }
      goto LABEL_164;
    }
    v5 = v4;
    v6 = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 8LL * v4);
    v7 = v6;
    v96 = v6;
    if ( v6 )
    {
      v8 = *(_QWORD *)(v6 + 176);
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 32) & 0x80000) == 0 && *(_QWORD *)(v8 + 56) != v6 )
        {
          v7 = *(_QWORD *)(v8 + 56);
          v96 = v7;
          *(_QWORD *)(v8 + 56) = v6;
        }
      }
    }
    v9 = *(_QWORD **)(*(_QWORD *)(v1 + 88) + 8 * v5);
    if ( v9 != (_QWORD *)v7 )
    {
      LdrpFreeReplacedModule(v9);
      *(_QWORD *)(*(_QWORD *)(v1 + 88) + 8 * v5) = v7;
    }
    v10 = *(_QWORD *)(v1 + 136);
    v11 = *(unsigned int *)(v10 + 20 * v5);
    v12 = (unsigned __int64 *)(v117 + v11);
    v13 = (unsigned __int64 *)(v117 + *(unsigned int *)(v10 + 20 * v5 + 16));
    v105 = v13;
    if ( !(_DWORD)v11 || (unsigned int)v11 > *(_DWORD *)(v2 + 64) )
    {
      v12 = v13;
    }
    if ( v7 )
    {
      break;
    }
LABEL_52:
    ++*(_DWORD *)(v1 + 128);
  }
  v14 = *(_QWORD *)(v7 + 48);
  v108 = (PVOID)v14;
  v15 = 1;
  v16 = (char *)v14;
  OutHeaders = 0LL;
  v17 = 0LL;
  if ( (v14 & 3) != 0 )
  {
    v16 = (char *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
    v15 = (v14 & 1) == 0;
  }
  v18 = RtlImageNtHeaderEx(1u, v16, 0LL, &OutHeaders);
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
        if ( v15 || (unsigned int)SizeOfHeapCommit_low < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v17 = &v16[SizeOfHeapCommit_low];
          v18 = 0;
        }
        else
        {
          v79 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          for ( i = 0; i < OutHeaders->FileHeader.NumberOfSections; ++i )
          {
            v81 = v79[3];
            if ( (unsigned int)SizeOfHeapCommit_low >= (unsigned int)v81
              && (unsigned int)SizeOfHeapCommit_low < (unsigned int)v81 + v79[4] )
            {
              v17 = &v16[v79[5] - v81 + SizeOfHeapCommit_low];
              break;
            }
            v79 += 10;
          }
          v18 = 0;
          if ( !v17 )
          {
            v18 = STATUS_INVALID_PARAMETER;
          }
          appended = v92;
        }
      }
      else
      {
        v18 = STATUS_NOT_IMPLEMENTED;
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
      if ( v15 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
      {
        v17 = &v16[VirtualAddress];
        v18 = 0;
      }
      else
      {
        v17 = (char *)RtlAddressInSectionTable(OutHeaders, v16, VirtualAddress);
        v18 = 0;
        if ( !v17 )
        {
          v18 = STATUS_INVALID_PARAMETER;
        }
      }
    }
    else
    {
      v18 = STATUS_NOT_IMPLEMENTED;
    }
    goto LABEL_19;
  }
  v18 = STATUS_INVALID_PARAMETER;
LABEL_19:
  v21 = 0LL;
  if ( v18 >= 0 )
  {
    v21 = v17;
  }
  v109 = v21;
  if ( !v21 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      3394LL,
      "LdrpSnapModule",
      0,
      "DLL \"%wZ\" does not contain an export table\n",
      v96 + 72);
    appended = -1073741701;
    goto LABEL_164;
  }
  v22 = 0LL;
  v23 = (PVOID *)v126;
  v24 = (char *)v108;
  do
  {
    if ( !*v23 )
    {
      break;
    }
    if ( v108 == *v23 )
    {
      break;
    }
    v22 = (unsigned int)(v22 + 1);
    ++v23;
  }
  while ( (unsigned int)v22 < 8 );
  if ( (_DWORD)v22 == 8 || !v126[v22] )
  {
    if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
    {
      v97 = 0LL;
      v98 = 0LL;
      if ( (unsigned __int64)v108 < *((_QWORD *)&xmmword_1801EC440 + 1)
        || (unsigned __int64)v108 >= *((_QWORD *)&xmmword_1801EC440 + 1)
                                   + (unsigned __int64)(unsigned int)qword_1801EC450 )
      {
        RtlpxLookupFunctionTable(v108, (char **)&v97);
        v21 = v109;
      }
      else
      {
        v97 = xmmword_1801EC440;
        v98 = qword_1801EC450;
      }
      if ( *((char **)&v97 + 1) != v24 )
      {
        goto LABEL_173;
      }
    }
    v82 = v99;
    v126[v99] = v24;
    v99 = (v82 + 1) & 7;
  }
  v25 = &v21[SizeOfHeapCommit_high];
  v116 = v25;
  v26 = &v24[*((unsigned int *)v21 + 7)];
  v115 = v26;
  v27 = *((_DWORD *)v21 + 6);
  v103 = v27;
  v118 = &v24[*((unsigned int *)v21 + 8)];
  v119 = &v24[*((unsigned int *)v21 + 9)];
  v28 = *(unsigned int *)(v1 + 132);
  v29 = (__int64 *)&v12[v28];
  v105 = (unsigned __int64 *)((char *)v105 + v28 * 8);
  while ( 1 )
  {
    v114 = v29;
    v30 = *v29;
    if ( !*v29 )
    {
      *(_DWORD *)(v1 + 132) = 0;
      v2 = v104;
      goto LABEL_52;
    }
    appended = -1073741702;
    v92 = -1073741702;
    v31 = (unsigned __int64)v30 >> 63;
    v111 = (unsigned __int64)v30 >> 63;
    v32 = -4530927LL;
    v113 = 0LL;
    if ( v30 < 0 )
    {
      v102 = (unsigned __int16)v30;
      v42 = (unsigned __int16)v30 - *((_DWORD *)v21 + 4);
      goto LABEL_42;
    }
    v33 = (char *)(*(_QWORD *)(v104 + 48) + (unsigned int)v30);
    v34 = (unsigned __int16 *)(v33 + 2);
    v113 = v33 + 2;
    if ( (*(_DWORD *)(v1 + 32) & 0x2000000) == 0 )
    {
      goto LABEL_32;
    }
    v87 = LdrpCheckRedirection(v104, v96, v33 + 2);
    v32 = v87;
    if ( v87 == -4530927 )
    {
      break;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      3492LL,
      "LdrpSnapModule",
      2,
      "Import '%s' of DLL '%wZ' is redirected to 0x%p",
      (_BYTE)v33 + 2,
      v107,
      v87);
    appended = 0;
    v92 = 0;
LABEL_46:
    v44 = v105;
    *v105 = v32;
    v29 = v114 + 1;
    v105 = v44 + 1;
    ++*(_DWORD *)(v1 + 132);
    v27 = v103;
    v24 = (char *)v108;
    v21 = v109;
    v26 = v115;
    v25 = v116;
  }
  v27 = v103;
LABEL_32:
  v35 = *(unsigned __int16 *)v33;
  v36 = 0;
  v37 = v27 - 1;
  if ( v35 >= v27 )
  {
    v35 = v37 / 2;
  }
  v24 = (char *)v108;
  while ( 1 )
  {
    if ( v37 < v36 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2298LL,
        "LdrpNameToOrdinal",
        1,
        "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
        (char)v34,
        v108);
      goto LABEL_45;
    }
    v38 = (unsigned __int8 *)v34;
    v39 = (char *)((_BYTE *)v108 + *(unsigned int *)&v118[4 * v35] - (_BYTE *)v34);
    while ( 1 )
    {
      v40 = *v38;
      if ( *v38 != v39[(_QWORD)v38] )
      {
        break;
      }
      ++v38;
      if ( !v40 )
      {
        v41 = 0;
        goto LABEL_40;
      }
    }
    v41 = v40 < (unsigned int)v39[(_QWORD)v38] ? -1 : 1;
LABEL_40:
    if ( !v41 )
    {
      break;
    }
    if ( v41 >= 0 )
    {
      v36 = v35 + 1;
    }
    else
    {
      v37 = v35 - 1;
    }
    v35 = (v36 + v37) / 2;
  }
  v42 = *(unsigned __int16 *)&v119[2 * v35];
  v21 = v109;
  v26 = v115;
  v25 = v116;
LABEL_42:
  if ( (unsigned int)v42 >= *((_DWORD *)v21 + 5) )
  {
    goto LABEL_45;
  }
  _mm_lfence();
  v43 = *(unsigned int *)&v26[4 * v42];
  if ( !(_DWORD)v43 )
  {
    appended = -1073741702;
    goto LABEL_45;
  }
  v32 = (unsigned __int64)&v24[v43];
  v121 = &v24[v43];
  appended = 0;
  v92 = 0;
  if ( &v24[v43] <= v21 || v32 >= (unsigned __int64)v25 )
  {
LABEL_45:
    if ( appended >= 0 )
    {
      goto LABEL_46;
    }
    if ( appended == -1073741702 || appended == -1073741515 )
    {
      if ( (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v104 + 80), 128)
        || (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v96 + 80), 128) )
      {
        v91 = v96;
        v88 = v107;
        LdrpLogLoadFailureEtwEvent(v107, (unsigned __int16 *)(v96 + 72), 1, &LoadFailure, 0);
        LdrpLogLoadFailureEtwEvent(v88, (unsigned __int16 *)(v91 + 72), 1, &LoadFailureOperational, 1);
      }
      else
      {
        v88 = v107;
      }
      if ( (_BYTE)v31 )
      {
        v89 = -1073741512;
        appended = -1073741512;
        v90 = (char *)v102;
      }
      else
      {
        appended = -1073741511;
        v89 = -1073741511;
        v90 = v113;
      }
      LdrpReportError((__int128 *)v88, v90, v89);
      v84 = 1;
      goto LABEL_165;
    }
LABEL_164:
    v84 = 1;
LABEL_165:
    v85 = *(void **)(v1 + 192);
    if ( v85 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v85);
      *(_QWORD *)(v1 + 192) = 0LL;
    }
    if ( appended < 0 )
    {
      v84 = 0;
    }
    if ( !v84 )
    {
      LdrpLogError(appended, 25, 0, v1);
    }
    return (unsigned int)appended;
  }
  v45 = v96;
  v46 = (unsigned __int64)&v24[v43];
  v97 = 0LL;
  v47 = 0LL;
  Value = 0;
  v101 = 0;
  v48 = 0LL;
  OutHeaders = 0LL;
  v49 = *(_QWORD *)(v104 + 176);
  v120 = v49;
  appended = 0;
  BaseAddress = 0LL;
  while ( 1 )
  {
    v50 = strrchr((const char *)v46, 46);
    if ( v50 )
    {
      if ( (unsigned __int64)&v50[-v46] > 0xFFFF )
      {
        v46 = *((_QWORD *)&v97 + 1);
        v51 = v97;
      }
      else
      {
        *((_QWORD *)&v97 + 1) = v46;
        v51 = (_WORD)v50 - v46;
        LOWORD(v97) = (_WORD)v50 - v46;
        WORD1(v97) = (_WORD)v50 - v46;
        if ( v50[1] != 35 )
        {
          v47 = v50 + 1;
LABEL_60:
          v52 = 1;
          goto LABEL_61;
        }
        if ( RtlCharToInteger(v50 + 2, 0, &Value) >= 0 )
        {
          v47 = 0LL;
          goto LABEL_60;
        }
      }
    }
    else
    {
      v46 = *((_QWORD *)&v97 + 1);
      v51 = v97;
    }
    appended = -1073741701;
    v52 = 0;
LABEL_61:
    if ( !v52 )
    {
      goto LABEL_104;
    }
    if ( v51 == 5 && (*(_DWORD *)v46 | 0x20202020) == 0x6C64746E && (*(_BYTE *)(v46 + 4) | 0x20) == 0x6C )
    {
      v48 = (PIMAGE_NT_HEADERS)LdrpNtDllDataTableEntry;
      OutHeaders = (PIMAGE_NT_HEADERS)LdrpNtDllDataTableEntry;
    }
    else
    {
      *(_DWORD *)(&OriginalName.MaximumLength + 1) = 0;
      memset_thunk_772440563353939046(v125, 0, 0xFEuLL);
      OriginalName.Buffer = (wchar_t *)&v124;
      *(_DWORD *)&OriginalName.Length = 0x1000000;
      v124 = 0;
      appended = LdrpAppendAnsiStringToFilenameBuffer(&OriginalName.Length, (const ANSI_STRING *)&v97);
      if ( appended >= 0 )
      {
        appended = LdrpLoadDependentModuleInternal(
                     (const void **)&OriginalName,
                     v49,
                     v45,
                     1,
                     (__int64 **)&OutHeaders,
                     &BaseAddress);
        v48 = OutHeaders;
      }
      if ( appended < 0 )
      {
        v48 = 0LL;
        OutHeaders = 0LL;
        **(_DWORD **)(v49 + 40) = appended;
      }
      if ( &v124 != (__int16 *)OriginalName.Buffer )
      {
        RtlpSysVolFree(OriginalName.Buffer);
      }
      OriginalName.Buffer = (wchar_t *)&v124;
      *(_DWORD *)&OriginalName.Length = 0x1000000;
      v124 = 0;
      if ( appended < 0 || appended == 259 )
      {
        goto LABEL_104;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v104 + 176) + 32LL) & 0x2000000) != 0 )
    {
      if ( v47 )
      {
        v46 = LdrpCheckRedirection(v104, (__int64)v48, v47);
        v93 = v46;
        if ( v46 != -4530927LL )
        {
          appended = 0;
          goto LABEL_107;
        }
      }
    }
    ImageBase = v48->OptionalHeader.ImageBase;
    Size = 0;
    v55 = 1;
    v56 = (char *)ImageBase;
    NtHeaders = 0LL;
    v57 = 0LL;
    if ( (ImageBase & 3) != 0 )
    {
      v56 = (char *)(ImageBase & 0xFFFFFFFFFFFFFFFCuLL);
      v55 = (ImageBase & 1) == 0;
    }
    v58 = RtlImageNtHeaderEx(1u, v56, 0LL, &NtHeaders);
    if ( NtHeaders )
    {
      v59 = NtHeaders->OptionalHeader.Magic;
      if ( v59 == 267 )
      {
        if ( !HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapReserve) )
        {
          goto LABEL_127;
        }
        v74 = LODWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( (_DWORD)v74 )
        {
          Size = HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
          if ( v55 || (unsigned int)v74 < NtHeaders->OptionalHeader.SizeOfHeaders )
          {
            v57 = &v56[v74];
            v58 = 0;
          }
          else
          {
            v75 = (unsigned int *)((char *)&NtHeaders->OptionalHeader.Magic + NtHeaders->FileHeader.SizeOfOptionalHeader);
            for ( j = 0; j < NtHeaders->FileHeader.NumberOfSections; ++j )
            {
              v77 = v75[3];
              if ( (unsigned int)v74 >= (unsigned int)v77 && (unsigned int)v74 < (unsigned int)v77 + v75[4] )
              {
                v57 = &v56[v75[5] - v77 + v74];
                break;
              }
              v75 += 10;
            }
            v58 = 0;
            if ( !v57 )
            {
              v58 = STATUS_INVALID_PARAMETER;
            }
            v48 = OutHeaders;
          }
        }
        else
        {
          v58 = STATUS_NOT_IMPLEMENTED;
        }
      }
      else
      {
        if ( v59 != 523 || !NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
        {
LABEL_127:
          v58 = STATUS_INVALID_PARAMETER;
          goto LABEL_85;
        }
        v60 = NtHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
        if ( (_DWORD)v60 )
        {
          Size = NtHeaders->OptionalHeader.DataDirectory[0].Size;
          if ( v55 || (unsigned int)v60 < NtHeaders->OptionalHeader.SizeOfHeaders )
          {
            v57 = &v56[v60];
            v58 = 0;
          }
          else
          {
            v57 = (char *)RtlAddressInSectionTable(NtHeaders, v56, v60);
            v58 = 0;
            if ( !v57 )
            {
              v58 = STATUS_INVALID_PARAMETER;
            }
          }
        }
        else
        {
          v58 = STATUS_NOT_IMPLEMENTED;
        }
      }
    }
LABEL_85:
    v61 = 0LL;
    if ( v58 >= 0 )
    {
      v61 = v57;
    }
    if ( !v61 )
    {
      goto LABEL_184;
    }
    if ( v47 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        838LL,
        "LdrpGetProcedureAddress",
        2,
        "Locating procedure \"%s\" by name\n",
        (char)v47);
      v62 = 0;
      v63 = *((_DWORD *)v61 + 6) - 1;
      for ( k = v63; ; k = v62 + v63 )
      {
        v65 = k / 2;
        v66 = v65;
        if ( v63 < v62 )
        {
          break;
        }
        v67 = v65;
        v68 = v47;
        v69 = ImageBase + *(unsigned int *)(ImageBase + *((unsigned int *)v61 + 8) + 4LL * v65) - (_QWORD)v47;
        while ( 1 )
        {
          v70 = *v68;
          if ( *v68 != v68[v69] )
          {
            break;
          }
          ++v68;
          if ( !v70 )
          {
            v71 = 0;
            goto LABEL_95;
          }
        }
        v71 = v70 < (unsigned __int8)v68[v69] ? -1 : 1;
LABEL_95:
        if ( !v71 )
        {
          v72 = *(unsigned __int16 *)(ImageBase + *((unsigned int *)v61 + 9) + 2 * v67);
          goto LABEL_97;
        }
        if ( v71 >= 0 )
        {
          v62 = v66 + 1;
        }
        else
        {
          v63 = v66 - 1;
        }
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2298LL,
        "LdrpNameToOrdinal",
        1,
        "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
        (char)v47,
        ImageBase);
LABEL_184:
      appended = -1073741702;
      goto LABEL_104;
    }
    v83 = Value;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      856LL,
      "LdrpGetProcedureAddress",
      2,
      "Loading procedure 0x%lx by ordinal\n",
      Value);
    if ( !v83 )
    {
      appended = -1073741811;
      goto LABEL_104;
    }
    v72 = v83 - *((_DWORD *)v61 + 4);
LABEL_97:
    if ( v72 >= *((_DWORD *)v61 + 5) )
    {
      break;
    }
    v46 = ImageBase + *(unsigned int *)(ImageBase + *((unsigned int *)v61 + 7) + 4LL * (int)v72);
    v93 = v46;
    if ( v46 < (unsigned __int64)v61 || v46 >= (unsigned __int64)&v61[Size] )
    {
      appended = 0;
      v73 = (void *)v48->OptionalHeader.ImageBase;
      if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
      {
        v97 = 0LL;
        v98 = 0LL;
        if ( (unsigned __int64)v73 < *((_QWORD *)&xmmword_1801EC440 + 1)
          || (unsigned __int64)v73 >= *((_QWORD *)&xmmword_1801EC440 + 1)
                                    + (unsigned __int64)(unsigned int)qword_1801EC450 )
        {
          RtlpxLookupFunctionTable(v73, (char **)&v97);
        }
        else
        {
          v97 = xmmword_1801EC440;
          v98 = qword_1801EC450;
        }
        if ( *((void **)&v97 + 1) != v73 )
        {
LABEL_173:
          __fastfail(0x18u);
        }
      }
LABEL_104:
      v46 = v93;
      goto LABEL_105;
    }
    if ( ++v101 == 32 )
    {
      appended = -1073741701;
      goto LABEL_105;
    }
    v45 = (__int64)v48;
    v49 = v120;
    appended = 0;
  }
  v46 = v93;
  if ( v47 )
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
  v92 = appended;
  if ( appended != 259 )
  {
    LOBYTE(v31) = v111;
    v1 = v112;
    if ( appended < 0 )
    {
      v32 = (unsigned __int64)v121;
    }
    else
    {
      v32 = v46;
    }
    goto LABEL_45;
  }
  return 0LL;
}
