/*
 * XREFs of RtlDosApplyFileIsolationRedirection_Ustr
 * Callers:
 *     LdrpLoadDependentModuleInternal
 *     LdrpPreprocessDllName
 *     LdrpQuerySxSMUIFile
 *     RtlDosSearchPath_Ustr
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlAssert
 *     RtlFindCharInUnicodeString
 *     RtlGetFullPathName_UstrEx
 *     RtlpEnsureBufferSize
 *     RtlpSysVolFree
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 */

NTSTATUS RtlDosApplyFileIsolationRedirection_Ustr(
        ULONG Flags,
        PCUNICODE_STRING OriginalName,
        PCUNICODE_STRING Extension,
        PCUNICODE_STRING StaticString,
        PCUNICODE_STRING DynamicString,
        PCUNICODE_STRING *NewName,
        PULONG NewFlags,
        PSIZE_T FileNameSize,
        PSIZE_T RequiredLength)
{
  char v10; // r13
  NTSTATUS CharInUnicodeString; // eax
  NTSTATUS FullPathName_Ustr; // ebx
  UNICODE_STRING v14; // xmm7
  __m128i v15; // xmm6
  unsigned __int64 v16; // rdi
  unsigned int v17; // ecx
  SIZE_T v18; // rdi
  size_t v19; // rdi
  size_t v20; // rbx
  bool v21; // di
  wchar_t v22; // cx
  _UNICODE_STRING *v23; // rax
  __m128i v24; // xmm0
  unsigned __int16 Length; // cx
  unsigned __int16 v26; // dx
  int v27; // eax
  ULONG v28; // r15d
  char v29; // dl
  PSIZE_T v31; // rdi
  wchar_t v32; // dx
  wchar_t v33; // dx
  wchar_t v34; // dx
  _UNICODE_STRING *MaximumLength; // r8
  wchar_t *Buffer; // rax
  int NonInclusivePrefixLength; // [rsp+48h] [rbp-C0h] BYREF
  USHORT v38; // [rsp+4Ch] [rbp-BCh] BYREF
  UNICODE_STRING StringToSearch_8; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v40; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING v41; // [rsp+70h] [rbp-98h] BYREF
  PUNICODE_STRING StringUsed[2]; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING v43; // [rsp+98h] [rbp-70h]
  _UNICODE_STRING StaticStringa; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+B8h] [rbp-50h] BYREF
  PSIZE_T v46; // [rsp+C0h] [rbp-48h]
  UNICODE_STRING v47; // [rsp+C8h] [rbp-40h]
  void *v48; // [rsp+D8h] [rbp-30h] BYREF
  _WORD *v49; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v50; // [rsp+E8h] [rbp-20h]
  __int64 v51; // [rsp+F0h] [rbp-18h]
  __int64 v52; // [rsp+F8h] [rbp-10h]
  UNICODE_STRING v53; // [rsp+108h] [rbp+0h] BYREF
  __int128 v54; // [rsp+118h] [rbp+10h]
  __int128 v55; // [rsp+128h] [rbp+20h]
  __int128 v56; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int128 v57; // [rsp+148h] [rbp+40h]
  __int64 v58; // [rsp+158h] [rbp+50h]
  _WORD v59[16]; // [rsp+168h] [rbp+60h] BYREF
  char v60; // [rsp+188h] [rbp+80h] BYREF

  v10 = Flags;
  StaticStringa.Buffer = (wchar_t *)&v60;
  v46 = FileNameSize;
  *(_QWORD *)&v41.Length = 0LL;
  v41.Buffer = 0LL;
  *(_QWORD *)&StaticStringa.Length = 0x800000LL;
  *(_DWORD *)(&v47.MaximumLength + 1) = 0;
  v52 = 0LL;
  v58 = 0LL;
  v45 = 0LL;
  v38 = 0;
  v40 = 0;
  StringToSearch_8 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  if ( NewFlags )
  {
    *NewFlags = 0;
  }
  if ( FileNameSize )
  {
    *FileNameSize = 0LL;
  }
  if ( RequiredLength )
  {
    *RequiredLength = 520LL;
  }
  if ( DynamicString )
  {
    *DynamicString = 0LL;
  }
  v50 = 32LL;
  v48 = v59;
  v49 = v59;
  v47.Buffer = v59;
  v51 = 32LL;
  v59[0] = 0;
  *(_DWORD *)&v47.Length = 0x200000;
  if ( StaticString )
  {
    MaximumLength = (_UNICODE_STRING *)StaticString->MaximumLength;
    Buffer = StaticString->Buffer;
    if ( (unsigned __int64)MaximumLength < 2 )
    {
      *(_QWORD *)&v55 = 2LL;
      *(_QWORD *)&v54 = &v56;
      *((_QWORD *)&v54 + 1) = &v56;
      v53.Buffer = (wchar_t *)&v56;
      *((_QWORD *)&v55 + 1) = 2LL;
      LOWORD(v56) = 0;
      v53.Length = 0;
      v53.MaximumLength = 2;
    }
    else
    {
      *(_QWORD *)&v54 = StaticString->Buffer;
      *(_QWORD *)&v55 = MaximumLength;
      *((_QWORD *)&v54 + 1) = Buffer;
      *((_QWORD *)&v55 + 1) = MaximumLength;
      v53.Buffer = Buffer;
      StringUsed[0] = MaximumLength;
      if ( Buffer )
      {
        *Buffer = 0;
      }
      v53.Length = 0;
      v53.MaximumLength = (unsigned __int16)MaximumLength;
    }
  }
  else
  {
    *(_QWORD *)&v55 = 2LL;
    *(_QWORD *)&v54 = &v56;
    *((_QWORD *)&v54 + 1) = &v56;
    v53.Buffer = (wchar_t *)&v56;
    *((_QWORD *)&v55 + 1) = 2LL;
    LOWORD(v56) = 0;
    *(_DWORD *)&v53.Length = 0x20000;
  }
  *((_QWORD *)&v56 + 1) = StaticString;
  v57 = __PAIR128__((unsigned __int64)NewName, (unsigned __int64)DynamicString);
  LOBYTE(v58) = 1;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_60;
  }
  if ( !OriginalName )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_60;
  }
  if ( StaticString )
  {
    if ( DynamicString && !NewName )
    {
      FullPathName_Ustr = STATUS_INVALID_PARAMETER;
      goto LABEL_60;
    }
  }
  else if ( !DynamicString && FileNameSize )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_60;
  }
  StringToSearch_8 = *OriginalName;
  if ( Extension )
  {
    if ( Extension->Length )
    {
      LOWORD(NonInclusivePrefixLength) = 0;
      CharInUnicodeString = RtlFindCharInUnicodeString(
                              1u,
                              &StringToSearch_8,
                              &CharSet,
                              (PUSHORT)&NonInclusivePrefixLength);
      FullPathName_Ustr = CharInUnicodeString;
      if ( CharInUnicodeString < 0 )
      {
        if ( CharInUnicodeString == STATUS_NOT_FOUND )
        {
          v14 = *Extension;
          v15 = (__m128i)StringToSearch_8;
          v16 = 0LL;
          v43 = v14;
          v17 = 0;
          *(UNICODE_STRING *)StringUsed = StringToSearch_8;
          while ( v17 != 2 )
          {
            v16 += LOWORD(StringUsed[2 * v17]);
            if ( v16 > 0xFFFE )
            {
              goto LABEL_123;
            }
            ++v17;
          }
          v18 = v16 + 2;
          if ( v18 > 0xFFFE )
          {
LABEL_123:
            FullPathName_Ustr = STATUS_NAME_TOO_LONG;
            goto LABEL_60;
          }
          if ( v18 <= v50 || (FullPathName_Ustr = RtlpEnsureBufferSize(0, (__int64)&v48, v18), FullPathName_Ustr >= 0) )
          {
            v47.MaximumLength = v18;
            v47.Length = v18 - 2;
            v19 = (unsigned __int16)_mm_cvtsi128_si32(v15);
            v47.Buffer = (wchar_t *)v48;
            memmove(v48, (const void *)_mm_srli_si128(v15, 8).m128i_i64[0], v19);
            v20 = (unsigned __int16)_mm_cvtsi128_si32((__m128i)v14);
            memmove(
              &v47.Buffer[(unsigned __int64)(unsigned int)v19 >> 1],
              (const void *)_mm_srli_si128((__m128i)v14, 8).m128i_i64[0],
              v20);
            v47.Buffer[(v20 + v19) >> 1] = 0;
            StringToSearch_8 = v47;
            goto LABEL_26;
          }
        }
        goto LABEL_60;
      }
    }
  }
LABEL_26:
  v21 = 0;
  StringUsed[0] = 0LL;
  if ( v41.Buffer )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_49;
  }
  if ( StringToSearch_8.Length < 2u || *StringToSearch_8.Buffer != 92 && *StringToSearch_8.Buffer != 47 )
  {
    if ( StringToSearch_8.Length >= 4u && *StringToSearch_8.Buffer && StringToSearch_8.Buffer[1] == 58 )
    {
      if ( StringToSearch_8.Length >= 6u )
      {
        v22 = StringToSearch_8.Buffer[2];
        if ( v22 == 92 || v22 == 47 )
        {
          NonInclusivePrefixLength = 2;
          goto LABEL_36;
        }
      }
      v27 = 3;
      goto LABEL_47;
    }
LABEL_80:
    FullPathName_Ustr = 0;
    goto LABEL_49;
  }
  if ( StringToSearch_8.Length >= 4u && ((v32 = StringToSearch_8.Buffer[1], v32 == 92) || v32 == 47) )
  {
    if ( StringToSearch_8.Length >= 6u )
    {
      v33 = StringToSearch_8.Buffer[2];
      if ( v33 == 46 || v33 == 63 )
      {
        if ( StringToSearch_8.Length >= 8u )
        {
          v34 = StringToSearch_8.Buffer[3];
          if ( v34 == 92 || v34 == 47 )
          {
            NonInclusivePrefixLength = 6;
            goto LABEL_36;
          }
        }
        if ( StringToSearch_8.Length == 6 )
        {
          NonInclusivePrefixLength = 7;
          goto LABEL_80;
        }
      }
    }
    v27 = 1;
  }
  else
  {
    v27 = 4;
  }
LABEL_47:
  NonInclusivePrefixLength = v27;
  if ( v27 != 1 )
  {
    goto LABEL_48;
  }
LABEL_36:
  FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                        &StringToSearch_8,
                        &StaticStringa,
                        &v41,
                        StringUsed,
                        0LL,
                        0LL,
                        (RTL_PATH_TYPE *)&NonInclusivePrefixLength,
                        0LL);
  if ( FullPathName_Ustr >= 0 )
  {
    v23 = StringUsed[0];
    v24 = *(__m128i *)StringUsed[0];
    *(_UNICODE_STRING *)StringUsed = *StringUsed[0];
    if ( NonInclusivePrefixLength == 6 && StringToSearch_8.Buffer[5] == 58 && StringToSearch_8.Buffer[6] == 92 )
    {
      StringUsed[1] = (PUNICODE_STRING)((char *)StringUsed[1] + 8);
      StringToSearch_8.MaximumLength -= 8;
      Length = StringToSearch_8.Length - 8;
      StringToSearch_8.Buffer += 4;
      v26 = LOWORD(StringUsed[0]) - 8;
      StringToSearch_8.Length -= 8;
      WORD1(StringUsed[0]) -= 8;
      LOWORD(StringUsed[0]) -= 8;
      v24 = *(__m128i *)StringUsed;
    }
    else
    {
      Length = StringToSearch_8.Length;
      v26 = _mm_cvtsi128_si32(v24);
    }
    if ( Length > v26 )
    {
      StringToSearch_8 = (UNICODE_STRING)v24;
      v21 = v23 == &v41;
    }
LABEL_48:
    FullPathName_Ustr = 0;
    if ( v21 )
    {
      goto LABEL_51;
    }
  }
LABEL_49:
  if ( v41.Buffer )
  {
    RtlpSysVolFree(v41.Buffer);
    *(_QWORD *)&v41.Length = 0LL;
    v41.Buffer = (wchar_t *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  }
LABEL_51:
  if ( FullPathName_Ustr >= 0 )
  {
    if ( (v10 & 1) == 0
      || !NtCurrentPeb()->ProcessParameters
      || (NtCurrentPeb()->ProcessParameters->Flags & 0x1000) == 0
      || (FullPathName_Ustr = sxsisol_RespectDotLocal(&StringToSearch_8, &v53.Length, &v40), FullPathName_Ustr >= 0) )
    {
      v28 = v40;
      if ( (v40 & 1) != 0
        || (!StaticString && !DynamicString ? (v29 = 1) : (v29 = 0),
            FullPathName_Ustr = sxsisol_SearchActCtxForDllName(&StringToSearch_8, v29, &v45, NewFlags, &v53.Length),
            FullPathName_Ustr >= 0) )
      {
        if ( DynamicString || !StaticString || v53.Buffer == StaticString->Buffer )
        {
          v31 = v46;
          if ( v46 )
          {
            FullPathName_Ustr = RtlFindCharInUnicodeString(1u, &v53, &RtlDosPathSeperatorsString, &v38);
            if ( FullPathName_Ustr < 0 )
            {
              goto LABEL_60;
            }
            *v31 = ((unsigned __int64)v38 >> 1) + 1;
          }
          FullPathName_Ustr = sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success(&v53);
          if ( FullPathName_Ustr >= 0 )
          {
            if ( NewFlags )
            {
              *NewFlags = v28;
            }
            FullPathName_Ustr = 0;
          }
        }
        else
        {
          FullPathName_Ustr = STATUS_BUFFER_TOO_SMALL;
        }
      }
    }
  }
LABEL_60:
  if ( FullPathName_Ustr >= 0 )
  {
    goto LABEL_68;
  }
  while ( 1 )
  {
    if ( (_BYTE)v58 )
    {
      if ( (_QWORD)v54 && (_QWORD)v54 != *((_QWORD *)&v54 + 1) )
      {
        RtlpSysVolFree((void *)v54);
      }
      if ( *((_QWORD *)&v54 + 1) )
      {
        **((_WORD **)&v54 + 1) = 0;
      }
    }
    v53 = 0LL;
    v58 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
LABEL_68:
    if ( v41.Buffer )
    {
      RtlpSysVolFree(v41.Buffer);
      v41 = 0LL;
    }
    if ( v48 )
    {
      if ( v48 != v49 )
      {
        RtlpSysVolFree(v48);
      }
      v48 = v49;
      v50 = v51;
    }
    v47.Buffer = v49;
    if ( v49 )
    {
      *v49 = 0;
    }
    v47.MaximumLength = v51;
    v47.Length = 0;
    if ( FullPathName_Ustr != STATUS_SXS_SECTION_NOT_FOUND )
    {
      break;
    }
    RtlAssert(
      "Internal error check failed",
      "minkernel\\ntdll\\sxsisol.cpp",
      0x1B1u,
      "Status != STATUS_SXS_SECTION_NOT_FOUND");
    FullPathName_Ustr = STATUS_INTERNAL_ERROR;
  }
  return FullPathName_Ustr;
}
