/*
 * XREFs of RtlLookupFunctionTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpxLookupFunctionTable
 */

char *__fastcall RtlLookupFunctionTable(void *a1, _QWORD *a2, _DWORD *a3)
{
  char *result; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  if ( (unsigned __int64)a1 < *((_QWORD *)&xmmword_1801ED440 + 1)
    || (unsigned __int64)a1 >= *((_QWORD *)&xmmword_1801ED440 + 1) + (unsigned __int64)(unsigned int)qword_1801ED450 )
  {
    result = RtlpxLookupFunctionTable(a1, (char **)&v6);
  }
  else
  {
    result = (char *)xmmword_1801ED440;
    v6 = xmmword_1801ED440;
    v7 = qword_1801ED450;
  }
  if ( result )
  {
    *a2 = *((_QWORD *)&v6 + 1);
    *a3 = HIDWORD(v7);
  }
  return result;
}
