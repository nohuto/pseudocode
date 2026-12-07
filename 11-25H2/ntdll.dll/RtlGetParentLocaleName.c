/*
 * XREFs of RtlGetParentLocaleName
 * Callers:
 *     _RtlpMuiRegAddNeutralLanguage
 *     LdrpGetParentLangId
 * Callees:
 *     memmove
 *     RtlCreateUnicodeString
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlGetParentLocaleName(
        PCWSTR LocaleName,
        PUNICODE_STRING ParentLocaleName,
        ULONG Flags,
        BOOLEAN AllocateDestinationString)
{
  char v5; // bl
  ULONG v8; // esi
  int NameIndex; // eax
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  _WORD *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  NTSTATUS v17; // ebp
  unsigned __int64 v18; // rsi
  unsigned __int16 v19; // bx
  NTSTATUS result; // eax

  v5 = Flags;
  if ( !LocaleName )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !ParentLocaleName || !ParentLocaleName->Buffer )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0xFFFFFFF9) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v8 = Flags & 4;
  if ( (Flags & 4) != 0
    || !RtlpIsCustomLocale((wchar_t *)LocaleName)
    || (result = RtlpGetCustomCultureData(
                   (__int64)LocaleName,
                   (v5 & 2) != 0,
                   AllocateDestinationString,
                   ParentLocaleName),
        result < 0) )
  {
    if ( !pTblPtrs
      && !RtlpLoadNlsData(
            (__int64)LocaleName,
            (__int64)ParentLocaleName,
            *(__int64 *)&Flags,
            (ULONG *)AllocateDestinationString) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    NameIndex = RtlpNlsGetNameIndex((__int64)LocaleName);
    v10 = v5 & 2;
    if ( NameIndex >= 0 )
    {
      if ( !v10 )
      {
        _mm_lfence();
        if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                       * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2)
                       + *(_QWORD *)(pTblPtrs + 8)
                       + 24LL) & 1) == 0 )
        {
          return STATUS_INVALID_PARAMETER_1;
        }
      }
      _mm_lfence();
      v11 = *(unsigned __int16 *)(pTblPtrs + 48)
          * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2);
      v12 = *(_QWORD *)(pTblPtrs + 32) + 2LL;
      v13 = (const WCHAR *)(v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184));
      if ( v13 )
      {
        v14 = (_WORD *)(v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184));
        v15 = 85LL;
        do
        {
          if ( !*v14 )
          {
            break;
          }
          ++v14;
          --v15;
        }
        while ( v15 );
        v16 = 85 - v15;
        v17 = 0;
        if ( v15 )
        {
          if ( AllocateDestinationString )
          {
            if ( !RtlCreateUnicodeString(ParentLocaleName, v13) )
            {
              return STATUS_NO_MEMORY;
            }
          }
          else
          {
            if ( v16 >= 0x55 )
            {
              return STATUS_BUFFER_TOO_SMALL;
            }
            v18 = 2LL * v16;
            if ( ParentLocaleName->MaximumLength <= v18 )
            {
              return STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              v19 = 2 * v16;
              memmove(ParentLocaleName->Buffer, v13, v19);
              ParentLocaleName->Buffer[v18 / 2] = 0;
              ParentLocaleName->Length = v19;
            }
          }
          return v17;
        }
        return STATUS_UNSUCCESSFUL;
      }
    }
    if ( v8 && RtlpIsCustomLocale((wchar_t *)LocaleName) )
    {
      return RtlpGetCustomCultureData((__int64)LocaleName, v10 != 0, AllocateDestinationString, ParentLocaleName);
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  return result;
}
