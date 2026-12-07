/*
 * XREFs of LdrpSearchResourceSection_U
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceDirectory_U
 *     LdrFindResourceEx_U
 *     LdrIsResItemExist
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     RtlFindMessage
 *     RtlLoadString
 *     RtlpFileIsWin32WithRCManifest
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResGetMappingSize
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSetThreadPreferredLangList
 *     LdrRscIsTypeExist
 *     NtQueryDefaultLocale
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlImageNtHeaderEx
 *     wcslen
 *     wcsncmp
 */

void __fastcall LdrpSearchResourceSection_U(PVOID BaseOfImage, __int64 a2, unsigned int a3, ULONG a4, __int64 a5)
{
  ULONG v5; // r15d
  __int64 *v6; // r13
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  int v9; // ecx
  char v10; // di
  unsigned __int16 v11; // si
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned __int64 v14; // rdi
  int v15; // eax
  bool v16; // r14
  char *v17; // rsi
  char *v18; // rdi
  NTSTATUS v19; // eax
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r9
  _DWORD *v25; // rdx
  unsigned int NumberOfSections; // r10d
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  PIMAGE_NT_HEADERS v29; // r9
  int CurrentLocale_low; // esi
  int v31; // r14d
  int v32; // eax
  int v33; // ecx
  int v34; // r9d
  __int64 v35; // r12
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned int v39; // r8d
  int v40; // eax
  int *v41; // r14
  PVOID v42; // rdi
  ULONG_PTR v43; // r10
  __int64 v44; // r11
  unsigned int *v45; // rax
  unsigned __int16 i; // si
  unsigned int *v47; // r15
  bool v48; // r8
  char v49; // r13
  int v50; // eax
  int v51; // ecx
  bool v52; // zf
  ULONG_PTR v53; // r13
  bool v54; // r8
  char v55; // si
  int v56; // eax
  int v57; // ecx
  __int64 v58; // rcx
  ULONG_PTR v59; // r8
  __int64 v60; // rax
  __int64 v61; // rdi
  __int64 v62; // rcx
  ULONG_PTR v63; // r8
  __int64 v64; // rax
  __int64 v65; // rdi
  unsigned int v66; // edi
  const wchar_t **v67; // r8
  int v68; // eax
  __int64 v69; // rcx
  unsigned int v70; // edi
  unsigned int **v71; // rsi
  const wchar_t **v72; // r13
  unsigned int v73; // ebx
  const wchar_t *v74; // rax
  const wchar_t *v75; // rax
  int v76; // ecx
  __int64 v77; // r9
  unsigned __int16 *v78; // r9
  unsigned int v79; // ecx
  PVOID Heap; // rax
  __int64 v81; // rdx
  struct _TEB *v82; // rax
  _DWORD *RcConfig; // rax
  __int64 v84; // rcx
  wchar_t *v85; // rcx
  size_t v86; // rax
  __int16 v87; // cx
  int v88; // ecx
  __int64 v89; // r15
  unsigned __int16 *v90; // r15
  unsigned int v91; // ecx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  int v95; // eax
  unsigned int v96; // r8d
  int v97; // eax
  const wchar_t **v98; // r14
  unsigned int v99; // ebx
  unsigned int **v100; // rsi
  signed int v101; // eax
  signed int v102; // r8d
  int v103; // r9d
  int v104; // eax
  __int64 v105; // r9
  unsigned __int16 v106[2]; // [rsp+40h] [rbp-1C8h] BYREF
  int v107; // [rsp+44h] [rbp-1C4h] BYREF
  char v108; // [rsp+48h] [rbp-1C0h]
  ULONG v109; // [rsp+4Ch] [rbp-1BCh] BYREF
  bool v110; // [rsp+50h] [rbp-1B8h]
  signed int ResourceFromAlternativeModule; // [rsp+54h] [rbp-1B4h]
  unsigned __int16 v112; // [rsp+58h] [rbp-1B0h]
  ULONG v113; // [rsp+60h] [rbp-1A8h]
  unsigned int v114; // [rsp+68h] [rbp-1A0h]
  unsigned int v115; // [rsp+6Ch] [rbp-19Ch]
  __int64 v116; // [rsp+70h] [rbp-198h] BYREF
  _DWORD *v117; // [rsp+78h] [rbp-190h] BYREF
  char v118; // [rsp+80h] [rbp-188h]
  bool v119; // [rsp+88h] [rbp-180h] BYREF
  unsigned __int16 v120; // [rsp+90h] [rbp-178h]
  int v121; // [rsp+98h] [rbp-170h]
  __int64 v122; // [rsp+A0h] [rbp-168h]
  int v123; // [rsp+A8h] [rbp-160h]
  const wchar_t **v124; // [rsp+B0h] [rbp-158h]
  DWORD v125; // [rsp+B8h] [rbp-150h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-148h] BYREF
  ULONG_PTR Size; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v128; // [rsp+D0h] [rbp-138h] BYREF
  int v129; // [rsp+D8h] [rbp-130h]
  unsigned int v130; // [rsp+DCh] [rbp-12Ch]
  PVOID DllHandle; // [rsp+E0h] [rbp-128h]
  __int64 v132; // [rsp+E8h] [rbp-120h]
  char *v133; // [rsp+F0h] [rbp-118h]
  char *v134; // [rsp+F8h] [rbp-110h]
  DWORD Lcid; // [rsp+100h] [rbp-108h] BYREF
  PIMAGE_NT_HEADERS v136; // [rsp+108h] [rbp-100h]
  DWORD DefaultLocaleId; // [rsp+110h] [rbp-F8h] BYREF
  int v138; // [rsp+114h] [rbp-F4h]
  char *v139; // [rsp+118h] [rbp-F0h]
  char *v140; // [rsp+120h] [rbp-E8h]
  unsigned int *v141; // [rsp+128h] [rbp-E0h]
  unsigned int *v142; // [rsp+130h] [rbp-D8h]
  char *v143; // [rsp+138h] [rbp-D0h]
  __int64 *v144; // [rsp+140h] [rbp-C8h]
  unsigned __int16 *v145; // [rsp+148h] [rbp-C0h]
  _DWORD *v146; // [rsp+150h] [rbp-B8h]
  UNICODE_STRING String; // [rsp+158h] [rbp-B0h] BYREF
  unsigned __int64 v148; // [rsp+168h] [rbp-A0h]
  int *v149; // [rsp+170h] [rbp-98h]
  unsigned int *v150; // [rsp+178h] [rbp-90h]
  __int64 v151; // [rsp+180h] [rbp-88h]
  __int64 v152; // [rsp+188h] [rbp-80h]
  const wchar_t *v153; // [rsp+190h] [rbp-78h] BYREF
  const wchar_t *v154; // [rsp+198h] [rbp-70h]
  const wchar_t *v155; // [rsp+1A0h] [rbp-68h]
  __int64 v156; // [rsp+1A8h] [rbp-60h]
  const wchar_t *v157; // [rsp+1B0h] [rbp-58h]
  __int64 v158; // [rsp+1B8h] [rbp-50h]
  __int64 v159; // [rsp+1C0h] [rbp-48h]

  v5 = a4;
  v109 = a4;
  v114 = a3;
  v6 = (__int64 *)a2;
  v132 = a2;
  v7 = (unsigned __int64)BaseOfImage;
  DllHandle = BaseOfImage;
  v144 = (__int64 *)a2;
  v113 = a4;
  v122 = a5;
  v8 = 0LL;
  v116 = 0LL;
  v119 = 0;
  v124 = (const wchar_t **)a2;
  v110 = 0;
  Size = 0LL;
  v130 = 0;
  Lcid = 0;
  v125 = 0;
  DefaultLocaleId = 0;
  String = 0LL;
  if ( a3 < 3 && (a4 & 2) == 0 || a3 > 4 || (a4 & 0x41) != 0 && a3 != 4 || a3 == 4 && (a4 & 0x41) == 0 )
  {
    return;
  }
  v9 = 3;
  if ( a3 != 4 )
  {
    v9 = a3;
  }
  v115 = v9;
  v123 = v9;
  v10 = ~(_BYTE)a4;
  if ( (~(_BYTE)a4 & 0x10) == 0 || (unsigned int)(v9 - 1) > 2 )
  {
    goto LABEL_23;
  }
  if ( v9 == 3 )
  {
    v11 = *(_WORD *)(a2 + 16);
  }
  else
  {
    v11 = 0;
  }
  v112 = v11;
  v12 = *(_QWORD *)a2;
  if ( (((*(_QWORD *)a2 - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) == 0
     || (v12 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp((const wchar_t *)v12, L"MUI"))
    && (v10 & 8) != 0
    && (v11 & 0xF3FF) == 0
    && v11 != 3072 )
  {
    v5 |= 0x10u;
    v109 = v5;
    v113 = v5;
    goto LABEL_23;
  }
  v109 = 0;
  v128 = 0LL;
  v129 = 0;
  v107 = 0;
  v13 = LdrpGetFromMUIMemCache(v7, 0, 0LL, 8);
  v14 = (unsigned __int64)v13;
  v117 = v13;
  if ( v13 == (_DWORD *)-1LL )
  {
    goto LABEL_296;
  }
  if ( !v13 )
  {
    v157 = L"MUI";
    v158 = 1LL;
    v159 = 0LL;
    v104 = LdrpSearchResourceSection_U((PVOID)v7, (__int64)&v128);
    v129 = v104;
    if ( v104 < 0 )
    {
      v14 = 0LL;
      v117 = 0LL;
    }
    else
    {
      v104 = LdrpAccessResourceDataNoMultipleLanguage(v7, (unsigned int *)v128, (unsigned __int64 *)&v117, &v107);
      v129 = v104;
      if ( v104 < 0 )
      {
        v14 = 0LL;
        v117 = 0LL;
      }
      else
      {
        v14 = (unsigned __int64)v117;
        if ( *v117 == -20054323 )
        {
          v107 = 0;
        }
        else
        {
          v104 = -1073741701;
          v129 = -1073741701;
          v14 = 0LL;
          v117 = 0LL;
        }
      }
    }
    v105 = -1LL;
    if ( v14 )
    {
      v105 = v14;
    }
    LdrpSetAlternateResourceModuleHandle(v7, 0LL, 0LL, v105, 0, 2, v104, 0LL);
  }
  if ( !v14 )
  {
LABEL_296:
    v15 = 0x80000;
    goto LABEL_21;
  }
  if ( (int)LdrRscIsTypeExist((unsigned int *)v14, (const wchar_t *)*v6, v5, &v109) < 0 )
  {
    v15 = 393216;
    goto LABEL_21;
  }
  v15 = v109;
  if ( (*(_DWORD *)(v14 + 20) & 0x100) != 0 )
  {
    v15 = v109 | 0x100000;
    v109 |= 0x100000u;
  }
  if ( (*(_BYTE *)(v14 + 16) & 0x10) != 0 )
  {
    v15 |= 0x200000u;
LABEL_21:
    v109 = v15;
  }
  v5 |= v15;
  v109 = v5;
  v113 = v5;
  if ( (v5 & 0x40000) != 0 )
  {
    ResourceFromAlternativeModule = -1073741686;
    if ( (v5 & 0x20000) == 0 )
    {
      v153 = (const wchar_t *)*v6;
      if ( v115 < 2 )
      {
        v23 = 0LL;
      }
      else
      {
        v23 = v6[1];
      }
      v154 = (const wchar_t *)v23;
      if ( v115 == 3 )
      {
        v8 = v6[2];
      }
      v155 = (const wchar_t *)v8;
      if ( v114 == 4 )
      {
        v156 = v6[3];
      }
      ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                        (PVOID)v7,
                                        (__int64)&v153,
                                        v114,
                                        v5,
                                        (unsigned int **)v122);
    }
    return;
  }
LABEL_23:
  v16 = 1;
  v118 = 1;
  v17 = (char *)v7;
  v148 = v7;
  OutHeaders = 0LL;
  v18 = 0LL;
  v133 = 0LL;
  if ( (v7 & 3) != 0 )
  {
    v16 = (v7 & 1) == 0;
    v118 = v16;
    v17 = (char *)(v7 & 0xFFFFFFFFFFFFFFFCuLL);
    v148 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v19 = RtlImageNtHeaderEx(1u, v17, 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    Magic = OutHeaders->OptionalHeader.Magic;
    if ( Magic != 267 )
    {
      if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 2 )
      {
        VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[2].VirtualAddress;
        if ( (_DWORD)VirtualAddress )
        {
          if ( v16 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
          {
            v18 = &v17[VirtualAddress];
            v133 = &v17[VirtualAddress];
            v19 = 0;
          }
          else
          {
            v18 = (char *)RtlAddressInSectionTable(OutHeaders, v17, VirtualAddress);
            v133 = v18;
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
        goto LABEL_32;
      }
LABEL_295:
      v19 = STATUS_INVALID_PARAMETER;
      goto LABEL_32;
    }
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) <= 2 )
    {
      goto LABEL_295;
    }
    v24 = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
    if ( (_DWORD)v24 )
    {
      if ( v16 || (unsigned int)v24 < OutHeaders->OptionalHeader.SizeOfHeaders )
      {
        v18 = &v17[v24];
        v133 = &v17[v24];
        v19 = 0;
      }
      else
      {
        v138 = 0;
        v146 = 0LL;
        v25 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
        v146 = v25;
        NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
        v27 = 0;
        v138 = 0;
        while ( v27 < NumberOfSections )
        {
          v28 = v25[3];
          if ( (unsigned int)v24 >= v28 && (unsigned int)v24 < v25[4] + v28 )
          {
            if ( v25 )
            {
              v18 = &v17[(unsigned int)v25[5] - (unsigned __int64)(unsigned int)v25[3] + v24];
              goto LABEL_291;
            }
            break;
          }
          v25 += 10;
          v146 = v25;
          v138 = ++v27;
        }
        v18 = 0LL;
LABEL_291:
        v133 = v18;
        v19 = 0;
        if ( !v18 )
        {
          v19 = STATUS_INVALID_PARAMETER;
        }
        v6 = v144;
        v132 = (__int64)v144;
        v5 = v113;
        v109 = v113;
      }
    }
    else
    {
      v19 = STATUS_NOT_IMPLEMENTED;
    }
  }
LABEL_32:
  if ( v19 < 0 )
  {
    v18 = 0LL;
  }
  v133 = v18;
  v117 = v18;
  if ( !v18 )
  {
    return;
  }
  LdrpResGetMappingSize((PVOID)v7, &Size, 0x100u, 1u);
  ResourceFromAlternativeModule = v22;
  if ( v22 < 0 )
  {
    return;
  }
  v140 = v18;
  v116 = 61166LL;
  v121 = 0;
  v29 = 0LL;
  v136 = 0LL;
  v134 = 0LL;
  LOWORD(CurrentLocale_low) = 0;
  v107 = 0;
  v106[0] = 0;
  v112 = 0;
  v125 = 0;
LABEL_56:
  v31 = -1073741308;
  if ( !v18 || (v32 = v123, v33 = v123 - 1, --v123, !v32) )
  {
LABEL_111:
    if ( v29 && (v5 & 2) == 0 )
    {
      v71 = (unsigned int **)v122;
      *(_QWORD *)v122 = v29;
      if ( !NtCurrentTeb()->ResourceRetValue )
      {
        v128 = (__int64)NtCurrentTeb();
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
        *(_QWORD *)(v128 + 6160) = Heap;
      }
      if ( NtCurrentTeb()->ResourceRetValue )
      {
        *(_QWORD *)NtCurrentTeb()->ResourceRetValue = v7;
        *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 1) = v136;
        *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2) = v7;
      }
      v31 = 0;
      ResourceFromAlternativeModule = 0;
      v5 = v113;
      v66 = v115;
      goto LABEL_146;
    }
    if ( v18 && (v5 & 2) != 0 )
    {
      v71 = (unsigned int **)v122;
      *(_QWORD *)v122 = v18;
      v31 = 0;
      ResourceFromAlternativeModule = 0;
      v66 = v115;
    }
    else
    {
      v66 = v115;
      if ( v115 - v123 == 3 )
      {
        ResourceFromAlternativeModule = -1073741308;
        if ( v134 )
        {
          v136 = 0LL;
          goto LABEL_129;
        }
      }
      else
      {
        if ( v115 - v123 != 1 )
        {
          v71 = (unsigned int **)v122;
          if ( v115 - v123 == 2 )
          {
            v31 = -1073741685;
            ResourceFromAlternativeModule = -1073741685;
          }
          else
          {
            v31 = -1073741811;
            ResourceFromAlternativeModule = -1073741811;
          }
          goto LABEL_146;
        }
        v31 = -1073741686;
        ResourceFromAlternativeModule = -1073741686;
      }
      v71 = (unsigned int **)v122;
    }
LABEL_146:
    v72 = v124;
    v73 = v114;
    if ( (v5 & 0x2040000) == 0 && (unsigned int)(v31 + 1073741686) <= 1 && v66 == 3 )
    {
      v153 = *v124;
      v154 = v124[1];
      v155 = v124[2];
      if ( v114 == 4 )
      {
        v156 = (__int64)v124[3];
      }
      v95 = LdrpLoadResourceFromAlternativeModule((PVOID)v7, (__int64)&v153, v114, v5 | 0x1000000, v71);
      if ( v95 != -1073020927 )
      {
        if ( v95 != -1073020922 )
        {
          v31 = v95;
        }
        ResourceFromAlternativeModule = v31;
      }
    }
    if ( (unsigned int)(v31 + 1073741686) <= 1
      && (~v5 & 0x20000) != 0
      && (~v5 & 0x80000) != 0
      && (~(_BYTE)v5 & 0x10) != 0
      && v66 == 3 )
    {
      v153 = *v72;
      v154 = v72[1];
      v155 = v72[2];
      if ( v73 == 4 )
      {
        v156 = (__int64)v72[3];
      }
      ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule((PVOID)v7, (__int64)&v153, v73, v5, v71);
    }
    return;
  }
  if ( !v33 && v115 == 3 )
  {
    v134 = v18;
  }
  if ( v134 )
  {
    LOWORD(CurrentLocale_low) = 0;
    v107 = 0;
    v106[0] = 0;
    v67 = v124;
    v112 = *((_WORD *)v124 + 8);
    v110 = (v112 & 0x3FF) == 0;
    v66 = v115;
    while ( 1 )
    {
      v68 = v121++;
      if ( v68 == 6 )
      {
        break;
      }
      if ( !v68 )
      {
        if ( v112 )
        {
          CurrentLocale_low = (unsigned __int16)v116;
          if ( (v5 & 0x80000) != 0 )
          {
            LOWORD(CurrentLocale_low) = v112;
          }
        }
        else
        {
LABEL_181:
          CurrentLocale_low = 0;
        }
LABEL_124:
        v106[0] = CurrentLocale_low;
LABEL_125:
        v107 = CurrentLocale_low;
        goto LABEL_126;
      }
      switch ( v68 )
      {
        case 1:
          if ( (~v5 & 0x20000) == 0 || (~v5 & 0x80000) == 0 || (~(_BYTE)v5 & 0x10) == 0 )
          {
            goto LABEL_123;
          }
          v153 = *v67;
          if ( v66 < 2 )
          {
            v74 = 0LL;
          }
          else
          {
            v74 = v67[1];
          }
          v154 = v74;
          if ( v66 == 3 )
          {
            v75 = v67[2];
          }
          else
          {
            v75 = 0LL;
          }
          v155 = v75;
          if ( v114 == 4 )
          {
            v156 = (__int64)v67[3];
          }
          ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                            (PVOID)v7,
                                            (__int64)&v153,
                                            v114,
                                            v5,
                                            (unsigned int **)v122);
          if ( ResourceFromAlternativeModule < 0 )
          {
            goto LABEL_123;
          }
          return;
        case 2:
          CurrentLocale_low = v112;
          if ( v110 )
          {
            LOWORD(CurrentLocale_low) = v116;
          }
          goto LABEL_124;
        case 3:
          if ( (v5 & 4) != 0 )
          {
            return;
          }
          if ( v110 )
          {
            goto LABEL_123;
          }
          if ( (int)LdrpGetParentLangId(CurrentLocale_low, v106) < 0 )
          {
            goto LABEL_181;
          }
          LOWORD(CurrentLocale_low) = v106[0];
          v107 = v106[0];
          if ( v106[0] )
          {
            --v121;
          }
          break;
        case 4:
          if ( v110 )
          {
            goto LABEL_123;
          }
          CurrentLocale_low = v112;
          LOWORD(CurrentLocale_low) = v112 & 0x3FF;
          goto LABEL_124;
        case 5:
          if ( v110 )
          {
            goto LABEL_123;
          }
          return;
        case 7:
          if ( (~v5 & 0x80000) == 0 )
          {
            goto LABEL_123;
          }
          RcConfig = LdrpGetRcConfig((PVOID)v7, 0xFFFFFFFFLL, 0, 1);
          if ( !RcConfig )
          {
            goto LABEL_123;
          }
          if ( *RcConfig != -20054323 )
          {
            goto LABEL_123;
          }
          v84 = (unsigned int)RcConfig[31];
          if ( !(_DWORD)v84 )
          {
            goto LABEL_123;
          }
          v52 = (_DWORD *)((char *)RcConfig + v84) == 0LL;
          v85 = (wchar_t *)((char *)RcConfig + v84);
          v132 = 0LL;
          *(_QWORD *)&String.Length = 0LL;
          String.Buffer = v85;
          if ( !v52 )
          {
            v86 = 2 * wcslen(v85);
            v132 = v86;
            v87 = v86;
            if ( v86 >= 0xFFFE )
            {
              LOWORD(v86) = -4;
              v132 = 65532LL;
              v87 = -4;
            }
            String.Length = v86;
            String.MaximumLength = v87 + 2;
          }
          if ( !RtlCultureNameToLCID(&String, &Lcid) )
          {
            goto LABEL_123;
          }
          CurrentLocale_low = (unsigned __int16)Lcid;
          goto LABEL_124;
        case 8:
          LOWORD(CurrentLocale_low) = v116;
          v107 = (unsigned __int16)v116;
          v106[0] = v116;
          if ( (~v5 & 0x80000) != 0 )
          {
            goto LABEL_220;
          }
          if ( NtCurrentTeb() )
          {
            v82 = NtCurrentTeb();
            CurrentLocale_low = LOWORD(v82->CurrentLocale);
            v106[0] = v82->CurrentLocale;
          }
          else
          {
            CurrentLocale_low = v106[0];
          }
          v5 = v113;
          v109 = v113;
          goto LABEL_125;
        case 9:
          LOWORD(CurrentLocale_low) = v116;
          v107 = (unsigned __int16)v116;
          v106[0] = v116;
          ResourceFromAlternativeModule = NtQueryDefaultLocale(1u, &v125);
          if ( ResourceFromAlternativeModule < 0 )
          {
            break;
          }
          CurrentLocale_low = (unsigned __int16)v125;
          goto LABEL_124;
        case 10:
          LOWORD(CurrentLocale_low) = v116;
          v107 = (unsigned __int16)v116;
          v106[0] = v116;
          ResourceFromAlternativeModule = NtQueryDefaultLocale(0, &DefaultLocaleId);
          if ( ResourceFromAlternativeModule < 0 || DefaultLocaleId == v125 )
          {
            break;
          }
          CurrentLocale_low = (unsigned __int16)DefaultLocaleId;
          goto LABEL_124;
        case 11:
          CurrentLocale_low = 1033;
          goto LABEL_124;
        case 12:
LABEL_220:
          v5 |= 0x20u;
          v109 = v5;
          v113 = v5;
          break;
        default:
          return;
      }
LABEL_126:
      if ( (~(_BYTE)v5 & 0x20) == 0 || (unsigned __int16)CurrentLocale_low != v116 )
      {
        v116 = (unsigned __int16)CurrentLocale_low;
        v6 = &v116;
        v132 = (__int64)&v116;
        v144 = &v116;
        v18 = v134;
        v140 = v134;
        goto LABEL_60;
      }
      v66 = v115;
LABEL_129:
      v67 = v124;
    }
    LOWORD(CurrentLocale_low) = v116;
    v107 = (unsigned __int16)v116;
    v106[0] = v116;
    if ( (v5 & 0x20) != 0 )
    {
      goto LABEL_126;
    }
    v106[0] = 0;
    if ( LdrpSetThreadPreferredLangList() )
    {
      v69 = *((unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages + 2);
      if ( v130 >= (unsigned int)v69 )
      {
        v106[0] = 0;
      }
      else
      {
        v70 = v130;
        GetLCIDFromLangListNodeWithLICCheck(v69, (__int64)NtCurrentTeb()->MergedPrefLanguages, v130, v106, &v119);
        LOWORD(CurrentLocale_low) = v106[0];
        v107 = v106[0];
        if ( v106[0] )
        {
          v130 = v70 + 1;
          --v121;
          v5 = v113;
          v109 = v113;
          goto LABEL_126;
        }
      }
      v5 = v113;
      v109 = v113;
    }
    else
    {
      v106[0] = 0;
    }
LABEL_123:
    CurrentLocale_low = (unsigned __int16)v116;
    goto LABEL_124;
  }
LABEL_60:
  v34 = *((unsigned __int16 *)v18 + 7);
  v35 = *((unsigned __int16 *)v18 + 6);
  v36 = v35 + v34;
  v37 = 0xFFFFFFFFLL;
  if ( (int)v35 + v34 >= (unsigned int)v35 )
  {
    v37 = v36;
  }
  ResourceFromAlternativeModule = v36 < (unsigned int)v35 ? 0xC0000095 : 0;
  if ( v36 < (unsigned int)v35 )
  {
    return;
  }
  v38 = 8 * v37;
  v145 = (unsigned __int16 *)v38;
  v39 = -1;
  if ( v38 <= 0xFFFFFFFF )
  {
    v39 = v38;
  }
  v40 = 0;
  if ( v38 > 0xFFFFFFFF )
  {
    v40 = -1073741675;
  }
  ResourceFromAlternativeModule = v40;
  if ( v40 < 0 )
  {
    return;
  }
  v41 = (int *)(v18 + 16);
  v149 = v41;
  v42 = DllHandle;
  v43 = Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (unsigned __int64)v41 + v39 > v43 )
  {
    return;
  }
  v44 = *v6;
  v128 = v44;
  if ( (v44 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v41 += 2 * v35;
    v149 = v41;
    LOWORD(v35) = v34;
  }
  if ( !(_WORD)v35 )
  {
    v96 = v115;
    switch ( v115 - v123 )
    {
      case 1u:
        v97 = -1073741686;
        break;
      case 2u:
        v97 = -1073741685;
        break;
      case 3u:
        ResourceFromAlternativeModule = -1073741308;
        return;
      default:
        v103 = -1073741811;
        ResourceFromAlternativeModule = -1073741811;
        v99 = v114;
        v100 = (unsigned int **)v122;
        v98 = v124;
        goto LABEL_276;
    }
    ResourceFromAlternativeModule = v97;
    v109 = v97;
    v98 = v124;
    v99 = v114;
    if ( (v5 & 0x2040000) != 0 || v115 != 3 )
    {
      v100 = (unsigned int **)v122;
    }
    else
    {
      v153 = *v124;
      v154 = v124[1];
      v155 = v124[2];
      if ( v114 == 4 )
      {
        v156 = (__int64)v124[3];
      }
      v100 = (unsigned int **)v122;
      v101 = LdrpLoadResourceFromAlternativeModule(
               DllHandle,
               (__int64)&v153,
               v114,
               v5 | 0x1000000,
               (unsigned int **)v122);
      if ( v101 != -1073020927 )
      {
        v102 = v109;
        if ( v101 != -1073020922 )
        {
          v102 = v101;
        }
        v109 = v102;
        ResourceFromAlternativeModule = v102;
      }
      v96 = v115;
    }
    v103 = v109;
LABEL_276:
    if ( (unsigned int)(v103 + 1073741686) <= 1
      && (~v5 & 0x20000) != 0
      && (~v5 & 0x80000) != 0
      && (~(_BYTE)v5 & 0x10) != 0
      && v96 == 3 )
    {
      v153 = *v98;
      v154 = v98[1];
      v155 = v98[2];
      if ( v99 == 4 )
      {
        v156 = (__int64)v98[3];
      }
      LdrpLoadResourceFromAlternativeModule(v42, (__int64)&v153, v99, v5, v100);
    }
    return;
  }
  if ( v134 && (v5 & 0x20) != 0 )
  {
    v18 = 0LL;
    v140 = 0LL;
    v116 = (unsigned int)*v41;
    v29 = (PIMAGE_NT_HEADERS)((char *)v117 + (unsigned int)v41[1]);
    if ( (unsigned __int64)v29 > v43 )
    {
      return;
    }
    v136 = (PIMAGE_NT_HEADERS)((char *)v117 + (unsigned int)v41[1]);
    v7 = (unsigned __int64)DllHandle;
    v31 = -1073741308;
    goto LABEL_111;
  }
  v150 = (unsigned int *)v41;
  v120 = v35;
  v141 = 0LL;
  v108 = 0;
  v140 = 0LL;
  v136 = 0LL;
  v18 = 0LL;
  v139 = 0LL;
  v29 = 0LL;
  OutHeaders = 0LL;
  v143 = 0LL;
  v45 = (unsigned int *)&v41[2 * (unsigned __int16)v35 - 2];
  v142 = v45;
  for ( i = v35; ; v120 = i )
  {
    if ( v41 > (int *)v45 )
    {
      v7 = (unsigned __int64)DllHandle;
      goto LABEL_107;
    }
    i >>= 1;
    if ( !i )
    {
      v52 = (_WORD)v35 == 0;
      v7 = (unsigned __int64)DllHandle;
      if ( !v52 )
      {
        v53 = Size;
        v54 = DllHandle && Size;
        v55 = 1;
        v108 = 1;
        v56 = *v41;
        if ( (v44 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          if ( v56 >= 0 )
          {
            v57 = -1;
          }
          else if ( v54
                 && (v94 = (unsigned int)v56,
                     LODWORD(v94) = v56 & 0x7FFFFFFF,
                     (unsigned __int64)v117 + v94 > Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            v55 = 0;
            v108 = 0;
            v57 = -1;
          }
          else
          {
            v88 = *v41;
            v89 = (unsigned int)*v41;
            LODWORD(v89) = v89 & 0x7FFFFFFF;
            v90 = (unsigned __int16 *)((char *)v117 + v89);
            if ( v54
              && ((v152 = 2LL * *v90, v91 = v88 & 0x7FFFFFFF, v91 + (unsigned int)v152 < v91)
               || (unsigned __int64)v117 + v91 + (unsigned int)v152 > Size
                                                                    + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
            {
              v55 = 0;
              v108 = 0;
              v57 = -1;
            }
            else
            {
              v57 = wcsncmp((const wchar_t *)v44, v90 + 1, *v90);
              if ( !v57 )
              {
                v93 = -1LL;
                do
                {
                  ++v93;
                }
                while ( *(_WORD *)(v128 + 2 * v93) );
                if ( v93 != *v90 )
                {
                  v57 = 1;
                }
              }
              v29 = OutHeaders;
            }
          }
        }
        else if ( v56 < 0 )
        {
          v57 = 1;
        }
        else
        {
          v57 = v44 - v56;
        }
        if ( !v55 )
        {
          return;
        }
        if ( !v57 )
        {
          v58 = (unsigned int)v41[1];
          v59 = v53 + (v7 & 0xFFFFFFFFFFFFFFFCuLL);
          HIDWORD(v60) = HIDWORD(v58);
          if ( (int)v58 < 0 )
          {
            LODWORD(v60) = v58 & 0x7FFFFFFF;
            if ( (unsigned __int64)v117 + v60 > v59 )
            {
              return;
            }
            v61 = (unsigned int)v58;
            LODWORD(v61) = v58 & 0x7FFFFFFF;
            v18 = (char *)v117 + v61;
            v139 = v18;
            goto LABEL_107;
          }
          if ( (unsigned __int64)v117 + v58 > v59 )
          {
            return;
          }
          v29 = (PIMAGE_NT_HEADERS)((char *)v117 + v58);
          v143 = (char *)v117 + v58;
        }
      }
LABEL_107:
      v140 = v18;
      v136 = v29;
      v6 = (__int64 *)(v132 + 8);
      v132 = (__int64)v6;
      v144 = v6;
      v5 = v109;
      LOWORD(CurrentLocale_low) = v107;
      goto LABEL_56;
    }
    v141 = (unsigned int *)v41;
    v47 = (unsigned int *)((v35 & 1) != 0 ? &v41[2 * i] : &v41[2 * i - 2]);
    v141 = v47;
    v48 = DllHandle && Size;
    v49 = 1;
    v108 = 1;
    v50 = *v47;
    if ( (v44 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( v50 >= 0 )
      {
        v51 = -1;
      }
      else if ( v48
             && (v92 = (unsigned int)v50,
                 LODWORD(v92) = v50 & 0x7FFFFFFF,
                 (unsigned __int64)v117 + v92 > Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
      {
        v49 = 0;
        v108 = 0;
        v51 = -1;
      }
      else
      {
        v76 = *v47;
        v77 = *v47;
        LODWORD(v77) = v77 & 0x7FFFFFFF;
        v78 = (unsigned __int16 *)((char *)v117 + v77);
        v145 = v78;
        if ( v48 )
        {
          v151 = 2LL * *v78;
          v79 = v76 & 0x7FFFFFFF;
          if ( v79 + (unsigned int)v151 < v79
            || (unsigned __int64)v117 + v79 + (unsigned int)v151 > Size
                                                                 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            v49 = 0;
            v108 = 0;
            v51 = -1;
LABEL_171:
            v29 = OutHeaders;
            goto LABEL_84;
          }
        }
        v51 = wcsncmp((const wchar_t *)v44, v78 + 1, *v78);
        v44 = v128;
        if ( v51 )
        {
          goto LABEL_171;
        }
        v81 = -1LL;
        do
        {
          ++v81;
        }
        while ( *(_WORD *)(v128 + 2 * v81) );
        if ( v81 == *v145 )
        {
          goto LABEL_171;
        }
        v51 = 1;
        v29 = OutHeaders;
      }
    }
    else
    {
      v51 = v50 < 0 ? 1 : v44 - v50;
    }
LABEL_84:
    if ( !v49 )
    {
      return;
    }
    if ( !v51 )
    {
      break;
    }
    if ( v51 >= 0 )
    {
      v41 = (int *)(v47 + 2);
      v150 = v47 + 2;
      v45 = v142;
    }
    else
    {
      v45 = v47 - 2;
      v142 = v47 - 2;
      if ( (v35 & 1) == 0 )
      {
        --i;
      }
    }
    LOWORD(v35) = i;
  }
  v62 = v47[1];
  v7 = (unsigned __int64)DllHandle;
  v63 = Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL);
  HIDWORD(v64) = HIDWORD(v62);
  if ( (int)v62 < 0 )
  {
    LODWORD(v64) = v62 & 0x7FFFFFFF;
    if ( (unsigned __int64)v117 + v64 > v63 )
    {
      return;
    }
    v65 = (unsigned int)v62;
    LODWORD(v65) = v62 & 0x7FFFFFFF;
    v18 = (char *)v117 + v65;
    v139 = v18;
    goto LABEL_107;
  }
  if ( (unsigned __int64)v117 + v62 <= v63 )
  {
    v18 = 0LL;
    v139 = 0LL;
    v29 = (PIMAGE_NT_HEADERS)((char *)v117 + v62);
    v143 = (char *)v117 + v62;
    goto LABEL_107;
  }
}
