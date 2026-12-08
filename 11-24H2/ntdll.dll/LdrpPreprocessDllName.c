/*
 * XREFs of LdrpPreprocessDllName
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpAddRedirectedFunction
 *     LdrpEnclaveAddDependentModule
 *     LdrpFindLoadedDll
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 * Callees:
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpGetFullPath
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     memmove
 *     NtdllpReallocateStringRoutine
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlGetCurrentServiceSessionId
 *     RtlGetFullPathName_Ustr
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     wcslen
 */

__int64 __fastcall LdrpPreprocessDllName(UNICODE_STRING *OriginalName, UNICODE_STRING *a2, __int64 a3, int *a4)
{
  int *v4; // r12
  char v5; // si
  UNICODE_STRING *v7; // r15
  int FullPath; // ebx
  __int64 v9; // r12
  struct _PEB *v10; // rax
  char v11; // r14
  _BYTE *v12; // rsi
  __int64 ApiSetMap; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v15; // rcx
  _BYTE *v16; // r13
  unsigned __int16 v17; // r8
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  const wchar_t *v20; // rsi
  size_t v21; // rax
  unsigned __int16 v22; // cx
  unsigned __int16 v23; // bx
  unsigned int v24; // edx
  unsigned __int16 v25; // bx
  wchar_t *v26; // rax
  unsigned __int16 *p_MaximumLength; // r14
  unsigned int v28; // ecx
  const void **p_Buffer; // r15
  char *v30; // rdx
  unsigned __int64 v31; // rcx
  wchar_t *v32; // rax
  size_t v33; // rsi
  unsigned int v34; // edx
  const void **v35; // r14
  unsigned __int16 v36; // si
  _WORD *v37; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  const UNICODE_STRING *v39; // rdx
  bool v40; // r15
  __int64 Length; // rcx
  wchar_t *Buffer; // rdx
  unsigned __int64 v43; // rax
  _DWORD *v44; // rcx
  int v45; // ecx
  UNICODE_STRING *v46; // r14
  wchar_t *v47; // rdx
  _WORD *v48; // rax
  int v49; // eax
  unsigned int v50; // edx
  unsigned __int64 v51; // rcx
  wchar_t *v52; // rax
  unsigned __int64 v53; // rdx
  __int16 *v54; // rax
  __int16 v55; // cx
  unsigned int v56; // ecx
  unsigned __int64 v57; // rcx
  wchar_t *v58; // rax
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  _WORD *i; // rax
  const char *v63; // rax
  int v64; // eax
  NTSTATUS v65; // r14d
  SIZE_T FullPathName_Ustr; // rbx
  unsigned int v67; // r8d
  _WORD *v68; // rax
  unsigned __int16 v69; // r8
  __int64 v70; // rax
  __int64 v71; // rcx
  unsigned int v72; // ebx
  unsigned __int16 *v73; // rdx
  unsigned int v74; // ebx
  PVOID v75; // rsi
  unsigned int v76; // r14d
  PVOID v77; // r12
  wchar_t *v78; // rsi
  unsigned __int16 *v79; // rcx
  unsigned int v80; // r14d
  unsigned __int16 *v81; // rdx
  unsigned int v82; // r14d
  wchar_t *v83; // rax
  PVOID Atom; // r15
  unsigned int v85; // ebx
  unsigned __int16 *v86; // rdx
  PVOID v87; // rsi
  char *v88; // rcx
  unsigned __int16 *v89; // rdx
  unsigned int v90; // r14d
  PVOID v91; // rsi
  PULONG NewFlags; // [rsp+30h] [rbp-39h]
  bool v93; // [rsp+50h] [rbp-19h] BYREF
  char v94; // [rsp+51h] [rbp-18h]
  __int128 v95; // [rsp+58h] [rbp-11h] BYREF
  struct _PEB *v96; // [rsp+68h] [rbp-1h] BYREF
  void *Src[2]; // [rsp+70h] [rbp+7h] BYREF
  UNICODE_STRING DynamicString; // [rsp+80h] [rbp+17h] BYREF

  v4 = a4;
  v5 = 0;
  v7 = OriginalName;
  FullPath = 0;
  if ( (*a4 & 0x800008) == 0 )
  {
    v93 = 0;
    v94 = 0;
    v9 = a3 + 88;
    DynamicString = 0LL;
    v10 = NtCurrentPeb();
    if ( !a3 )
    {
      v9 = 0LL;
    }
    v96 = v10;
    *(_OWORD *)Src = 0LL;
    v11 = 1;
    v12 = (_BYTE *)(&SharedUserData + 900);
    ApiSetMap = (__int64)v10->ApiSetMap;
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v15 = (_BYTE *)(&SharedUserData + 900);
    }
    v16 = (_BYTE *)(&SharedUserData + 901);
    if ( *v15 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v88 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v88 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5328, 0, 0, 0, (__int64)v7, 0LL);
      }
    }
    if ( *(_BYTE *)ApiSetMap == 7 )
    {
      v17 = v7->Length >> 1;
      goto LABEL_10;
    }
    if ( *(_DWORD *)ApiSetMap == 6
      && *(_DWORD *)(ApiSetMap + 16) > 8u
      && *(_BYTE *)(ApiSetMap + 28) == 7
      && (*(_BYTE *)(ApiSetMap + 30) & 4) == 0 )
    {
      v17 = v7->Length >> 1;
      ApiSetMap += 28LL;
LABEL_10:
      FullPath = ApiSetpResolveHost(ApiSetMap, (_QWORD *)v7->Buffer, v17, 1, v9, (char *)&v93, (__int64)Src);
      if ( FullPath < 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_37;
    }
    v40 = 0;
    Length = OriginalName->Length;
    if ( (unsigned int)Length >= 8 )
    {
      Buffer = OriginalName->Buffer;
      v43 = *(_QWORD *)Buffer & 0xFFFFFFDFFFDFFFDFuLL;
      if ( v43 == 0x2D004900500041LL || v43 == 0x2D005400580045LL )
      {
        v67 = OriginalName->Length;
        v68 = (wchar_t *)((char *)Buffer + Length);
        do
        {
          if ( v67 <= 1 )
          {
            break;
          }
          --v68;
          v67 -= 2;
        }
        while ( *v68 != 45 );
        v69 = (unsigned __int16)v67 >> 1;
        if ( v69 )
        {
          v70 = ApiSetpSearchForApiSet((_DWORD *)ApiSetMap, Buffer, v69);
          if ( v70 )
          {
            if ( v9 && *(_DWORD *)(v70 + 20) > 1u )
            {
              v71 = ApiSetpSearchForApiSetHost(v70, *(unsigned __int16 **)(v9 + 8), *(_WORD *)v9 >> 1, ApiSetMap);
LABEL_191:
              v40 = 1;
              Src[1] = (void *)(ApiSetMap + *(unsigned int *)(v71 + 12));
              LOWORD(Src[0]) = *(_WORD *)(v71 + 16);
              goto LABEL_36;
            }
            if ( *(_DWORD *)(v70 + 20) )
            {
              v71 = ApiSetMap + *(unsigned int *)(v70 + 16);
              goto LABEL_191;
            }
          }
        }
      }
    }
LABEL_36:
    v93 = v40;
    FullPath = 0;
    v7 = OriginalName;
LABEL_37:
    if ( v93 )
    {
      if ( !LOWORD(Src[0]) )
      {
        LdrpLogDllState(0, (__int64)v7, 0x14D2u);
        goto LABEL_14;
      }
      v44 = NtCurrentPeb()->SharedData;
      if ( v44 && *v44 )
      {
        v12 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v16 = (char *)NtCurrentPeb()->SharedData + 555;
        }
        if ( (*v16 & 0x20) != 0 )
        {
          v45 = 5329;
LABEL_176:
          LdrpLogEtwEvent(v45, 0, 0, 0, (__int64)v7, 0LL);
        }
      }
LABEL_14:
      if ( !v93 )
      {
        v39 = v7;
        if ( FullPath < 0 )
        {
          goto LABEL_49;
        }
        goto LABEL_85;
      }
      if ( !LOWORD(Src[0]) )
      {
        FullPath = -1073740671;
        goto LABEL_49;
      }
      a2->Length = 0;
      v19 = NtCurrentPeb()->SharedData;
      if ( v19 && *v19 )
      {
        v20 = (const wchar_t *)((char *)NtCurrentPeb()->SharedData + 30);
      }
      else
      {
        v20 = (_WORD *)(&SharedUserData + 48);
      }
      LOWORD(v21) = 0;
      v22 = 0;
      v95 = 0LL;
      if ( v20 )
      {
        v21 = 2 * wcslen(v20);
        if ( v21 >= 0xFFFE )
        {
          LOWORD(v21) = -4;
        }
        v23 = v21;
        v22 = v21;
      }
      else
      {
        v23 = v95;
      }
      if ( (_WORD)v21 )
      {
        v24 = v22 + a2->Length + 2;
        if ( v24 <= a2->MaximumLength )
        {
LABEL_24:
          memmove((char *)a2->Buffer + a2->Length, v20, v23);
          v25 = a2->Length + v23;
          v26 = a2->Buffer;
          a2->Length = v25;
          v26[(unsigned __int64)v25 >> 1] = 0;
          goto LABEL_25;
        }
        if ( v24 <= 0xFFFE )
        {
          v80 = v24 + 63;
          v81 = a2->Buffer;
          v82 = v80 & 0xFFFFFFC0;
          if ( v82 > 0xFFFE )
          {
            v82 = 65534;
          }
          if ( v81 == (unsigned __int16 *)&a2[1] )
          {
            Atom = RtlpAllocateAtom(v82);
            if ( Atom )
            {
              if ( a2->Length )
              {
                memmove(Atom, a2->Buffer, a2->Length);
              }
              a2->Buffer = (wchar_t *)Atom;
              a2->MaximumLength = v82;
              goto LABEL_24;
            }
          }
          else
          {
            v83 = (wchar_t *)NtdllpReallocateStringRoutine(v82, v81);
            if ( v83 )
            {
              a2->Buffer = v83;
              a2->MaximumLength = v82;
              goto LABEL_24;
            }
          }
        }
      }
LABEL_25:
      p_MaximumLength = &a2->MaximumLength;
      v28 = a2->Length + 22;
      if ( v28 <= a2->MaximumLength )
      {
LABEL_26:
        p_Buffer = (const void **)&a2->Buffer;
        v30 = (char *)a2->Buffer + a2->Length;
        *(_OWORD *)v30 = *(_OWORD *)SlashSystem32SlashString.Buffer;
        *((_DWORD *)v30 + 4) = *((_DWORD *)SlashSystem32SlashString.Buffer + 4);
        v31 = (unsigned __int16)(a2->Length + 20);
        v32 = a2->Buffer;
        a2->Length = v31;
        v32[v31 >> 1] = 0;
        goto LABEL_27;
      }
      if ( v28 > 0xFFFE )
      {
        p_Buffer = (const void **)&a2->Buffer;
      }
      else
      {
        v85 = (a2->Length + 85) & 0xFFFFFFC0;
        if ( v85 > 0xFFFE )
        {
          v85 = 65534;
          p_MaximumLength = &a2->MaximumLength;
        }
        v86 = a2->Buffer;
        p_Buffer = (const void **)&a2->Buffer;
        if ( v86 != (unsigned __int16 *)&a2[1] )
        {
          v87 = NtdllpReallocateStringRoutine(v85, v86);
          if ( !v87 )
          {
            p_Buffer = (const void **)&a2->Buffer;
            p_MaximumLength = &a2->MaximumLength;
            goto LABEL_27;
          }
LABEL_164:
          *p_Buffer = v87;
          p_MaximumLength = &a2->MaximumLength;
          a2->MaximumLength = v85;
          goto LABEL_26;
        }
        v87 = RtlpAllocateAtom(v85);
        if ( v87 )
        {
          if ( a2->Length )
          {
            memmove(v87, *p_Buffer, a2->Length);
          }
          goto LABEL_164;
        }
      }
LABEL_27:
      v33 = LOWORD(Src[0]);
      FullPath = 0;
      v34 = a2->Length + LOWORD(Src[0]) + 2;
      if ( v34 <= *p_MaximumLength )
      {
        v35 = p_Buffer;
LABEL_29:
        memmove((char *)*v35 + a2->Length, Src[1], v33);
        v36 = a2->Length + v33;
        v37 = *v35;
        a2->Length = v36;
        v37[(unsigned __int64)v36 >> 1] = 0;
        ProcessParameters = v96->ProcessParameters;
        if ( ProcessParameters && (ProcessParameters->Flags & 0x1000) != 0 )
        {
          v11 = 1;
          v39 = a2;
        }
        else
        {
          v11 = 0;
          v39 = a2;
        }
LABEL_85:
        if ( !v11 || LdrpIsSecureProcess )
        {
          goto LABEL_49;
        }
        v65 = RtlDosApplyFileIsolationRedirection_Ustr(
                1u,
                v39,
                &LdrpDefaultExtension,
                0LL,
                &DynamicString,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v65 >= 0 )
        {
          v94 = 1;
          v96 = 0LL;
          v93 = 0;
          *(_QWORD *)&v95 = 0LL;
          while ( 1 )
          {
            FullPathName_Ustr = (unsigned int)RtlGetFullPathName_Ustr(
                                                &DynamicString.Length,
                                                a2->MaximumLength,
                                                a2->Buffer,
                                                (__int64 *)&v96,
                                                &v93,
                                                &v95);
            if ( v93
              || (unsigned int)(FullPathName_Ustr - 1) > 0xFFFD
              || (_DWORD)v95 == 5 && (DWORD1(v95) & LdrpIllegalCWDDevices) != 0 )
            {
              break;
            }
            if ( (unsigned int)FullPathName_Ustr < a2->MaximumLength )
            {
              a2->Length = FullPathName_Ustr;
              break;
            }
            v78 = (wchar_t *)RtlpAllocateAtom(FullPathName_Ustr);
            if ( !v78 )
            {
              break;
            }
            v79 = a2->Buffer;
            if ( &a2[1] != (UNICODE_STRING *)v79 )
            {
              RtlpSysVolFree(v79);
            }
            a2[1].Length = 0;
            a2->Buffer = v78;
            a2->Length = 0;
            a2->MaximumLength = FullPathName_Ustr;
            *v78 = 0;
          }
          if ( DynamicString.Buffer )
          {
            RtlpSysVolFree(DynamicString.Buffer);
          }
          goto LABEL_48;
        }
        v94 = 0;
        if ( v65 != STATUS_SXS_KEY_NOT_FOUND )
        {
LABEL_48:
          FullPath = v65;
        }
LABEL_49:
        v7 = OriginalName;
        if ( FullPath < 0 )
        {
          goto LABEL_109;
        }
        v5 = v94;
        v4 = a4;
        goto LABEL_51;
      }
      if ( v34 > 0xFFFE )
      {
        FullPath = -1073741562;
        goto LABEL_49;
      }
      v76 = (v34 + 63) & 0xFFFFFFC0;
      if ( v76 > 0xFFFE )
      {
        v76 = 65534;
        p_Buffer = (const void **)&a2->Buffer;
      }
      if ( *p_Buffer == &a2[1] )
      {
        v77 = RtlpAllocateAtom(v76);
        if ( !v77 )
        {
          goto LABEL_127;
        }
        if ( a2->Length )
        {
          memmove(v77, *p_Buffer, a2->Length);
        }
      }
      else
      {
        v77 = NtdllpReallocateStringRoutine(v76, (void *)*p_Buffer);
        if ( !v77 )
        {
LABEL_127:
          FullPath = -1073741801;
          goto LABEL_49;
        }
      }
      a2->MaximumLength = v76;
      v35 = (const void **)&a2->Buffer;
      *p_Buffer = v77;
      goto LABEL_29;
    }
LABEL_11:
    v18 = NtCurrentPeb()->SharedData;
    if ( v18 && *v18 )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v16 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v16 & 0x20) != 0 )
      {
        v45 = 5331;
        goto LABEL_176;
      }
    }
    goto LABEL_14;
  }
LABEL_51:
  v46 = v7;
  if ( a2->Length )
  {
    v63 = "SxS";
    if ( !v5 )
    {
      v63 = "API set";
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      2792LL,
      "LdrpPreprocessDllName",
      2,
      "DLL %wZ was redirected to %wZ by %s\n",
      (char)v7,
      a2,
      v63);
    v64 = *v4 | 0x200;
    *v4 = v64;
    if ( v5 )
    {
      *v4 = v64 | 4;
    }
    v46 = a2;
    goto LABEL_62;
  }
  v47 = v7->Buffer;
  v48 = (wchar_t *)((char *)v47 + v7->Length);
  do
  {
    if ( --v48 < v47 )
    {
      *v4 |= 0x20u;
      FullPath = 0;
      v49 = v7->Length;
      if ( !(_WORD)v49 )
      {
        goto LABEL_62;
      }
      v50 = v49 + a2->Length + 2;
      if ( v50 <= a2->MaximumLength )
      {
        goto LABEL_61;
      }
      if ( v50 > 0xFFFE )
      {
        FullPath = -1073741562;
        goto LABEL_62;
      }
      v72 = v50 + 63;
      v73 = a2->Buffer;
      v74 = v72 & 0xFFFFFFC0;
      if ( v74 > 0xFFFE )
      {
        v74 = 65534;
      }
      if ( v73 == (unsigned __int16 *)&a2[1] )
      {
        v75 = RtlpAllocateAtom(v74);
        if ( !v75 )
        {
          goto LABEL_120;
        }
        if ( a2->Length )
        {
          memmove(v75, a2->Buffer, a2->Length);
        }
      }
      else
      {
        v75 = NtdllpReallocateStringRoutine(v74, v73);
        if ( !v75 )
        {
LABEL_120:
          FullPath = -1073741801;
          goto LABEL_62;
        }
      }
      a2->MaximumLength = v74;
      FullPath = 0;
      a2->Buffer = (wchar_t *)v75;
LABEL_61:
      memmove((char *)a2->Buffer + a2->Length, v7->Buffer, v7->Length);
      v51 = (unsigned __int16)(a2->Length + v7->Length);
      v52 = a2->Buffer;
      a2->Length = v51;
      v52[v51 >> 1] = 0;
      goto LABEL_62;
    }
  }
  while ( *v48 != 92 && *v48 != 47 );
  if ( (unsigned int)RtlDetermineDosPathNameType_Ustr(&v7->Length) != 5 )
  {
    FullPath = LdrpGetFullPath(&v7->Length, (__int64)a2);
    if ( FullPath >= 0 )
    {
      *v4 |= 0x600u;
      goto LABEL_63;
    }
LABEL_109:
    LODWORD(NewFlags) = FullPath;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      2853LL,
      "LdrpPreprocessDllName",
      0,
      "LdrpPreprocessDllName for DLL %wZ failed with status 0x%08lx\n",
      (char)v7,
      NewFlags);
    return (unsigned int)FullPath;
  }
  FullPath = LdrpAppendUnicodeStringToFilenameBuffer(&a2->Length, (const void **)v7);
LABEL_62:
  if ( FullPath < 0 )
  {
    goto LABEL_109;
  }
LABEL_63:
  v53 = (unsigned __int64)v46->Buffer;
  v54 = (__int16 *)(v53 + v46->Length);
  while ( 2 )
  {
    if ( (unsigned __int64)--v54 < v53 )
    {
LABEL_68:
      FullPath = 0;
      v56 = a2->Length + 10;
      if ( v56 <= a2->MaximumLength )
      {
LABEL_69:
        *(_QWORD *)((char *)a2->Buffer + a2->Length) = *(_QWORD *)LdrpDefaultExtension.Buffer;
        v57 = (unsigned __int16)(a2->Length + 8);
        v58 = a2->Buffer;
        a2->Length = v57;
        v58[v57 >> 1] = 0;
        goto LABEL_73;
      }
      if ( v56 > 0xFFFE )
      {
        FullPath = -1073741562;
        goto LABEL_73;
      }
      v89 = a2->Buffer;
      v90 = (a2->Length + 73) & 0xFFFFFFC0;
      if ( v90 > 0xFFFE )
      {
        v90 = 65534;
      }
      if ( v89 == (unsigned __int16 *)&a2[1] )
      {
        v91 = RtlpAllocateAtom(v90);
        if ( !v91 )
        {
          goto LABEL_183;
        }
        if ( a2->Length )
        {
          memmove(v91, a2->Buffer, a2->Length);
        }
      }
      else
      {
        v91 = NtdllpReallocateStringRoutine(v90, v89);
        if ( !v91 )
        {
LABEL_183:
          FullPath = -1073741801;
          goto LABEL_73;
        }
      }
      a2->Buffer = (wchar_t *)v91;
      a2->MaximumLength = v90;
      goto LABEL_69;
    }
    v55 = *v54;
    if ( *v54 != 46 )
    {
      if ( v55 == 47 || v55 == 92 )
      {
        goto LABEL_68;
      }
      continue;
    }
    break;
  }
  v59 = (unsigned __int64)a2->Buffer;
  v60 = a2->Length;
  for ( i = (_WORD *)(v60 + v59 - 2); (unsigned __int64)i >= v59; a2->Length = v60 )
  {
    if ( *i != 46 )
    {
      break;
    }
    LOWORD(v60) = v60 - 2;
    --i;
  }
  i[1] = 0;
LABEL_73:
  if ( FullPath < 0 )
  {
    goto LABEL_109;
  }
  return (unsigned int)FullPath;
}
