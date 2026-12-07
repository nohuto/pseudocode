/*
 * XREFs of RtlxRemoveInvertedFunctionTable
 * Callers:
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     LdrProtectMrdata
 *     RtlpRemoveInvertedFunctionTableEntry
 */

void __fastcall RtlxRemoveInvertedFunctionTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *i; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx

  v2 = (unsigned int)(LdrpInvertedFunctionTables[0] - 1);
  if ( LdrpInvertedFunctionTables[0] != 1 )
  {
    for ( i = (_QWORD *)&xmmword_1801ED440 + 3 * v2 + 1; a2 != *i; i -= 3 )
    {
      LODWORD(v2) = v2 - 1;
      if ( !(_DWORD)v2 )
      {
        return;
      }
    }
    LdrProtectMrdata(0, a2);
    RtlpRemoveInvertedFunctionTableEntry(v4, v2);
    LdrProtectMrdata(1, v5);
  }
}
