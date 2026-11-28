/*
 * XREFs of DestroyCodePageHashTable @ 0x180064B98
 * Callers:
 *     NlsDestroyTables @ 0x180062FF0 (NlsDestroyTables.c)
 * Callees:
 *     DestroyCPHashNode @ 0x180064D94 (DestroyCPHashNode.c)
 */

char DestroyCodePageHashTable()
{
  _QWORD *v0; // rax
  __int64 v1; // rdi
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  v0 = TblPtrs;
  if ( TblPtrs )
  {
    gpACPHashN = 0LL;
    gAnsiCodePage = 65001;
    v1 = 0LL;
    gOemCodePage = 65001;
    gMacCodePage = 65001;
    gpOEMCPHashN = 0LL;
    gpMACCPHashN = 0LL;
    do
    {
      v2 = (_QWORD *)v0[v1];
      if ( v2 )
      {
        do
        {
          v3 = (_QWORD *)v2[9];
          DestroyCPHashNode(v2);
          v2 = v3;
        }
        while ( v3 );
        v0 = TblPtrs;
      }
      ++v1;
    }
    while ( v1 != 197 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, TblPtrs);
    TblPtrs = 0LL;
  }
  return (char)v0;
}
