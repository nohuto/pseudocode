/*
 * XREFs of RtlDosSearchPath_Ustr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDoesFileExists_UstrEx
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlFreeHeap
 *     RtlGetFullPathName_UstrEx
 *     RtlpAllocateAtom
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpSysVolFree
 *     RtlReleaseRelativeName
 *     RtlUnicodeStringValidateWorker
 *     ZwQueryAttributesFile
 */

NTSTATUS RtlDosSearchPath_Ustr(
        ULONG Flags,
        PCUNICODE_STRING Path,
        PCUNICODE_STRING FileName,
        PCUNICODE_STRING DefaultExtension,
        PUNICODE_STRING StaticString,
        PUNICODE_STRING DynamicString,
        PCUNICODE_STRING *FullFileNameOut,
        SIZE_T *FilePartPrefixCch,
        SIZE_T *BytesRequired)
{
  char v11; // bl
  unsigned __int64 v13; // rdi
  unsigned __int16 v14; // r14
  RTL_PATH_TYPE v15; // eax
  SIZE_T *FileNameSize; // r8
  ULONG_PTR *RequiredLength; // r9
  const UNICODE_STRING *v18; // r10
  UNICODE_STRING *v19; // r11
  int FullPathName_Ustr; // ebx
  wchar_t *v21; // rcx
  unsigned __int64 v22; // rax
  wchar_t *v23; // rdx
  wchar_t *v24; // rcx
  __int16 v25; // ax
  unsigned __int64 v26; // rax
  wchar_t *v27; // r8
  wchar_t *v28; // r10
  unsigned __int64 v29; // rdx
  wchar_t *v30; // rcx
  __int64 v31; // rax
  __int16 v32; // cx
  __int64 v33; // r13
  const UNICODE_STRING *v34; // r8
  wchar_t *v35; // rbx
  wchar_t *v36; // r15
  wchar_t *v37; // r14
  __int64 v38; // rdi
  bool v39; // zf
  unsigned __int16 v40; // di
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rdx
  __int16 v43; // r9
  unsigned __int16 v44; // r10
  wchar_t v45; // r11
  wchar_t *v46; // r8
  unsigned __int64 v47; // rdx
  __int16 v48; // r10
  unsigned __int64 v49; // rcx
  unsigned __int16 v50; // r10
  __int64 v51; // r9
  __int64 v52; // r11
  __int16 v53; // r10
  wchar_t *v54; // rdx
  unsigned __int64 v55; // rcx
  wchar_t *v56; // r8
  __int64 i; // r9
  unsigned __int16 *p_Length; // rbx
  __int64 v59; // r9
  __int64 v60; // r11
  __int16 v61; // r10
  wchar_t *v62; // rdx
  unsigned __int64 v63; // rax
  wchar_t *v64; // r8
  __int64 j; // r9
  PVOID v66; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v68; // ebx
  NTSTATUS v69; // eax
  NTSTATUS v71; // eax
  __int64 v72; // rax
  unsigned __int16 v73; // r9
  __int16 v74; // r10
  __int16 v75; // ax
  __int64 Length; // rdx
  unsigned __int64 v77; // rdx
  wchar_t v78; // r8
  wchar_t v79; // dx
  unsigned __int64 v80; // rax
  wchar_t *Buffer; // r8
  wchar_t *v82; // rcx
  __int16 v83; // ax
  UNICODE_STRING FileNamea; // [rsp+50h] [rbp-B0h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T *v86; // [rsp+68h] [rbp-98h]
  PCUNICODE_STRING NewName; // [rsp+70h] [rbp-90h] BYREF
  PUNICODE_STRING *StringUsed; // [rsp+78h] [rbp-88h]
  SIZE_T *v89; // [rsp+80h] [rbp-80h]
  PUNICODE_STRING v90; // [rsp+88h] [rbp-78h]
  PCUNICODE_STRING v91; // [rsp+90h] [rbp-70h]
  PVOID BaseAddress[2]; // [rsp+98h] [rbp-68h] BYREF
  PUNICODE_STRING v93; // [rsp+A8h] [rbp-58h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+B0h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v97[528]; // [rsp+130h] [rbp+30h] BYREF

  v11 = Flags;
  v91 = DefaultExtension;
  v86 = FilePartPrefixCch;
  v13 = 0LL;
  v89 = BytesRequired;
  v14 = 0;
  FileNamea.Buffer = (wchar_t *)v97;
  v90 = StaticString;
  v93 = DynamicString;
  StringUsed = (PUNICODE_STRING *)FullFileNameOut;
  *(_QWORD *)&FileNamea.Length = 34078720LL;
  if ( FullFileNameOut )
  {
    *FullFileNameOut = 0LL;
  }
  if ( BytesRequired )
  {
    *BytesRequired = 0LL;
  }
  if ( FilePartPrefixCch )
  {
    *FilePartPrefixCch = 0LL;
  }
  if ( DynamicString )
  {
    *(_DWORD *)&DynamicString->Length = 0;
    DynamicString->Buffer = 0LL;
  }
  if ( (Flags & 0xFFFFFFF8) != 0 || !Path || !FileName || StaticString && DynamicString && !FullFileNameOut )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v15 = (unsigned int)RtlDetermineDosPathNameType_Ustr(&FileName->Length);
  InputPathType = v15;
  if ( (v11 & 2) != 0 )
  {
    if ( v15 != RtlPathTypeRelative )
    {
LABEL_17:
      if ( RtlDoesFileExists_UstrEx((int)FileName, 1) )
      {
        FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                              FileName,
                              v90,
                              DynamicString,
                              StringUsed,
                              v86,
                              0LL,
                              &InputPathType,
                              v89);
        if ( FullPathName_Ustr < 0 )
        {
          goto LABEL_79;
        }
        goto LABEL_84;
      }
      if ( DefaultExtension )
      {
        Length = DefaultExtension->Length;
        if ( (_WORD)Length )
        {
          if ( (v11 & 4) == 0 )
          {
            v80 = FileName->Length;
            if ( (_WORD)v80 )
            {
              Buffer = FileName->Buffer;
              v82 = &Buffer[v80 >> 1];
              while ( v82 > Buffer )
              {
                v83 = *--v82;
                if ( v83 == 92 || v83 == 47 )
                {
                  break;
                }
                if ( v83 == 46 )
                {
                  FullPathName_Ustr = -1073741809;
                  goto LABEL_79;
                }
              }
            }
          }
          v77 = FileName->Length + 2LL + Length;
          if ( v77 > 0xFFFE )
          {
            FullPathName_Ustr = -1073741562;
            goto LABEL_79;
          }
          if ( v77 > FileNamea.MaximumLength )
          {
            FileNamea.MaximumLength = v77;
            FileNamea.Buffer = (wchar_t *)RtlpAllocateAtom((unsigned __int16)v77);
            if ( !FileNamea.Buffer )
            {
LABEL_135:
              FullPathName_Ustr = -1073741801;
              goto LABEL_79;
            }
          }
          memmove(FileNamea.Buffer, FileName->Buffer, FileName->Length);
          memmove(
            &FileNamea.Buffer[(unsigned __int64)FileName->Length >> 1],
            DefaultExtension->Buffer,
            DefaultExtension->Length);
          FileNamea.Buffer[(FileName->Length + (unsigned __int64)DefaultExtension->Length) >> 1] = 0;
          FileNamea.Length = FileName->Length + DefaultExtension->Length;
          if ( RtlDoesFileExists_UstrEx((int)&FileNamea, 1) )
          {
            FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                                  &FileNamea,
                                  v90,
                                  DynamicString,
                                  StringUsed,
                                  v86,
                                  0LL,
                                  &InputPathType,
                                  v89);
            if ( FullPathName_Ustr >= 0 )
            {
              FullPathName_Ustr = 0;
            }
            goto LABEL_79;
          }
        }
      }
LABEL_111:
      FullPathName_Ustr = -1073741809;
      goto LABEL_79;
    }
    if ( FileName->Length >= 4u )
    {
      v21 = FileName->Buffer;
      if ( *v21 == 46 )
      {
        v78 = v21[1];
        if ( v78 == 92 || v78 == 47 || v78 == 46 && FileName->Length >= 6u && ((v79 = v21[2], v79 == 92) || v79 == 47) )
        {
          InputPathType = (int)v19;
          goto LABEL_17;
        }
        FileNameSize = v86;
      }
    }
  }
  if ( v15 != RtlPathTypeRelative )
  {
    goto LABEL_17;
  }
  if ( (v11 & 1) == 0 )
  {
LABEL_24:
    if ( DefaultExtension )
    {
      v22 = FileName->Length;
      v14 = DefaultExtension->Length;
      if ( (_WORD)v22 )
      {
        v23 = FileName->Buffer;
        v24 = &v23[v22 >> 1];
        while ( v24 > v23 )
        {
          v25 = *--v24;
          if ( v25 == 92 || v25 == 47 )
          {
            break;
          }
          if ( v25 == 46 )
          {
            v91 = v19;
            v14 = (unsigned __int16)v19;
            break;
          }
        }
      }
    }
    v26 = Path->Length;
    if ( (_WORD)v26 )
    {
      v27 = Path->Buffer;
      v28 = &v27[v26 >> 1];
      v29 = (unsigned __int64)v28;
      if ( v28 > v27 )
      {
        v30 = v28 - 1;
        do
        {
          if ( *v30 == 59 )
          {
            v72 = (__int64)((__int64)v28 - v29 + 2) >> 1;
            v73 = v72 - 1;
            if ( (_WORD)v72 != 1 )
            {
              v74 = *(v28 - 1);
              if ( v74 != 92 && v74 != 47 )
              {
                v73 = v72;
              }
            }
            v28 = v30;
            if ( v73 > v13 )
            {
              v13 = v73;
            }
          }
          v29 -= 2LL;
          --v30;
        }
        while ( v29 > (unsigned __int64)v27 );
      }
      v31 = (__int64)((__int64)v28 - v29) >> 1;
      if ( (_WORD)v31 )
      {
        v32 = *(v28 - 1);
        if ( v32 != 92 && v32 != 47 )
        {
          LOWORD(v31) = v31 + 1;
        }
      }
      if ( (unsigned __int16)v31 > v13 )
      {
        v13 = (unsigned __int16)v31;
      }
      v13 *= 2LL;
    }
    v33 = v14;
    v34 = (const UNICODE_STRING *)(v14 + (unsigned __int64)FileName->Length + v13 + 2);
    NewName = v34;
    if ( (unsigned __int64)v34 > 0xFFFE )
    {
      FullPathName_Ustr = -1073741562;
      goto LABEL_79;
    }
    v35 = Path->Buffer;
    v36 = &v35[(unsigned __int64)Path->Length >> 1];
    while ( v35 < v36 )
    {
      v37 = v35;
      do
      {
        if ( *v37 == 59 )
        {
          break;
        }
        ++v37;
      }
      while ( v37 != v36 );
      v38 = v37 - v35;
      v39 = 2 * (_WORD)v38 == 0;
      v40 = 2 * v38;
      v41 = v40;
      if ( !v39 )
      {
        v75 = *(v37 - 1);
        if ( v75 != 92 && v75 != 47 )
        {
          v40 += 2;
        }
      }
      v42 = v33 + FileName->Length + v40;
      if ( FileNamea.MaximumLength < v42 + 2 )
      {
        if ( (_BYTE *)FileNamea.Buffer != v97 || v42 > 0xFFFC )
        {
          goto LABEL_104;
        }
        FileNamea.MaximumLength = (unsigned __int16)v34;
        FileNamea.Buffer = (wchar_t *)RtlpAllocateAtom((unsigned __int16)v34);
        if ( !FileNamea.Buffer )
        {
          goto LABEL_135;
        }
      }
      FileNamea.Length = 0;
      if ( (int)RtlUnicodeStringValidateWorker((__int64)&FileNamea) >= 0 )
      {
        v46 = FileNamea.Buffer;
        v47 = (unsigned __int64)FileNamea.MaximumLength >> 1;
        v48 = v43;
        v49 = v41 >> 1;
        if ( FileNamea.MaximumLength >= 2uLL )
        {
          do
          {
            if ( !v49 )
            {
              break;
            }
            if ( !*v35 )
            {
              break;
            }
            *v46++ = *v35++;
            --v49;
            ++v48;
            --v47;
          }
          while ( v47 );
        }
        v44 = 2 * v48;
        FileNamea.Length = v44;
      }
      if ( v40 && (_WORD)v41 != v40 )
      {
        FileNamea.Buffer[(unsigned __int64)v44 >> 1] = v45;
        FileNamea.Length += 2;
      }
      if ( (int)RtlUnicodeStringValidateWorker((__int64)&FileNamea) >= 0
        && (int)RtlUnicodeStringValidateWorker((__int64)FileName) >= 0 )
      {
        v53 = 0;
        v54 = FileName->Buffer;
        v55 = (unsigned __int64)FileName->Length >> 1;
        v56 = &FileNamea.Buffer[v52];
        for ( i = v51 - v52; i; --i )
        {
          if ( !v55 )
          {
            break;
          }
          --v55;
          *v56++ = *v54++;
          ++v53;
        }
        v50 = 2 * (v52 + v53);
        FileNamea.Length = v50;
      }
      p_Length = &v91->Length;
      if ( v91
        && (int)RtlUnicodeStringValidateWorker((__int64)&FileNamea) >= 0
        && (int)RtlUnicodeStringValidateWorker((__int64)p_Length) >= 0 )
      {
        v61 = 0;
        v62 = (wchar_t *)*((_QWORD *)p_Length + 1);
        v63 = (unsigned __int64)*p_Length >> 1;
        v64 = &FileNamea.Buffer[v60];
        for ( j = v59 - v60; j; --j )
        {
          if ( !v63 )
          {
            break;
          }
          --v63;
          *v64++ = *v62++;
          ++v61;
        }
        v50 = 2 * (v60 + v61);
        FileNamea.Length = v50;
      }
      if ( (unsigned __int64)v50 + 2 > FileNamea.MaximumLength )
      {
LABEL_104:
        FullPathName_Ustr = -1073741595;
        goto LABEL_79;
      }
      *(_OWORD *)&ObjectAttributes.Length = 0LL;
      FileNamea.Buffer[(unsigned __int64)v50 >> 1] = 0;
      memset(&ObjectAttributes.ObjectName, 0, 28);
      *(_OWORD *)BaseAddress = 0LL;
      memset(&RelativeName, 0, sizeof(RelativeName));
      memset(&FileInformation, 0, sizeof(FileInformation));
      if ( (int)RtlpDosPathNameToRelativeNtPathName(
                  2,
                  &FileNamea.Length,
                  0LL,
                  (unsigned __int16 *)BaseAddress,
                  0LL,
                  0LL,
                  (__int64)&RelativeName) >= 0 )
      {
        v66 = BaseAddress[1];
        if ( RelativeName.RelativeName.Length )
        {
          ContainingDirectory = RelativeName.ContainingDirectory;
          *(UNICODE_STRING *)BaseAddress = RelativeName.RelativeName;
        }
        else
        {
          ContainingDirectory = 0LL;
          RelativeName.ContainingDirectory = 0LL;
        }
        ObjectAttributes.RootDirectory = ContainingDirectory;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v68 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
        if ( v68 >= 0 )
        {
          v69 = RtlGetFullPathName_UstrEx(&FileNamea, v90, v93, StringUsed, v86, 0LL, &InputPathType, v89);
          FullPathName_Ustr = 0;
          if ( v69 < 0 )
          {
            FullPathName_Ustr = v69;
          }
          goto LABEL_79;
        }
      }
      LOWORD(v34) = (_WORD)NewName;
      if ( v37 == v36 )
      {
        v35 = v37;
      }
      else
      {
        v35 = v37 + 1;
      }
    }
    goto LABEL_111;
  }
  NewName = v19;
  v71 = RtlDosApplyFileIsolationRedirection_Ustr(
          1u,
          FileName,
          DefaultExtension,
          v18,
          DynamicString,
          &NewName,
          (PULONG)&v19->Length,
          FileNameSize,
          RequiredLength);
  FullPathName_Ustr = v71;
  if ( v71 < 0 )
  {
    if ( v71 != STATUS_SXS_KEY_NOT_FOUND )
    {
      goto LABEL_79;
    }
    v19 = 0LL;
    goto LABEL_24;
  }
  if ( StringUsed )
  {
    *StringUsed = (PUNICODE_STRING)NewName;
  }
LABEL_84:
  FullPathName_Ustr = 0;
LABEL_79:
  if ( FileNamea.Buffer )
  {
    if ( (_BYTE *)FileNamea.Buffer != v97 )
    {
      RtlpSysVolFree(FileNamea.Buffer);
    }
  }
  return FullPathName_Ustr;
}
