/*
 * XREFs of RtlUnicodeToUTF8N
 * Callers:
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlxUnicodeStringToOemSize
 *     UpcaseUnicodeToUTF8NHelper
 * Callees:
 *     CountUnicodeToUTF8
 */

NTSTATUS RtlUnicodeToUTF8N(
        PCHAR UTF8StringDestination,
        ULONG UTF8StringMaxByteCount,
        PULONG UTF8StringActualByteCount,
        PCWCH UnicodeStringSource,
        ULONG UnicodeStringByteCount)
{
  NTSTATUS v5; // edi
  unsigned int v6; // r10d
  int v8; // r11d
  const WCHAR *v9; // rbx
  CHAR *v10; // rbp
  int v11; // edx
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  NTSTATUS result; // eax
  __int64 v16; // rax
  const WCHAR *v17; // r10
  unsigned int v18; // edx
  int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // eax
  CHAR v22; // al
  PCHAR v23; // rcx
  int v24; // r8d

  v5 = 0;
  v6 = 0;
  v8 = (int)UTF8StringDestination;
  if ( !UnicodeStringSource )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !UTF8StringDestination )
  {
    if ( UTF8StringActualByteCount )
    {
      return CountUnicodeToUTF8((unsigned int *)UnicodeStringSource, UnicodeStringByteCount, UTF8StringActualByteCount);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (UnicodeStringByteCount & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v9 = &UnicodeStringSource[(unsigned __int64)UnicodeStringByteCount >> 1];
  v10 = &UTF8StringDestination[UTF8StringMaxByteCount];
  while ( 1 )
  {
    do
    {
LABEL_5:
      if ( UnicodeStringSource >= v9 )
      {
        if ( !v6 )
        {
          goto LABEL_18;
        }
        break;
      }
      v11 = *UnicodeStringSource;
      if ( v6 )
      {
        if ( (unsigned int)(v11 - 56320) <= 0x3FF )
        {
          v6 = v11 + (v6 << 10) - 56613888;
          ++UnicodeStringSource;
        }
        break;
      }
      v6 = *UnicodeStringSource++;
LABEL_8:
      ;
    }
    while ( v6 - 55296 <= 0x3FF );
    if ( v6 - 55296 <= 0x7FF )
    {
      v5 = STATUS_SOME_NOT_MAPPED;
      v6 = 65533;
LABEL_21:
      v16 = (v6 > 0xFFFF) + 2LL;
      goto LABEL_22;
    }
    v12 = 1LL;
    if ( v6 <= 0x7F )
    {
      goto LABEL_11;
    }
    v16 = 1LL;
    if ( v6 > 0x7FF )
    {
      goto LABEL_21;
    }
LABEL_22:
    v12 = v16 + 1;
LABEL_11:
    if ( UTF8StringDestination > &v10[-v12] )
    {
      break;
    }
    if ( v6 > 0x7F )
    {
      if ( v6 <= 0x7FF )
      {
        *UTF8StringDestination++ = (v6 >> 6) | 0xC0;
        LOBYTE(v6) = v6 & 0x3F | 0x80;
      }
      else
      {
        if ( v6 > 0xFFFF )
        {
          *UTF8StringDestination++ = (v6 >> 18) | 0xF0;
          v22 = (v6 >> 12) & 0x3F | 0x80;
        }
        else
        {
          v22 = (v6 >> 12) | 0xE0;
        }
        *UTF8StringDestination = v22;
        v23 = UTF8StringDestination + 1;
        *v23 = (v6 >> 6) & 0x3F | 0x80;
        UTF8StringDestination = v23 + 1;
        LOBYTE(v6) = v6 & 0x3F | 0x80;
      }
    }
    *UTF8StringDestination++ = v6;
    v13 = v9 - UnicodeStringSource;
    v14 = v10 - UTF8StringDestination;
    if ( v13 > 0xD )
    {
      if ( v14 < v13 )
      {
        v13 = v10 - UTF8StringDestination;
      }
      v17 = &UnicodeStringSource[v13 - 5];
LABEL_26:
      while ( UnicodeStringSource < v17 )
      {
        v18 = *UnicodeStringSource++;
        if ( v18 <= 0x7F )
        {
          *UTF8StringDestination++ = v18;
          if ( ((unsigned __int8)UnicodeStringSource & 2) == 0 )
          {
            goto LABEL_29;
          }
          v18 = *UnicodeStringSource++;
          if ( v18 <= 0x7F )
          {
            *UTF8StringDestination++ = v18;
LABEL_29:
            while ( UnicodeStringSource < v17 )
            {
              v19 = *((_DWORD *)UnicodeStringSource + 1);
              v18 = *(_DWORD *)UnicodeStringSource;
              if ( ((*(_DWORD *)UnicodeStringSource | v19) & 0xFF80FF80) != 0 )
              {
                v18 = (unsigned __int16)v18;
                ++UnicodeStringSource;
                if ( (unsigned __int16)v18 > 0x7Fu )
                {
                  goto LABEL_41;
                }
                *UTF8StringDestination++ = v18;
                goto LABEL_26;
              }
              *UTF8StringDestination = v18;
              UnicodeStringSource += 4;
              UTF8StringDestination[2] = v19;
              UTF8StringDestination[1] = BYTE2(v18);
              UTF8StringDestination[3] = BYTE2(v19);
              UTF8StringDestination += 4;
            }
            break;
          }
        }
LABEL_41:
        if ( v18 > 0x7FF )
        {
          if ( v18 - 55296 <= 0x7FF )
          {
            if ( v18 > 0xDBFF )
            {
              --UnicodeStringSource;
              break;
            }
            v24 = *UnicodeStringSource++;
            if ( (unsigned int)(v24 - 56320) > 0x3FF )
            {
              UnicodeStringSource -= 2;
              v6 = 0;
              goto LABEL_5;
            }
            v18 = v24 + (v18 << 10) - 56613888;
            *UTF8StringDestination++ = (v18 >> 18) | 0xF0;
            v21 = v18 & 0x3F000 | 0x80000;
          }
          else
          {
            v21 = v18 | 0xE0000;
          }
          --v17;
          *UTF8StringDestination++ = v21 >> 12;
          v20 = v18 & 0xFC0 | 0x2000;
        }
        else
        {
          v20 = v18 | 0x3000;
        }
        *UTF8StringDestination = v20 >> 6;
        --v17;
        UTF8StringDestination[1] = v18 & 0x3F | 0x80;
        UTF8StringDestination += 2;
      }
    }
    else if ( v14 >= v13 )
    {
      while ( UnicodeStringSource < v9 )
      {
        v6 = *UnicodeStringSource++;
        if ( v6 > 0x7F )
        {
          goto LABEL_8;
        }
        *UTF8StringDestination++ = v6;
      }
LABEL_18:
      result = v5;
      goto LABEL_19;
    }
    v6 = 0;
  }
  result = STATUS_BUFFER_TOO_SMALL;
LABEL_19:
  *UTF8StringActualByteCount = (_DWORD)UTF8StringDestination - v8;
  return result;
}
