/*
 * XREFs of DestroyLocNameHashTable @ 0x180064AF0
 * Callers:
 *     NlsDestroyTables @ 0x180062FF0 (NlsDestroyTables.c)
 * Callees:
 *     <none>
 */

char DestroyLocNameHashTable()
{
  _QWORD *v0; // rax
  __int64 i; // rdi
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  v0 = qword_1803AFC60;
  if ( qword_1803AFC60 )
  {
    for ( i = 0LL; i != 128; ++i )
    {
      v2 = (_QWORD *)v0[i];
      if ( v2 )
      {
        do
        {
          v3 = (_QWORD *)v2[12];
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
          v2 = v3;
        }
        while ( v3 );
        v0 = qword_1803AFC60;
      }
    }
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1803AFC60);
    qword_1803AFC60 = 0LL;
  }
  return (char)v0;
}
