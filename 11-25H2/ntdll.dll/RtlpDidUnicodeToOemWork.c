/*
 * XREFs of RtlpDidUnicodeToOemWork
 * Callers:
 *     RtlDnsHostNameToComputerName
 *     RtlUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     RtlpIsUtf8Process
 */

char __fastcall RtlpDidUnicodeToOemWork(POEM_STRING a1, __int64 a2)
{
  unsigned __int16 *v3; // rcx
  __int64 v4; // r11
  char v5; // r9
  unsigned int v6; // edx
  unsigned int v8; // ebp
  unsigned int v9; // r10d
  char *Buffer; // r8
  __int64 v11; // rcx
  bool v12; // zf
  __int64 v13; // rsi
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF

  if ( RtlpIsUtf8Process() )
  {
    return 1;
  }
  _InterlockedOr(v14, 0);
  v5 = 1;
  v6 = 0;
  if ( CodePageTable.DBCSCodePage )
  {
    v8 = *v3;
    v9 = 0;
    while ( v6 < v8 )
    {
      Buffer = a1->Buffer;
      v11 = (unsigned __int8)Buffer[v6];
      if ( *(_WORD *)(qword_1801D2028 + 2 * v11) && (v13 = v6 + 1, (unsigned int)v13 < v8) )
      {
        ++v6;
        v12 = ((char)v11 << 8) + (unsigned __int8)Buffer[v13] == CodePageTable.DefaultChar;
      }
      else
      {
        v12 = (char)v11 == LOBYTE(CodePageTable.DefaultChar);
      }
      if ( v12 && *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v9) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v6;
      ++v9;
    }
  }
  else
  {
    while ( v6 < *v3 )
    {
      if ( a1->Buffer[v6] == LOBYTE(CodePageTable.DefaultChar)
        && *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v6) != CodePageTable.TransDefaultChar )
      {
        return 0;
      }
      ++v6;
    }
  }
  return v5;
}
