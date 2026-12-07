/*
 * XREFs of RtlIsValidOemCharacter
 * Callers:
 *     GetNextWchar
 * Callees:
 *     NLS_UPCASE
 *     RtlpIsUtf8Process
 */

char __fastcall RtlIsValidOemCharacter(__int64 a1)
{
  char IsUtf8Process; // al
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // r9
  unsigned __int16 v4; // ax
  unsigned __int16 *v5; // r9
  __int64 v6; // rdx
  unsigned __int16 *v7; // r9
  unsigned __int16 v8; // r10
  __int64 v9; // r11
  __int16 v10; // ax
  unsigned __int64 v11; // rax
  unsigned __int16 v12; // dx
  __int64 v13; // r11
  signed __int32 v15[10]; // [rsp+0h] [rbp-28h] BYREF

  IsUtf8Process = RtlpIsUtf8Process(a1);
  _InterlockedOr(v15, 0);
  if ( IsUtf8Process != 1 )
  {
    v6 = *v3;
    if ( CodePageTable.DBCSCodePage )
    {
      v11 = (unsigned __int64)*((unsigned __int16 *)CodePageTable.WideCharTable + v6) >> 8;
      if ( *(_WORD *)(qword_1801D2028 + 2 * v11) )
      {
        v12 = CodePageTable.DBCSOffsets[*(unsigned __int16 *)(qword_1801D2028 + 2 * v11)
                                      + (unsigned __int64)*((unsigned __int8 *)CodePageTable.WideCharTable + 2 * v6)];
      }
      else
      {
        v12 = CodePageTable.MultiByteTable[*((unsigned __int8 *)CodePageTable.WideCharTable + 2 * v6)];
      }
      v8 = NLS_UPCASE(qword_1801D2038, v12);
      v10 = *(_WORD *)(v13 + 2LL * v8);
    }
    else
    {
      v8 = NLS_UPCASE(
             qword_1801D2038,
             CodePageTable.MultiByteTable[*((unsigned __int8 *)CodePageTable.WideCharTable + v6)]);
      v10 = *(char *)(v8 + v9);
    }
    if ( v10 != CodePageTable.DefaultChar )
    {
      *v7 = v8;
      return 1;
    }
    return 0;
  }
  if ( *v2 > 0x7Fu )
  {
    return 0;
  }
  v4 = NLS_UPCASE(qword_1801D2038, *v2);
  *v5 = v4;
  return 1;
}
