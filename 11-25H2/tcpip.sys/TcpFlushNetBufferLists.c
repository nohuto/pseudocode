/*
 * XREFs of TcpFlushNetBufferLists
 * Callers:
 *     TcpDeliverInput
 *     TcpInjectFin
 *     TcpInjectReceive
 * Callees:
 *     <none>
 */

char *__fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  result = (char *)qword_14022D690;
  v2 = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_14022D690 + v2 + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_14022D690 + v2 + 40) = 0LL;
    *(_QWORD *)&result[v2 + 48] = 0LL;
    LOBYTE(v2) = 1;
    return (char *)NetioDereferenceNetBufferListChain(v3, v2);
  }
  return result;
}
