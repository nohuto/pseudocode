/*
 * XREFs of RtlGetFileMUIPath
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrpCalcAllocSize
 *     memmove
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlGetFullPathName_U
 *     RtlGetThreadPreferredUILanguages
 *     RtlInitUnicodeString
 *     RtlIntegerToUnicode
 *     RtlLCIDToCultureName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpGetMUIRedirectedFilePath
 *     RtlpMUIEnumerateFolder
 *     RtlpMUIGetAllInstalledLang
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

NTSTATUS RtlGetFileMUIPath(
        ULONG Flags,
        PCWSTR FilePath,
        PCWSTR Language,
        PULONG LanguageLength,
        PWSTR FileMUIPath,
        PULONG FileMUIPathLength,
        PULONGLONG Enumerator)
{
  ULONGLONG v8; // rdi
  ULONG v9; // eax
  ULONGLONG v10; // r15
  ULONGLONG v11; // rsi
  NTSTATUS result; // eax
  NTSTATUS v13; // ebx
  WCHAR *Heap; // rax
  WCHAR *v15; // r14
  int v16; // edi
  bool v17; // r12
  SIZE_T v18; // rax
  PVOID v19; // rax
  NTSTATUS ThreadPreferredUILanguages; // eax
  ULONGLONG v21; // rdi
  wchar_t *v22; // rbx
  ULONGLONG i; // rax
  PVOID v24; // rax
  ULONGLONG v25; // r10
  ULONGLONG v26; // r11
  ULONGLONG v27; // rax
  unsigned __int16 v28; // r9
  unsigned __int64 v29; // rcx
  ULONGLONG v30; // rdx
  size_t v31; // rax
  int MUIRedirectedFilePath; // ecx
  __int64 v33; // rax
  bool v34; // zf
  bool v35; // di
  ULONG v36; // ecx
  wchar_t *v37; // rax
  const wchar_t *v38; // rbx
  ULONGLONG k; // rax
  __int64 v40; // rax
  size_t v41; // rax
  size_t v42; // rax
  PVOID v43; // rax
  size_t v44; // rax
  int v45; // eax
  wchar_t *v46; // r13
  int *v47; // rbx
  unsigned __int64 v48; // rbx
  __int64 v49; // rax
  SIZE_T v50; // rax
  PVOID v51; // rax
  __int64 v52; // rcx
  const WCHAR *v53; // rbx
  ULONGLONG j; // rcx
  __int64 v55; // rax
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // [rsp+40h] [rbp-C0h]
  ULONGLONG v60; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *String2[2]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG NumberOfLanguages; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v63; // [rsp+68h] [rbp-98h] BYREF
  ULONG ReturnLength[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp-88h]
  PVOID v66; // [rsp+80h] [rbp-80h] BYREF
  DWORD Lcid; // [rsp+88h] [rbp-78h] BYREF
  ULONG v68; // [rsp+8Ch] [rbp-74h]
  DWORD v69; // [rsp+90h] [rbp-70h] BYREF
  PWSTR FilePart; // [rsp+98h] [rbp-68h] BYREF
  PWSTR v71; // [rsp+A0h] [rbp-60h]
  PULONG v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h] BYREF
  PULONG v74; // [rsp+B8h] [rbp-48h]
  __int64 v75; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING v76; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING v77; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *String; // [rsp+F0h] [rbp-10h]
  PULONGLONG v79; // [rsp+F8h] [rbp-8h]
  WCHAR SourceString[4]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v81; // [rsp+108h] [rbp+8h]

  v71 = FileMUIPath;
  v74 = FileMUIPathLength;
  *(_QWORD *)SourceString = 0LL;
  v81 = 0;
  v8 = Flags;
  v72 = LanguageLength;
  v9 = Flags >> 10;
  v10 = 0LL;
  LOBYTE(v9) = (Flags & 0x400) != 0;
  String = (wchar_t *)Language;
  v79 = Enumerator;
  v11 = 0LL;
  v60 = 0LL;
  v75 = 0LL;
  *(_QWORD *)&v77.Length = 0LL;
  *(_QWORD *)&v76.Length = 0LL;
  v69 = 0;
  v63 = 0LL;
  v66 = 0LL;
  NumberOfLanguages = 0;
  Lcid = 0;
  BaseAddress = 0LL;
  FilePart = 0LL;
  v73 = 0LL;
  v68 = v9;
  *(_OWORD *)String2 = 0LL;
  if ( !FilePath || !Enumerator )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v73);
  v13 = result;
  if ( result >= 0 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20AuLL);
    v15 = Heap;
    if ( !Heap )
    {
      return STATUS_NO_MEMORY;
    }
    if ( RtlGetFullPathName_U(FilePath, 0x208u, Heap, &FilePart) - 1 <= 0x206
      && FilePart
      && FilePart > v15
      && FilePart < v15 + 260 )
    {
      *(FilePart - 1) = 0;
      if ( *Enumerator )
      {
        v25 = v60;
        v26 = *Enumerator & 0xF;
        v27 = *Enumerator >> 4;
        v75 = v26;
        v28 = v26;
        v29 = 0LL;
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v30 = v27 & 0xFFF;
              v27 >>= 12;
              v28 ^= v30;
              if ( v29 )
              {
                break;
              }
              v11 = v30;
              v29 = 1LL;
            }
            if ( v29 != 2 )
            {
              break;
            }
            v25 = v30;
            v60 = v30;
            v29 = 3LL;
          }
          if ( v29 == 3 )
          {
            break;
          }
          ++v29;
          *(_QWORD *)ReturnLength = v11;
          if ( v29 >= 4 )
          {
            goto LABEL_44;
          }
        }
        v10 = v30;
LABEL_44:
        if ( (((unsigned __int16)v27 ^ v28) & 0xFFF) != 0 )
        {
          v13 = STATUS_INVALID_PARAMETER_MIX;
        }
        else
        {
          if ( v10 <= v25 )
          {
            if ( (v11 & 0x20) != 0 )
            {
              v16 = 2;
            }
            else
            {
              v16 = (v11 & 0x40 | 0x20) >> 5;
            }
            v59 = v26 & 1;
            v17 = (v11 & 4) == 0;
            goto LABEL_30;
          }
          v13 = STATUS_NO_MORE_FILES;
        }
        goto LABEL_12;
      }
      if ( (v8 & 0xC) != 0xC
        && (v8 & 0x30) != 0x30
        && (v8 & 0x50) != 0x50
        && (v8 & 0x60) != 0x60
        && (v8 & 0x70) != 112
        && (v8 & 0x300) != 768 )
      {
        v11 = v8;
        if ( (v8 & 0x20) != 0 )
        {
          v16 = 2;
        }
        else
        {
          v16 = (v8 & 0x40 | 0x20) >> 5;
        }
        v17 = (v11 & 4) == 0;
        if ( (v11 & 0x200) != 0 )
        {
          v59 = 0;
        }
        else if ( (v11 & 0x100) != 0 || RtlpFileIsWin32WithRCManifest(FilePath) )
        {
          v59 = 1;
          v75 = 1LL;
        }
        else
        {
          v59 = 0;
        }
        if ( v16 != 1 )
        {
          if ( v16 == 2 )
          {
            RtlpMUIGetAllInstalledLang(v73, (char **)&v63, &v60);
          }
          else if ( v16 == 3 )
          {
            RtlpMUIEnumerateFolder(v15, &v60, &v66);
          }
LABEL_29:
          v10 = 0LL;
LABEL_30:
          if ( v16 == 1 )
          {
            if ( v63 )
            {
              goto LABEL_32;
            }
            ReturnLength[0] = 0;
            RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, 0LL, ReturnLength);
            if ( !ReturnLength[0] )
            {
              goto LABEL_140;
            }
            v50 = LdrpCalcAllocSize(ReturnLength[0], 2uLL);
            if ( !v50 )
            {
              v13 = STATUS_INTEGER_OVERFLOW;
LABEL_52:
              if ( v66 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
              }
              goto LABEL_12;
            }
            v51 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v50);
            v63 = v51;
            if ( v51 && RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, (PZZWSTR)v51, ReturnLength) >= 0 )
            {
LABEL_32:
              v21 = v60;
            }
            else
            {
LABEL_140:
              v21 = v60;
              v10 = v60;
            }
            v22 = (wchar_t *)v63;
            for ( i = 0LL; i < v10; v22 += v52 + 1 )
            {
              if ( !v22 )
              {
                break;
              }
              if ( !*v22 )
              {
                break;
              }
              ++i;
              v52 = -1LL;
              do
              {
                v34 = v22[++v52] == 0;
              }
              while ( !v34 );
            }
            while ( v10 < v21 )
            {
              if ( !*v22 )
              {
                goto LABEL_106;
              }
              HIDWORD(String2[0]) = 0;
              String2[1] = v22;
              v31 = 2 * wcslen(v22);
              if ( v31 >= 0xFFFE )
              {
                LOWORD(v31) = -4;
              }
              LOWORD(String2[0]) = v31;
              WORD1(String2[0]) = v31 + 2;
              v76 = *(UNICODE_STRING *)String2;
              MUIRedirectedFilePath = RtlpGetMUIRedirectedFilePath(&v76, v15, FilePart, v74, v59, v68, v71);
              if ( ((MUIRedirectedFilePath + 0x80000000) & 0x80000000) != 0 || MUIRedirectedFilePath == -1073741789 )
              {
                goto LABEL_106;
              }
              ++v10;
              v33 = -1LL;
              do
              {
                v34 = v22[++v33] == 0;
              }
              while ( !v34 );
              v22 += v33 + 1;
            }
            goto LABEL_35;
          }
          if ( v16 == 2 )
          {
            if ( !v63 )
            {
              RtlpMUIGetAllInstalledLang(v73, (char **)&v63, &v77);
            }
            v53 = (const WCHAR *)v63;
            for ( j = 0LL; j < v10; v53 += v55 + 1 )
            {
              if ( !v53 )
              {
                break;
              }
              if ( !*v53 )
              {
                break;
              }
              ++j;
              v55 = -1LL;
              do
              {
                v34 = v53[++v55] == 0;
              }
              while ( !v34 );
            }
            v21 = v60;
            while ( v10 < v21 )
            {
              if ( !v53 )
              {
                goto LABEL_106;
              }
              if ( !*v53 )
              {
                goto LABEL_106;
              }
              RtlInitUnicodeString((PUNICODE_STRING)String2, v53);
              v76 = *(UNICODE_STRING *)String2;
              v56 = RtlpGetMUIRedirectedFilePath(&v76, v15, FilePart, v74, v59, v68, v71);
              if ( ((v56 + 0x80000000) & 0x80000000) != 0 || v56 == -1073741789 )
              {
                goto LABEL_106;
              }
              ++v10;
              v57 = -1LL;
              do
              {
                v34 = v53[++v57] == 0;
              }
              while ( !v34 );
              v53 += v57 + 1;
            }
LABEL_35:
            v13 = STATUS_NO_MORE_FILES;
            goto LABEL_36;
          }
          if ( !v66 && !RtlpMUIEnumerateFolder(v15, &v76, &v66) )
          {
            v10 = v60;
          }
          v35 = 0;
          if ( v10 || (v36 = *v72) == 0 || !String )
          {
LABEL_74:
            v38 = (const wchar_t *)v66;
            for ( k = 0LL; k < v10; v38 += v58 + 1 )
            {
              if ( !v38 )
              {
                break;
              }
              if ( !*v38 )
              {
                break;
              }
              ++k;
              v58 = -1LL;
              do
              {
                v34 = v38[++v58] == 0;
              }
              while ( !v34 );
            }
            while ( 1 )
            {
              while ( 1 )
              {
LABEL_75:
                if ( v10 >= v60 )
                {
                  v21 = v60;
                  goto LABEL_35;
                }
                if ( !v35 || !wcsicmp(v38, String2[1]) )
                {
                  break;
                }
                ++v10;
                v40 = -1LL;
                do
                {
                  v34 = v38[++v40] == 0;
                }
                while ( !v34 );
                v38 += v40 + 1;
              }
              String2[1] = (wchar_t *)v38;
              String2[0] = 0LL;
              if ( v38 )
              {
                v44 = 2 * wcslen(v38);
                if ( v44 >= 0xFFFE )
                {
                  LOWORD(v44) = -4;
                }
                LOWORD(String2[0]) = v44;
                WORD1(String2[0]) = v44 + 2;
              }
              v76 = *(UNICODE_STRING *)String2;
              v45 = RtlpGetMUIRedirectedFilePath(&v76, v15, FilePart, v74, v59, v68, v71);
              if ( ((v45 + 0x80000000) & 0x80000000) != 0 || v45 == -1073741789 )
              {
                break;
              }
              ++v10;
              v49 = -1LL;
              do
              {
                v34 = v38[++v49] == 0;
              }
              while ( !v34 );
              v38 += v49 + 1;
            }
            v21 = v60;
LABEL_106:
            v46 = String;
            v24 = BaseAddress;
            v47 = (int *)v72;
            if ( !String && !v72 )
            {
              goto LABEL_113;
            }
            if ( !v17 )
            {
              if ( !RtlCultureNameToLCID((PCUNICODE_STRING)String2, &v69)
                || (int)RtlIntegerToUnicode((unsigned __int16)v69, 0x10u, -4, (char *)SourceString) < 0 )
              {
                RtlInitUnicodeString((PUNICODE_STRING)String2, SourceString);
                goto LABEL_112;
              }
              RtlInitUnicodeString((PUNICODE_STRING)String2, SourceString);
              v24 = BaseAddress;
            }
            if ( !v47 )
            {
              goto LABEL_113;
            }
            if ( !v46 )
            {
              *v47 = 85;
LABEL_113:
              if ( !v71 || !v46 && v72 )
              {
                v13 = 0;
LABEL_37:
                if ( v24 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
                }
                goto LABEL_50;
              }
              v13 = 0;
LABEL_36:
              *v79 = v75 | (((v10 + 1) ^ v21 ^ v75 ^ v11) << 52) ^ 0xCB7000000CB70000uLL | (16
                                                                                          * (v11 | ((v21 | ((v10 + 1) << 12)) << 24) | 0xCB7000));
              v24 = BaseAddress;
              goto LABEL_37;
            }
            if ( *v47 > (unsigned int)(LOWORD(String2[0]) >> 1) )
            {
              v48 = LOWORD(String2[0]);
              memmove(v46, String2[1], LOWORD(String2[0]));
              v46[v48 >> 1] = 0;
            }
LABEL_112:
            v24 = BaseAddress;
            goto LABEL_113;
          }
          v37 = String;
          while ( *v37 )
          {
            ++v37;
            if ( !--v36 )
            {
              goto LABEL_74;
            }
          }
          if ( v17 )
          {
            String2[1] = String;
            HIDWORD(String2[0]) = 0;
            v41 = 2 * wcslen(String);
            if ( v41 >= 0xFFFE )
            {
              LOWORD(v41) = -4;
            }
            LOWORD(String2[0]) = v41;
            WORD1(String2[0]) = v41 + 2;
            if ( RtlCultureNameToLCID((PCUNICODE_STRING)String2, &Lcid) )
            {
              v38 = (const wchar_t *)v66;
              v35 = 1;
              goto LABEL_75;
            }
            goto LABEL_74;
          }
          *(_DWORD *)(&v77.MaximumLength + 1) = 0;
          v77.Buffer = String;
          v42 = 2 * wcslen(String);
          if ( v42 >= 0xFFFE )
          {
            LOWORD(v42) = -4;
          }
          v77.Length = v42;
          v77.MaximumLength = v42 + 2;
          if ( RtlUnicodeStringToInteger(&v77, 0x10u, &Lcid) < 0 )
          {
LABEL_99:
            v38 = (const wchar_t *)v66;
            goto LABEL_75;
          }
          v43 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
          BaseAddress = v43;
          if ( v43 )
          {
            String2[1] = (wchar_t *)v43;
            LODWORD(String2[0]) = 11141120;
            v35 = RtlLCIDToCultureName(Lcid, (PUNICODE_STRING)String2) != 0;
            goto LABEL_99;
          }
LABEL_50:
          if ( v63 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v63);
          }
          goto LABEL_52;
        }
        ReturnLength[0] = 0;
        RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, 0LL, ReturnLength);
        if ( ReturnLength[0] )
        {
          v18 = LdrpCalcAllocSize(ReturnLength[0], 2uLL);
          if ( v18 )
          {
            v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v18);
            v63 = v19;
            if ( !v19 )
            {
              v13 = STATUS_NO_MEMORY;
              goto LABEL_50;
            }
            ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(
                                           0x30u,
                                           &NumberOfLanguages,
                                           (PZZWSTR)v19,
                                           ReturnLength);
            if ( ThreadPreferredUILanguages < 0 )
            {
              v13 = ThreadPreferredUILanguages;
              goto LABEL_50;
            }
            v60 = NumberOfLanguages;
            goto LABEL_29;
          }
          v13 = STATUS_INTEGER_OVERFLOW;
        }
LABEL_12:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
        return v13;
      }
    }
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_12;
  }
  return result;
}
