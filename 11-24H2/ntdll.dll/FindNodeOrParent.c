/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall FindNodeOrParent(unsigned __int16 *a1, PCWCH *a2, _QWORD *a3)
{
  __int64 i; // rbx
  LONG (*v7)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN); // rax
  __int64 CaseInSensitive; // r8
  int v9; // eax
  __int64 result; // rax

  if ( !*((_DWORD *)a1 + 11) )
  {
    return 0LL;
  }
  for ( i = *((_QWORD *)a1 + 2); ; i = *(_QWORD *)(i + 16) )
  {
    while ( 1 )
    {
      v7 = (LONG (*)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN))*((_QWORD *)a1 + 9);
      CaseInSensitive = i + 32;
      v9 = v7 == RtlCompareUnicodeString
         ? RtlCompareUnicodeStrings(
             *((PCWCH *)a1 + 1),
             (unsigned __int64)*a1 >> 1,
             a2[1],
             (unsigned __int64)*(unsigned __int16 *)a2 >> 1,
             CaseInSensitive)
         : ((__int64 (__fastcall *)(unsigned __int16 *, PCWCH *, __int64))v7)(a1, a2, CaseInSensitive);
      if ( v9 )
      {
        break;
      }
      if ( !*(_QWORD *)(i + 8) )
      {
        result = 2LL;
        goto LABEL_12;
      }
      i = *(_QWORD *)(i + 8);
    }
    if ( v9 != 1 )
    {
      result = 1LL;
      goto LABEL_12;
    }
    if ( !*(_QWORD *)(i + 16) )
    {
      break;
    }
  }
  result = 3LL;
LABEL_12:
  *a3 = i;
  return result;
}
