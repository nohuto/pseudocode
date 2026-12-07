/*
 * XREFs of LdrLoadAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     GetOverlayFilePathUsingChecksum
 *     LdrFindEntryForAddress
 *     LdrpCnvrtShortToLongFileName
 *     LdrpGetFileDriverStoreRoot
 *     LdrpGetFromMUIMemCache
 *     LdrpGetLoadAsEntry
 *     LdrpGetRcConfig
 *     LdrpLogMapAndVerifyResourceFileFailure
 *     LdrpMapResourceFile
 *     LdrpQuerySxSMUIFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     LdrpVerifyAlternateResourceModuleEx
 *     memmove
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap
 *     RtlAppendUnicodeToString
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 *     wcslen
 *     wcsrchr
 *     ZwQueryVirtualMemory
 */

NTSTATUS LdrLoadAlternateResourceModuleEx(
        PVOID DllHandle,
        LANGID LanguageId,
        PVOID *BaseAddress,
        SIZE_T *Size,
        ULONG Flags)
{
  LCID v7; // edi
  unsigned int v9; // r12d
  PVOID EntryPointActivationContext; // r15
  _DWORD *v11; // rax
  ULONG v13; // eax
  PVOID Heap; // r15
  int v15; // r15d
  __int64 v16; // rax
  ULONG_PTR v17; // r8
  wchar_t *v18; // rax
  wchar_t *v19; // rcx
  __int64 v20; // rax
  PVOID v21; // rax
  int EntryForAddress; // eax
  wchar_t *v23; // rax
  ULONG_PTR v24; // rax
  const wchar_t *Buffer; // rcx
  __int64 v26; // r12
  unsigned int v27; // eax
  unsigned __int64 v28; // rax
  const wchar_t *v29; // rcx
  char *v30; // rax
  unsigned __int16 v31; // r12
  size_t v32; // rax
  int v33; // eax
  int v34; // ecx
  size_t v35; // rax
  ULONG_PTR v36; // r8
  int v37; // eax
  __int16 v38; // r12
  unsigned __int16 v39; // cx
  unsigned __int16 v40; // r12
  bool v41; // cf
  int v42; // r12d
  char v43; // dl
  unsigned __int16 v44; // r15
  unsigned __int16 MaximumLength; // r12
  size_t v46; // rax
  void *v47; // rax
  int v48; // ecx
  size_t v49; // rax
  void *v50; // rdx
  int v51; // eax
  unsigned __int64 v52; // r12
  wchar_t *v53; // r15
  __int64 v54; // rdx
  _DWORD *RcConfig; // rax
  NTSTATUS OverlayFilePathUsingChecksum; // eax
  wchar_t *v57; // r12
  size_t v58; // rax
  _BYTE *v59; // rcx
  size_t v60; // rax
  __int64 v61; // rax
  wchar_t *i; // rcx
  __int64 v63; // rax
  int v64; // edx
  _BYTE *v65; // rax
  unsigned __int8 *v66; // rax
  size_t v67; // rax
  ULONG_PTR v68; // r8
  int v69; // eax
  __int16 v70; // r12
  _BYTE *v71; // r15
  __int64 v72; // rdx
  __int64 v73; // rax
  unsigned int v74; // r15d
  _BYTE *v75; // rax
  size_t v76; // rax
  unsigned __int16 v77; // r12
  int v78; // eax
  wchar_t *v79; // rax
  __int64 v80; // r12
  unsigned int Length; // edx
  unsigned int v82; // eax
  PLDR_DATA_TABLE_ENTRY v83; // r15
  unsigned __int8 *v84; // rcx
  unsigned __int8 *v85; // rcx
  unsigned __int8 *v86; // rcx
  char v87; // [rsp+40h] [rbp-AE8h]
  NTSTATUS v88; // [rsp+44h] [rbp-AE4h]
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp-AE0h] BYREF
  ULONG v90; // [rsp+50h] [rbp-AD8h]
  PLDR_DATA_TABLE_ENTRY Entry; // [rsp+58h] [rbp-AD0h] BYREF
  PVOID v92; // [rsp+60h] [rbp-AC8h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-AC0h] BYREF
  unsigned __int64 v94; // [rsp+78h] [rbp-AB0h]
  wchar_t *String; // [rsp+80h] [rbp-AA8h]
  PVOID v96; // [rsp+88h] [rbp-AA0h]
  void *v97; // [rsp+90h] [rbp-A98h] BYREF
  PLDR_DATA_TABLE_ENTRY v98; // [rsp+98h] [rbp-A90h] BYREF
  SIZE_T Sizea; // [rsp+A0h] [rbp-A88h] BYREF
  UNICODE_STRING StringToFind; // [rsp+A8h] [rbp-A80h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+B8h] [rbp-A70h] BYREF
  ULONG_PTR v102; // [rsp+C8h] [rbp-A60h] BYREF
  ULONG v103; // [rsp+D0h] [rbp-A58h]
  PVOID BaseAddressa; // [rsp+D8h] [rbp-A50h]
  PVOID v105; // [rsp+E0h] [rbp-A48h] BYREF
  size_t v106; // [rsp+E8h] [rbp-A40h]
  __int128 v107; // [rsp+F0h] [rbp-A38h] BYREF
  PCUNICODE_STRING v108; // [rsp+100h] [rbp-A28h] BYREF
  PVOID v109; // [rsp+108h] [rbp-A20h]
  UNICODE_STRING v110; // [rsp+110h] [rbp-A18h] BYREF
  wchar_t *v111[2]; // [rsp+120h] [rbp-A08h] BYREF
  __int128 v112; // [rsp+130h] [rbp-9F8h]
  __int128 v113; // [rsp+140h] [rbp-9E8h]
  _QWORD v114[2]; // [rsp+150h] [rbp-9D8h] BYREF
  __int128 v115; // [rsp+160h] [rbp-9C8h]
  __int128 v116; // [rsp+170h] [rbp-9B8h]
  __int128 v117; // [rsp+180h] [rbp-9A8h]
  __int64 v118; // [rsp+190h] [rbp-998h]
  UNICODE_STRING v119; // [rsp+1A0h] [rbp-988h] BYREF
  wchar_t Str[352]; // [rsp+1B0h] [rbp-978h] BYREF
  char v121; // [rsp+470h] [rbp-6B8h] BYREF
  _WORD v122[352]; // [rsp+4B0h] [rbp-678h] BYREF
  char v123; // [rsp+770h] [rbp-3B8h] BYREF
  char v124[704]; // [rsp+820h] [rbp-308h] BYREF

  v7 = LanguageId;
  v102 = 0LL;
  Destination = 0LL;
  v90 = 0;
  ReturnLength = 0LL;
  v9 = 0;
  v109 = 0LL;
  v98 = 0LL;
  v110 = 0LL;
  v119 = 0LL;
  v108 = 0LL;
  v114[0] = 72LL;
  v114[1] = 1LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v87 = 0;
  v105 = 0LL;
  BaseAddressa = 0LL;
  EntryPointActivationContext = 0LL;
  v92 = 0LL;
  String = (wchar_t *)v124;
  Sizea = 0x1000002BELL;
  if ( !DllHandle || !LanguageId || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, LanguageId, &v98, 4);
  if ( v11 == (_DWORD *)-1LL )
  {
    v13 = Flags & 0x400000;
    v103 = Flags & 0x400000;
    if ( (Flags & 0x400000) == 0 )
    {
      *BaseAddress = 0LL;
      return STATUS_MUI_FILE_NOT_LOADED;
    }
  }
  else
  {
    if ( v11 )
    {
      *BaseAddress = v11;
      if ( Size )
      {
        *Size = (SIZE_T)v98;
      }
      return 0;
    }
    v13 = Flags & 0x400000;
    v103 = Flags & 0x400000;
  }
  v97 = 0LL;
  if ( v13 )
  {
    goto LABEL_14;
  }
  Entry = 0LL;
  *(_OWORD *)v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  if ( ((unsigned __int8)DllHandle & 3) == 0 )
  {
    EntryForAddress = LdrFindEntryForAddress(DllHandle, &Entry);
    LODWORD(v96) = EntryForAddress;
    if ( EntryForAddress >= 0 )
    {
      Length = Entry->FullDllName.Length;
      v82 = Length - Entry->BaseDllName.Length;
      v90 = v82;
      if ( v82 <= Length && v82 < 0x2BE )
      {
        v83 = Entry;
        memmove(Str, Entry->FullDllName.Buffer, v82);
        Buffer = v83->BaseDllName.Buffer;
        ReturnLength = (ULONG_PTR)Buffer;
        v9 = v83->BaseDllName.Length;
        EntryPointActivationContext = v83->EntryPointActivationContext;
        v92 = EntryPointActivationContext;
        goto LABEL_199;
      }
      EntryForAddress = -2147483643;
    }
LABEL_32:
    Buffer = 0LL;
    goto LABEL_33;
  }
  EntryForAddress = LdrpGetLoadAsEntry((__int64)DllHandle, v111);
  LODWORD(v96) = EntryForAddress;
  if ( EntryForAddress < 0 )
  {
    goto LABEL_32;
  }
  v23 = wcsrchr(v111[1], 0x5Cu);
  if ( !v23 )
  {
    EntryForAddress = -1073741767;
    goto LABEL_32;
  }
  v24 = (ULONG_PTR)(v23 + 1);
  Buffer = (const wchar_t *)v24;
  ReturnLength = v24;
  v26 = -1LL;
  do
  {
    ++v26;
  }
  while ( *(_WORD *)(v24 + 2 * v26) );
  v9 = 2 * v26;
  v27 = 2 * ((__int64)(v24 - (unsigned __int64)v111[1]) >> 1);
  v90 = v27;
  if ( v27 >= 0x2BE )
  {
    EntryForAddress = -2147483643;
    goto LABEL_33;
  }
  memmove(Str, v111[1], v27);
  Buffer = (const wchar_t *)ReturnLength;
  if ( *((_QWORD *)&v113 + 1) != -1LL )
  {
    EntryPointActivationContext = (PVOID)*((_QWORD *)&v113 + 1);
    v92 = (PVOID)*((_QWORD *)&v113 + 1);
    EntryForAddress = (int)v96;
    goto LABEL_33;
  }
LABEL_199:
  EntryForAddress = (int)v96;
LABEL_33:
  if ( EntryForAddress >= 0 )
  {
    goto LABEL_34;
  }
LABEL_14:
  ReturnLength = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x2BEuLL);
  v96 = Heap;
  if ( !Heap )
  {
LABEL_23:
    v15 = -1073741801;
    goto LABEL_191;
  }
  v15 = ZwQueryVirtualMemory(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          DllHandle,
          MemoryMappedFilenameInformation,
          Heap,
          0x2BEuLL,
          &ReturnLength);
  if ( v15 >= 0 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(*((_QWORD *)v96 + 1) + 2 * v16) );
    v17 = 2 * v16 + 2;
    ReturnLength = v17;
    if ( v17 >= 0x2BE )
    {
      v15 = -2147483643;
      goto LABEL_191;
    }
    memmove(Str, *((const void **)v96 + 1), v17);
    v18 = wcsrchr(Str, 0x5Cu);
    if ( !v18 )
    {
      v15 = -1073741767;
      goto LABEL_191;
    }
    v19 = v18 + 1;
    Entry = (PLDR_DATA_TABLE_ENTRY)(v18 + 1);
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v19[v20] );
    v94 = (unsigned int)(2 * v20);
    v106 = v94 + 2;
    v21 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v94 + 2);
    BaseAddressa = v21;
    if ( v21 )
    {
      memmove(v21, Entry, v106);
      v9 = v94;
      v90 = 2 * (((char *)Entry - (char *)Str) >> 1);
      v87 = 1;
      goto LABEL_191;
    }
    goto LABEL_23;
  }
LABEL_191:
  if ( v96 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v96);
  }
  v88 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_107;
  }
  Buffer = (const wchar_t *)BaseAddressa;
  ReturnLength = (ULONG_PTR)BaseAddressa;
  EntryPointActivationContext = v92;
LABEL_34:
  v28 = v90 & 0xFFFFFFFE;
  if ( v28 >= 0x2BE )
  {
    _report_rangecheckfailure();
  }
  *(wchar_t *)((char *)Str + v28) = 0;
  if ( wcsrchr(Buffer, 0x7Eu) && (int)LdrpCnvrtShortToLongFileName(Str, (const WCHAR *)ReturnLength, &v105) >= 0 )
  {
    v29 = (const wchar_t *)v105;
    ReturnLength = (ULONG_PTR)v105;
    v80 = -1LL;
    do
    {
      ++v80;
    }
    while ( *((_WORD *)v105 + v80) );
    v9 = 2 * v80;
  }
  else
  {
    v29 = (const wchar_t *)ReturnLength;
  }
  *(_QWORD *)&StringToFind.Length = 0LL;
  StringToFind.Buffer = 0LL;
  *(_QWORD *)&LocaleName.Length = 0LL;
  LocaleName.Buffer = 0LL;
  v110.Buffer = v122;
  *(_DWORD *)&v110.Length = 46006272;
  if ( (unsigned __int64)v9 + 12 > 0x3C )
  {
    v30 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v9 + 10);
    v109 = v30;
    if ( !v30 )
    {
      v15 = -1073741801;
      goto LABEL_106;
    }
    v31 = 2 * (v9 + 5);
    EntryPointActivationContext = v92;
    v29 = (const wchar_t *)ReturnLength;
  }
  else
  {
    v30 = &v121;
    v31 = 60;
  }
  StringToFind.MaximumLength = v31;
  StringToFind.Buffer = (wchar_t *)v30;
  LODWORD(v96) = 0;
  if ( v29 )
  {
    v32 = wcslen(v29);
    if ( v32 > 0x7FFE )
    {
      v34 = -1073741562;
      LOWORD(v33) = 0;
      LODWORD(v96) = 0;
    }
    else
    {
      v33 = 2 * v32;
      v34 = 0;
      LODWORD(v96) = v33;
    }
    if ( v34 < 0 )
    {
      goto LABEL_229;
    }
    v90 = (unsigned __int16)v33;
    LODWORD(Entry) = v31;
    if ( (unsigned __int16)v33 > (unsigned int)v31 )
    {
      goto LABEL_229;
    }
    memmove(StringToFind.Buffer, (const void *)ReturnLength, (unsigned __int16)v33);
    if ( v90 + 1 < (unsigned int)Entry )
    {
      StringToFind.Buffer[(unsigned __int64)(unsigned __int16)v96 >> 1] = 0;
    }
  }
  v90 = Flags & 0x1000000;
  if ( (Flags & 0x1000000) == 0 )
  {
    v35 = wcslen(L".mui");
    if ( v35 > 0x7FFE )
    {
      v37 = -1073741562;
      v36 = 0LL;
    }
    else
    {
      v36 = 2 * v35;
      v37 = 0;
    }
    ReturnLength = v36;
    if ( v37 >= 0 )
    {
      LODWORD(Entry) = v31;
      v38 = (__int16)v96;
      if ( (unsigned __int16)v96 + (unsigned int)(unsigned __int16)v36 <= (unsigned int)Entry )
      {
        v94 = (unsigned __int64)&StringToFind.Buffer[(unsigned __int64)(unsigned __int16)v96 >> 1];
        memmove((void *)v94, L".mui", (unsigned __int16)v36);
        v39 = ReturnLength;
        v40 = ReturnLength + v38;
        v41 = (unsigned int)v40 + 1 < (unsigned int)Entry;
        goto LABEL_53;
      }
    }
LABEL_229:
    v15 = -1073741789;
    goto LABEL_106;
  }
  v67 = wcslen(L".mun");
  if ( v67 > 0x7FFE )
  {
    v69 = -1073741562;
    v68 = 0LL;
  }
  else
  {
    v68 = 2 * v67;
    v69 = 0;
  }
  ReturnLength = v68;
  if ( v69 < 0 )
  {
    goto LABEL_229;
  }
  LODWORD(Entry) = v31;
  v70 = (__int16)v96;
  if ( (unsigned __int16)v96 + (unsigned int)(unsigned __int16)v68 > (unsigned int)Entry )
  {
    goto LABEL_229;
  }
  v94 = (unsigned __int64)&StringToFind.Buffer[(unsigned __int64)(unsigned __int16)v96 >> 1];
  memmove((void *)v94, L".mun", (unsigned __int16)v68);
  v39 = ReturnLength;
  v40 = ReturnLength + v70;
  v41 = (unsigned int)v40 + 1 < (unsigned int)Entry;
LABEL_53:
  StringToFind.Length = v40;
  if ( v41 )
  {
    *(_WORD *)(v94 + 2 * ((unsigned __int64)v39 >> 1)) = 0;
  }
  if ( EntryPointActivationContext )
  {
    RtlActivateActivationContextUnsafeFast((__int64)v114, (__int64)EntryPointActivationContext);
  }
  v42 = LdrpQuerySxSMUIFile(&StringToFind, v7, &v110, &v119, &v108);
  if ( EntryPointActivationContext )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)v114);
  }
  if ( v42 < 0 )
  {
    v43 = 0;
  }
  else
  {
    v43 = 1;
    Destination.Buffer = v108->Buffer;
    Destination.Length = v108->Length;
    Destination.MaximumLength = v108->MaximumLength;
  }
  if ( v43 )
  {
    HIDWORD(Sizea) = 0;
LABEL_143:
    v57 = String;
    goto LABEL_144;
  }
  Destination.Buffer = v122;
  v44 = 0;
  *(_DWORD *)&Destination.Length = 46006272;
  MaximumLength = 702;
  if ( !v90 )
  {
    v46 = wcslen(Str);
    if ( v46 > 0x7FFE )
    {
      v48 = -1073741562;
      v47 = 0LL;
    }
    else
    {
      v47 = (void *)(2 * v46);
      v48 = 0;
    }
    v92 = v47;
    if ( v48 >= 0 && (unsigned __int16)v47 <= 0x2BEu )
    {
      memmove(v122, Str, (unsigned __int16)v47);
      v44 = (unsigned __int16)v92;
      Destination.Length = (unsigned __int16)v92;
      if ( (unsigned int)(unsigned __int16)v92 + 1 < 0x2BE )
      {
        v122[(unsigned __int64)(unsigned __int16)v92 >> 1] = 0;
      }
    }
    goto LABEL_69;
  }
  v61 = -1LL;
  do
  {
    ++v61;
  }
  while ( Str[v61] );
  for ( i = (wchar_t *)&v119.Buffer + (unsigned int)v61 + 2; i > Str; --i )
  {
    if ( *i == 92 )
    {
      break;
    }
  }
  if ( i <= Str )
  {
    v15 = -1073741686;
LABEL_106:
    v88 = v15;
LABEL_107:
    v57 = String;
    goto LABEL_108;
  }
  i[1] = 0;
  v76 = wcslen(Str);
  if ( v76 > 0x7FFE )
  {
    v78 = -1073741562;
    v77 = 0;
  }
  else
  {
    v77 = 2 * v76;
    v78 = 0;
  }
  if ( v78 >= 0 && v77 <= 0x2BEu )
  {
    memmove(v122, Str, v77);
    Destination.Length = v77;
    if ( (unsigned int)v77 + 1 < 0x2BE )
    {
      v122[(unsigned __int64)v77 >> 1] = 0;
    }
  }
  RtlAppendUnicodeToString(&Destination, L"SystemResources\\");
  MaximumLength = Destination.MaximumLength;
  v44 = Destination.Length;
LABEL_69:
  if ( v90 )
  {
    goto LABEL_81;
  }
  LocaleName.Buffer = (wchar_t *)&v123;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(v7, &LocaleName, 2u, 0) < 0 )
  {
    v15 = -1073741811;
    goto LABEL_106;
  }
  if ( LocaleName.Length )
  {
    if ( v44 + (unsigned int)LocaleName.Length <= MaximumLength )
    {
      v106 = (size_t)&Destination.Buffer[(unsigned __int64)v44 >> 1];
      v94 = LocaleName.Length;
      memmove((void *)v106, LocaleName.Buffer, LocaleName.Length);
      v44 += LocaleName.Length;
      Destination.Length = v44;
      if ( (unsigned int)v44 + 1 < MaximumLength )
      {
        *(_WORD *)(v106 + 2 * (v94 >> 1)) = 0;
      }
    }
  }
  v49 = wcslen(L"\\");
  if ( v49 > 0x7FFE )
  {
    v50 = 0LL;
    v51 = -1073741562;
  }
  else
  {
    v50 = (void *)(2 * v49);
    v51 = 0;
  }
  v92 = v50;
  if ( v51 >= 0 )
  {
    LODWORD(Entry) = MaximumLength;
    if ( v44 + (unsigned int)(unsigned __int16)v50 <= MaximumLength )
    {
      v94 = (unsigned __int64)&Destination.Buffer[(unsigned __int64)v44 >> 1];
      v52 = (unsigned __int16)v50;
      memmove((void *)v94, L"\\", (unsigned __int16)v50);
      Destination.Length = (_WORD)v92 + v44;
      if ( (unsigned int)(unsigned __int16)((_WORD)v92 + v44) + 1 < (unsigned int)Entry )
      {
        *(_WORD *)(v94 + 2 * (v52 >> 1)) = 0;
      }
    }
  }
LABEL_81:
  v53 = StringToFind.Buffer;
  RtlAppendUnicodeToString(&Destination, StringToFind.Buffer);
  if ( v90 )
  {
    goto LABEL_143;
  }
  RcConfig = LdrpGetRcConfig(DllHandle, v54, 0, 1);
  if ( !RcConfig )
  {
    goto LABEL_143;
  }
  v94 = (unsigned __int64)(RcConfig + 7);
  OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                   LocaleName.Buffer,
                                   Destination.Buffer,
                                   v53,
                                   (__int64)(RcConfig + 7),
                                   (unsigned int *)&Sizea,
                                   v124);
  if ( OverlayFilePathUsingChecksum == STATUS_BUFFER_TOO_SMALL )
  {
    v79 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)Sizea);
    v57 = v79;
    String = v79;
    if ( v79 )
    {
      OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                       LocaleName.Buffer,
                                       Destination.Buffer,
                                       StringToFind.Buffer,
                                       v94,
                                       (unsigned int *)&Sizea,
                                       (char *)v79);
    }
    else
    {
      OverlayFilePathUsingChecksum = STATUS_BUFFER_TOO_SMALL;
    }
  }
  else
  {
    v57 = String;
  }
  if ( OverlayFilePathUsingChecksum >= 0 )
  {
    *(_QWORD *)&v107 = 0LL;
    *((_QWORD *)&v107 + 1) = v57;
    if ( !v57 )
    {
LABEL_89:
      ReturnLength = 0LL;
      v92 = 0LL;
      Entry = 0LL;
      v98 = 0LL;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v59 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      else
      {
        v59 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v59 & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v85 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
        }
        else
        {
          v85 = (_BYTE *)(&SharedUserData + 900);
        }
        LdrpTraceLoadMUIDll((unsigned __int16 *)&v107, *v85);
      }
      v15 = LdrpMapResourceFile((__int64)DllHandle, &v107, v87, (HANDLE *)&ReturnLength, &v92, (ULONG_PTR *)&Entry);
      if ( v15 >= 0 )
      {
        v94 = (unsigned __int64)v92 | 1;
        if ( LdrpVerifyAlternateResourceModuleEx(
               DllHandle,
               (void *)((unsigned __int64)v92 | 1),
               (unsigned __int16 *)&v107,
               LocaleName.Buffer,
               Flags,
               2) )
        {
          v102 = ReturnLength;
          v98 = Entry;
          v97 = (void *)v94;
        }
        else
        {
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v92);
          NtClose((HANDLE)ReturnLength);
          v15 = -1073020926;
        }
      }
      v88 = v15;
      if ( v15 >= 0 )
      {
        *(_QWORD *)&Destination.Length = 0LL;
        Destination.Buffer = v57;
        if ( v57 )
        {
          v60 = wcslen(v57);
          if ( v60 <= 0x7FFE )
          {
            Destination.Length = 2 * v60;
            Destination.MaximumLength = 2 * v60 + 2;
          }
        }
        goto LABEL_108;
      }
      if ( v15 != -1073741766 && v15 != -1073741772 )
      {
        LdrpLogMapAndVerifyResourceFileFailure(v15, (unsigned __int16 *)&v107, v87, Flags, &LocaleName.Length);
      }
      goto LABEL_144;
    }
    v58 = wcslen(v57);
    if ( v58 <= 0x7FFE )
    {
      LOWORD(v107) = 2 * v58;
      WORD1(v107) = 2 * v58 + 2;
      goto LABEL_89;
    }
  }
LABEL_144:
  v71 = (_BYTE *)(&SharedUserData + 901);
  ReturnLength = 0LL;
  v92 = 0LL;
  Entry = 0LL;
  v102 = 0LL;
  v98 = 0LL;
  v97 = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v71 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v71 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v84 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v84 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(&Destination.Length, *v84);
  }
  v15 = LdrpMapResourceFile(
          (__int64)DllHandle,
          (__int128 *)&Destination,
          v87,
          (HANDLE *)&ReturnLength,
          &v92,
          (ULONG_PTR *)&Entry);
  if ( v15 >= 0 )
  {
    v94 = (unsigned __int64)v92 | 1;
    if ( LdrpVerifyAlternateResourceModuleEx(
           DllHandle,
           (void *)((unsigned __int64)v92 | 1),
           &Destination.Length,
           LocaleName.Buffer,
           Flags,
           SHIDWORD(Sizea)) )
    {
      v102 = ReturnLength;
      v98 = Entry;
      v97 = (void *)v94;
    }
    else
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v92);
      NtClose((HANDLE)ReturnLength);
      v15 = -1073020926;
    }
  }
  v88 = v15;
  if ( v90 || v15 != -1073741772 && v15 != -1073741766 || !LdrpGetFileDriverStoreRoot((unsigned __int64)Str, v72, v122) )
  {
    goto LABEL_108;
  }
  Destination.Buffer = v122;
  v73 = -1LL;
  do
  {
    ++v73;
  }
  while ( v122[v73] );
  Destination.Length = 2 * v73;
  Destination.MaximumLength = 702;
  RtlAppendUnicodeToString(&Destination, L"\\");
  v74 = LocaleName.Length;
  if ( LocaleName.Length )
  {
    if ( Destination.Length + (unsigned int)LocaleName.Length <= Destination.MaximumLength )
    {
      v94 = (unsigned __int64)&Destination.Buffer[(unsigned __int64)Destination.Length >> 1];
      memmove((void *)v94, LocaleName.Buffer, LocaleName.Length);
      Destination.Length += v74;
      if ( (unsigned int)Destination.Length + 1 < Destination.MaximumLength )
      {
        *(_WORD *)(v94 + 2 * ((unsigned __int64)v74 >> 1)) = 0;
      }
    }
  }
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeToString(&Destination, StringToFind.Buffer);
  ReturnLength = 0LL;
  v92 = 0LL;
  Entry = 0LL;
  v102 = 0LL;
  v98 = 0LL;
  v97 = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v75 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v75 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v75 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v86 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v86 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(&Destination.Length, *v86);
  }
  v15 = LdrpMapResourceFile(
          (__int64)DllHandle,
          (__int128 *)&Destination,
          v87,
          (HANDLE *)&ReturnLength,
          &v92,
          (ULONG_PTR *)&Entry);
  if ( v15 >= 0 )
  {
    v94 = (unsigned __int64)v92 | 1;
    if ( !LdrpVerifyAlternateResourceModuleEx(
            DllHandle,
            (void *)((unsigned __int64)v92 | 1),
            &Destination.Length,
            LocaleName.Buffer,
            Flags,
            SHIDWORD(Sizea)) )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v92);
      NtClose((HANDLE)ReturnLength);
      v15 = -1073020926;
      v88 = STATUS_MUI_INVALID_FILE;
      goto LABEL_108;
    }
    v102 = ReturnLength;
    v98 = Entry;
    v97 = (void *)v94;
  }
  v88 = v15;
LABEL_108:
  v63 = (__int64)v97;
  if ( !v97 )
  {
    v63 = -1LL;
  }
  v97 = (void *)v63;
  if ( v15 != -1073741659 && v15 != -1073741801 && v15 != -1073741523 )
  {
    v64 = 33;
    if ( !v103 )
    {
      v64 = 1;
    }
    LdrpSetAlternateResourceModuleHandle((__int64)DllHandle, &v97, (HANDLE *)&v102, 0LL, v7, v64, v15, (__int64)v98);
  }
  if ( v97 == (void *)-1LL )
  {
    *BaseAddress = 0LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v65 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v65 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v65 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v66 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v66 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll(&Destination.Length, *v66);
    }
    *BaseAddress = v97;
    if ( Size )
    {
      *Size = (SIZE_T)v98;
    }
    v15 = 0;
    v88 = 0;
  }
  if ( BaseAddressa )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
    v15 = v88;
  }
  if ( v105 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v105);
    v15 = v88;
  }
  if ( v109 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v109);
    v15 = v88;
  }
  if ( v57 && v124 != (char *)v57 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
    return v88;
  }
  return v15;
}
