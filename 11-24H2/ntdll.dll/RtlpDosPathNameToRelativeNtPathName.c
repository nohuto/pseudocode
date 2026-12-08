/*
 * XREFs of RtlpDosPathNameToRelativeNtPathName
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     LdrAddDllDirectory
 *     LdrpCheckAppDirType
 *     LdrpGetNtPathFromDosPath
 *     LdrpIsReparsePoint
 *     LdrpMapResourceFile
 *     RtlDoesFileExists_UstrEx
 *     RtlDosPathNameToNtPathName_U
 *     RtlDosPathNameToNtPathName_U_WithStatus
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlDosPathNameToRelativeNtPathName_U_WithStatus
 *     RtlDosSearchPath_Ustr
 *     RtlGetImageFileMachines
 *     RtlpCreateNewDirectoryReference
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetFullPathName_Ustr
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall RtlpDosPathNameToRelativeNtPathName(
        int a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        __int64 *a6,
        PRTL_RELATIVE_NAME_U a7)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rsi
  unsigned __int16 *v11; // rdi
  _WORD *v13; // rcx
  WCHAR *Heap; // r15
  unsigned int v15; // r13d
  unsigned int FullPathName_Ustr; // eax
  unsigned int v17; // esi
  int v18; // edx
  wchar_t *v19; // r14
  WCHAR v20; // ax
  WCHAR v21; // ax
  int v22; // ecx
  UNICODE_STRING v23; // xmm1
  wchar_t v24; // ax
  const UNICODE_STRING *v25; // r9
  unsigned int v26; // r13d
  PVOID v27; // rax
  int Length; // ebp
  wchar_t *Buffer; // rdx
  size_t v30; // r8
  size_t v31; // r13
  unsigned __int16 v32; // bp
  unsigned int v33; // eax
  __int64 v34; // r8
  wchar_t *v35; // rdx
  unsigned __int16 v36; // bp
  unsigned __int64 v37; // r14
  void *v38; // r13
  unsigned __int16 v39; // bp
  unsigned int v40; // eax
  const UNICODE_STRING *v41; // r14
  bool v42; // zf
  unsigned __int16 *v43; // rax
  unsigned __int16 *v44; // rbp
  wchar_t *v45; // rcx
  unsigned __int16 v46; // si
  __int16 v48; // dx
  unsigned int v49; // r15d
  PVOID v50; // rax
  unsigned __int16 v51; // ax
  unsigned __int16 v52; // dx
  unsigned __int64 v53; // rdx
  int v54; // ecx
  unsigned int v55; // eax
  unsigned __int16 v56; // bp
  unsigned __int64 v57; // rcx
  const void *v58; // rdx
  unsigned __int64 v59; // r14
  unsigned __int16 v60; // bp
  unsigned int v61; // eax
  WCHAR v62; // ax
  WCHAR v63; // ax
  WCHAR v64; // ax
  wchar_t v65; // ax
  wchar_t v66; // ax
  wchar_t v67; // ax
  unsigned __int64 v68; // rdx
  _WORD *v69; // rcx
  _WORD *v70; // rax
  bool v71; // [rsp+30h] [rbp-2A8h] BYREF
  int v72; // [rsp+34h] [rbp-2A4h]
  __int64 v73; // [rsp+38h] [rbp-2A0h]
  const UNICODE_STRING *v74; // [rsp+40h] [rbp-298h]
  __int64 *v75; // [rsp+48h] [rbp-290h]
  __int64 v76; // [rsp+50h] [rbp-288h]
  __int64 v77; // [rsp+58h] [rbp-280h] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp-278h] BYREF
  void *v79; // [rsp+70h] [rbp-268h]
  _QWORD *v80; // [rsp+78h] [rbp-260h]
  _BYTE BaseAddress[528]; // [rsp+80h] [rbp-258h] BYREF

  v7 = *a2;
  v8 = 0;
  v9 = a6;
  v11 = a3;
  v72 = a1;
  v80 = a5;
  v75 = a6;
  v77 = 0LL;
  v71 = 0;
  String2 = 0LL;
  if ( v7 <= 8 )
  {
    goto LABEL_4;
  }
  v13 = (_WORD *)*((_QWORD *)a2 + 1);
  if ( *v13 != 92 || (v48 = v13[1], v48 != 92) && v48 != 63 || v13[2] != 63 || v13[3] != 92 )
  {
    LOBYTE(a1) = v72;
LABEL_4:
    if ( a6 )
    {
      *a6 = 0LL;
    }
    Heap = (WCHAR *)BaseAddress;
    v15 = 520;
    if ( (a1 & 1) != 0 )
    {
      v23 = *(UNICODE_STRING *)a2;
      v19 = (wchar_t *)*((_QWORD *)a2 + 1);
      v18 = 2;
      String2 = v23;
      v73 = 4LL;
      LOWORD(v17) = _mm_cvtsi128_si32((__m128i)v23);
      if ( (unsigned __int16)v17 >= 2u && (*v19 == 92 || *v19 == 47) )
      {
        if ( (unsigned __int16)v17 >= 4u && ((v65 = v19[1], v65 == 92) || v65 == 47) )
        {
          if ( (unsigned __int16)v17 >= 6u && ((v66 = v19[2], v66 == 46) || v66 == 63) )
          {
            if ( (unsigned __int16)v17 >= 8u && ((v67 = v19[3], v67 == 92) || v67 == 47) )
            {
              v22 = 6;
            }
            else
            {
              v22 = 1;
              if ( (_WORD)v17 == 6 )
              {
                v22 = 7;
              }
            }
          }
          else
          {
            v22 = 1;
          }
        }
        else
        {
          v22 = 4;
        }
      }
      else if ( (unsigned __int16)v17 >= 4u && *v19 && v19[1] == 58 )
      {
        if ( (unsigned __int16)v17 >= 6u && ((v24 = v19[2], v24 == 92) || v24 == 47) )
        {
          v22 = 2;
        }
        else
        {
          v22 = 3;
        }
      }
      else
      {
        v22 = 5;
      }
      LODWORD(v77) = v22;
      goto LABEL_29;
    }
    while ( 1 )
    {
      FullPathName_Ustr = RtlGetFullPathName_Ustr(a2, v15, Heap, v9, &v71, &v77);
      v17 = FullPathName_Ustr;
      if ( !FullPathName_Ustr || v71 )
      {
        v8 = -1073741773;
        goto LABEL_57;
      }
      if ( FullPathName_Ustr <= v15 )
      {
        break;
      }
      if ( (v72 & 4) == 0 && ((v72 & 8) != 0 || (NtCurrentPeb()->BitField & 0x80u) == 0) )
      {
        goto LABEL_90;
      }
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, FullPathName_Ustr);
      if ( !Heap )
      {
        return 3221225495LL;
      }
      v15 = v17;
      v9 = v75;
    }
    v18 = 2;
    String2.Length = FullPathName_Ustr;
    String2.MaximumLength = v15;
    String2.Buffer = Heap;
    v19 = Heap;
    v73 = 4LL;
    if ( (unsigned __int16)FullPathName_Ustr < 2u )
    {
      goto LABEL_92;
    }
    v20 = *Heap;
    if ( *Heap == 92 || v20 == 47 )
    {
      if ( (unsigned __int16)v17 >= 4u && ((v62 = Heap[1], v62 == 92) || v62 == 47) )
      {
        if ( (unsigned __int16)v17 >= 6u && ((v63 = Heap[2], v63 == 46) || v63 == 63) )
        {
          if ( (unsigned __int16)v17 >= 8u && ((v64 = Heap[3], v64 == 92) || v64 == 47) )
          {
            v22 = 6;
          }
          else
          {
            v22 = 1;
            if ( (_WORD)v17 == 6 )
            {
              v22 = 7;
            }
          }
        }
        else
        {
          v22 = 1;
        }
      }
      else
      {
        v22 = 4;
      }
      goto LABEL_29;
    }
    if ( (unsigned __int16)v17 >= 4u && v20 && Heap[1] == 58 )
    {
      if ( (unsigned __int16)v17 >= 6u && ((v21 = Heap[2], v21 == 92) || v21 == 47) )
      {
        v22 = 2;
      }
      else
      {
        v22 = 3;
      }
    }
    else
    {
LABEL_92:
      v22 = 5;
    }
LABEL_29:
    if ( v22 == 5 )
    {
      goto LABEL_30;
    }
    if ( v22 == 1 )
    {
      v25 = &RtlpDosDevicesUncPrefix;
      LOWORD(v76) = 4;
      v18 = 14;
LABEL_32:
      v26 = v18 + (unsigned __int16)v17;
      v74 = v25;
      if ( v26 > 0xFFFE )
      {
LABEL_90:
        v8 = -1073741562;
        goto LABEL_57;
      }
      if ( v11 )
      {
        if ( v26 <= v11[1] )
        {
LABEL_37:
          Length = v25->Length;
          if ( (_WORD)Length )
          {
            if ( (unsigned int)*v11 + Length <= v11[1] )
            {
              Buffer = v25->Buffer;
              v30 = v25->Length;
              v31 = v30;
              v79 = (void *)(*((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)*v11 >> 1));
              memmove(v79, Buffer, v30);
              v32 = *v11 + Length;
              v33 = v11[1];
              *v11 = v32;
              if ( (unsigned int)v32 + 1 < v33 )
              {
                *((_WORD *)v79 + (v31 >> 1)) = 0;
              }
            }
          }
          v34 = v73;
          v35 = &v19[(unsigned __int64)v73 / 2];
          v36 = v17 - v76;
          if ( (_WORD)v17 != (_WORD)v76 )
          {
            if ( *v11 + (unsigned int)v36 > v11[1] )
            {
              v34 = v73;
            }
            else
            {
              v37 = v36;
              v38 = (void *)(*((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)*v11 >> 1));
              memmove(v38, v35, v36);
              v39 = *v11 + v36;
              v40 = v11[1];
              v34 = v73;
              *v11 = v39;
              if ( (unsigned int)v39 + 1 < v40 )
              {
                *((_WORD *)v38 + (v37 >> 1)) = 0;
              }
            }
          }
          if ( v80 )
          {
            *v80 = v11;
          }
          v41 = v74;
          *(_WORD *)(*((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)*v11 >> 1)) = 0;
          if ( v75 && *v75 )
          {
            *v75 += *((_QWORD *)v11 + 1) + v41->Length - v34 - (_QWORD)Heap;
          }
          if ( a7 )
          {
            v42 = (_DWORD)v77 == 5;
            *(_DWORD *)&a7->RelativeName.Length = 0;
            a7->RelativeName.Buffer = 0LL;
            a7->ContainingDirectory = 0LL;
            a7->CurDirRef = 0LL;
            if ( v42 )
            {
              v43 = RtlpReferenceCurrentDirectory(1);
              v44 = v43;
              if ( v43 )
              {
                if ( !RtlPrefixUnicodeString((PCUNICODE_STRING)(v43 + 12), &String2, 1u) )
                {
                  goto LABEL_127;
                }
                v45 = (wchar_t *)(v44[12] + v41->Length + *((_QWORD *)v11 + 1) - v73);
                a7->RelativeName.Buffer = v45;
                v46 = v17 - v44[12];
                a7->RelativeName.Length = v46;
                if ( *v45 == 92 )
                {
                  v46 -= 2;
                  a7->RelativeName.Length = v46;
                  a7->RelativeName.Buffer = v45 + 1;
                }
                v42 = (v72 & 2) == 0;
                a7->RelativeName.MaximumLength = v46;
                if ( v42 )
                {
LABEL_127:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44, 0xFFFFFFFF) == 1 )
                  {
                    NtClose(*((HANDLE *)v44 + 1));
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
                  }
                }
                else
                {
                  a7->CurDirRef = (PRTLP_CURDIR_REF)v44;
                  a7->ContainingDirectory = (HANDLE)*((_QWORD *)v44 + 1);
                }
              }
              else
              {
                RtlLeaveCriticalSection(&FastPebLock);
              }
            }
          }
          goto LABEL_57;
        }
        if ( !a4 )
        {
          v8 = -1073741562;
          goto LABEL_57;
        }
      }
      else if ( !a4 )
      {
        v8 = -1073741811;
        goto LABEL_57;
      }
      v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
      *((_QWORD *)a4 + 1) = v27;
      if ( v27 )
      {
        v19 = String2.Buffer;
        v11 = a4;
        LOWORD(v17) = String2.Length;
        v25 = v74;
        *a4 = 0;
        a4[1] = v26;
        goto LABEL_37;
      }
      v8 = -1073741801;
LABEL_57:
      if ( Heap != (WCHAR *)BaseAddress )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      return v8;
    }
    if ( v22 != 6 )
    {
LABEL_30:
      LOWORD(v76) = 0;
      v18 = 10;
      v73 = 0LL;
    }
    else
    {
      v76 = 8LL;
      v73 = 8LL;
    }
    v25 = &RtlpDosDevicesPrefix;
    goto LABEL_32;
  }
  v49 = v7 + 2;
  if ( v7 + 2 > 0xFFFE )
  {
    return (unsigned int)-1073741562;
  }
  if ( !a3 )
  {
    if ( !a4 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_68;
  }
  if ( v49 <= a3[1] )
  {
    v51 = *a3;
    goto LABEL_70;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741562;
  }
LABEL_68:
  v50 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
  *((_QWORD *)a4 + 1) = v50;
  if ( v50 )
  {
    *a4 = 0;
    v11 = a4;
    a4[1] = v49;
    v51 = 0;
LABEL_70:
    v52 = v51;
    if ( (unsigned int)v51 + 8 <= v11[1] )
    {
      v53 = *((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)v51 >> 1);
      *(_QWORD *)v53 = *(_QWORD *)RtlpDosDevicesPrefix.Buffer;
      v54 = (unsigned __int16)(*v11 + 8);
      v55 = v11[1];
      *v11 = v54;
      if ( v54 + 1 < v55 )
      {
        *(_WORD *)(v53 + 8) = 0;
      }
      v52 = *v11;
    }
    v56 = *(_DWORD *)a2 - 8;
    if ( (unsigned __int16)*(_DWORD *)a2 != 8 && v56 + (unsigned int)v52 <= v11[1] )
    {
      v57 = v52;
      v58 = (const void *)(*((_QWORD *)a2 + 1) + 8LL);
      v59 = v56;
      v75 = (__int64 *)(*((_QWORD *)v11 + 1) + 2 * (v57 >> 1));
      memmove(v75, v58, v56);
      v60 = *v11 + v56;
      v61 = v11[1];
      *v11 = v60;
      if ( (unsigned int)v60 + 1 < v61 )
      {
        *((_WORD *)v75 + (v59 >> 1)) = 0;
      }
    }
    if ( a5 )
    {
      *a5 = v11;
    }
    *(_WORD *)(*((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)*v11 >> 1)) = 0;
    if ( a6 )
    {
      v68 = *((_QWORD *)v11 + 1);
      v69 = (_WORD *)(v68 + 2 * ((unsigned __int64)*v11 >> 1));
      while ( 1 )
      {
        v70 = v69--;
        if ( (unsigned __int64)v69 < v68 )
        {
          break;
        }
        if ( *v69 == 92 )
        {
          if ( v70 && *v70 )
          {
            *a6 = (__int64)v70;
            goto LABEL_81;
          }
          break;
        }
      }
      *a6 = 0LL;
    }
LABEL_81:
    if ( a7 )
    {
      *(_DWORD *)&a7->RelativeName.Length = 0;
      a7->RelativeName.Buffer = 0LL;
      a7->ContainingDirectory = 0LL;
      a7->CurDirRef = 0LL;
    }
    return v8;
  }
  return (unsigned int)-1073741801;
}
