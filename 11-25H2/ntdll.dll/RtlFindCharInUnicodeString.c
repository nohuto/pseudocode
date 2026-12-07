/*
 * XREFs of RtlFindCharInUnicodeString
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlpQueryPseudoEnvironmentVariable
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     __security_check_cookie
 *     NLS_DOWNCASE
 */

NTSTATUS RtlFindCharInUnicodeString(
        ULONG Flags,
        PCUNICODE_STRING StringToSearch,
        PCUNICODE_STRING CharSet,
        PUSHORT NonInclusivePrefixLength)
{
  __int64 v4; // r12
  char v6; // r10
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // cx
  wchar_t *Buffer; // r11
  wchar_t *v13; // r14
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // bp
  int v16; // r15d
  _BOOL8 v17; // rsi
  wchar_t v18; // ax
  int v19; // r10d
  USHORT v20; // r9
  __int64 v22; // r13
  unsigned __int16 v23; // di
  int v24; // r10d
  __int64 v25; // r11
  int v26; // r10d
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // cx
  __int64 v29; // r13
  signed __int64 v30; // r14
  unsigned __int16 *v31; // rdi
  unsigned __int16 v32; // r8
  __int64 v33; // r11
  int v34; // r10d
  unsigned __int16 i; // dx
  unsigned __int16 j; // cx
  unsigned __int16 v37; // [rsp+22h] [rbp-96h]
  _WORD v38[32]; // [rsp+30h] [rbp-88h] BYREF

  LODWORD(v4) = 0;
  v6 = Flags;
  if ( NonInclusivePrefixLength )
  {
    *NonInclusivePrefixLength = 0;
  }
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !NonInclusivePrefixLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( StringToSearch )
  {
    Length = StringToSearch->Length;
    if ( (StringToSearch->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    MaximumLength = StringToSearch->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || MaximumLength == 0xFFFF
      || Length > MaximumLength
      || !StringToSearch->Buffer && (Length || MaximumLength) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( CharSet )
  {
    v9 = CharSet->Length;
    if ( (CharSet->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v10 = CharSet->MaximumLength;
    if ( (v10 & 1) != 0 || v10 == 0xFFFF || v9 > v10 || !CharSet->Buffer && (v9 || v10) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v11 = StringToSearch->Length;
  Buffer = StringToSearch->Buffer;
  v13 = CharSet->Buffer;
  v14 = StringToSearch->Length >> 1;
  v15 = CharSet->Length >> 1;
  v37 = StringToSearch->Length;
  v16 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    Buffer = &Buffer[v14 - 1];
  }
  v17 = !(v6 & 1);
  if ( (v6 & 4) == 0 )
  {
    if ( v15 != 1 )
    {
      if ( v14 )
      {
        v26 = v6 & 2;
        while ( 1 )
        {
          v27 = *Buffer;
          v28 = 0;
          if ( v26 )
          {
            if ( v15 )
            {
              do
              {
                if ( v27 == v13[v28] )
                {
                  break;
                }
                ++v28;
              }
              while ( v28 < v15 );
            }
            if ( v28 == v15 )
            {
              goto LABEL_37;
            }
          }
          else
          {
            if ( v15 )
            {
              do
              {
                if ( v27 == v13[v28] )
                {
                  break;
                }
                ++v28;
              }
              while ( v28 < v15 );
            }
            if ( v28 != v15 )
            {
              goto LABEL_37;
            }
          }
          Buffer = &Buffer[2 * v17 - 1];
          if ( !--v14 )
          {
            return STATUS_NOT_FOUND;
          }
        }
      }
      return STATUS_NOT_FOUND;
    }
    v18 = *v13;
    v19 = v6 & 2;
    if ( !v14 )
    {
      return STATUS_NOT_FOUND;
    }
    if ( v19 )
    {
      while ( *Buffer == v18 )
      {
        Buffer = &Buffer[2 * v17 - 1];
        if ( !--v14 )
        {
          return STATUS_NOT_FOUND;
        }
      }
    }
    else
    {
      while ( *Buffer != v18 )
      {
        Buffer = &Buffer[2 * v17 - 1];
        if ( !--v14 )
        {
          return STATUS_NOT_FOUND;
        }
      }
    }
LABEL_24:
    v20 = 2 * v14 - 2;
    if ( !v16 )
    {
      v20 = v11 - v20;
    }
    *NonInclusivePrefixLength = v20;
    return v4;
  }
  if ( v15 > 0x20u )
  {
    if ( v14 )
    {
      v22 = qword_1801D2040;
      while ( 1 )
      {
        v23 = NLS_DOWNCASE(v22, *Buffer);
        if ( v24 )
        {
          do
          {
            if ( v23 == NLS_DOWNCASE(v22, v13[(unsigned __int16)v4]) )
            {
              break;
            }
            LOWORD(v4) = v4 + 1;
          }
          while ( (unsigned __int16)v4 < v15 );
          if ( (_WORD)v4 == v15 )
          {
LABEL_36:
            LODWORD(v4) = 0;
            goto LABEL_37;
          }
        }
        else
        {
          do
          {
            if ( v23 == NLS_DOWNCASE(v22, v13[(unsigned __int16)v4]) )
            {
              break;
            }
            LOWORD(v4) = v4 + 1;
          }
          while ( (unsigned __int16)v4 < v15 );
          if ( (_WORD)v4 != v15 )
          {
            goto LABEL_36;
          }
        }
        LOWORD(v4) = 0;
        Buffer = (wchar_t *)(v25 + 4 * v17 - 2);
        if ( v14 == 1 )
        {
          return STATUS_NOT_FOUND;
        }
      }
    }
    return STATUS_NOT_FOUND;
  }
  v29 = qword_1801D2040;
  if ( v15 )
  {
    v4 = v15;
    v30 = (char *)v13 - (char *)v38;
    v31 = v38;
    do
    {
      *v31 = NLS_DOWNCASE(v29, *(unsigned __int16 *)((char *)v31 + v30));
      ++v31;
      --v4;
    }
    while ( v4 );
  }
  if ( !v14 )
  {
    return STATUS_NOT_FOUND;
  }
  while ( 1 )
  {
    v32 = NLS_DOWNCASE(v29, *Buffer);
    if ( !v34 )
    {
      break;
    }
    for ( i = v4; i < v15; ++i )
    {
      if ( v32 == v38[i] )
      {
        break;
      }
    }
    if ( i == v15 )
    {
      goto LABEL_37;
    }
LABEL_68:
    Buffer = (wchar_t *)(v33 + 4 * v17 - 2);
    if ( v14 == 1 )
    {
      return STATUS_NOT_FOUND;
    }
  }
  for ( j = v4; j < v15; ++j )
  {
    if ( v32 == v38[j] )
    {
      break;
    }
  }
  if ( j == v15 )
  {
    goto LABEL_68;
  }
LABEL_37:
  if ( v14 )
  {
    v11 = v37;
    goto LABEL_24;
  }
  return STATUS_NOT_FOUND;
}
