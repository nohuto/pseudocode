/*
 * XREFs of PopWriteHiberImage
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAddPagesToCompressedPageSet
 *     PopCountDataAsProduced
 *     PopGetNextTable
 *     PopHiberCheckForDebugBreak
 *     PopRequestWrite
 */

char __fastcall PopWriteHiberImage(ULONG_PTR BugCheckParameter3, char a2)
{
  void *v4; // r13
  __int64 v5; // rbp
  int v6; // esi
  char *v7; // rdi
  char v8; // r15
  __int64 NextTable; // rax
  unsigned int v11[4]; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-168h] BYREF
  char *v13; // [rsp+68h] [rbp-150h]
  char v14[128]; // [rsp+100h] [rbp-B8h] BYREF

  memset_0(v12, 0, 0xB0uLL);
  v4 = qword_140F0C888;
  v5 = *(_QWORD *)(BugCheckParameter3 + 296);
  v6 = 0;
  v11[0] = 0;
  v7 = 0LL;
  do
  {
    PopHiberCheckForDebugBreak();
    v8 = PopRequestWrite(BugCheckParameter3, (__int64)v4, 1);
    if ( !v7 )
    {
      NextTable = PopGetNextTable(BugCheckParameter3, (__int64)v11, (__int64)v14, (__int64)v12, a2, *(_QWORD *)(v5 + 8));
      v6 = NextTable;
      if ( !NextTable )
      {
        continue;
      }
      *(_QWORD *)(v5 + 56) += NextTable;
      v7 = PopAddPagesToCompressedPageSet(
             (_BYTE *)BugCheckParameter3,
             v5,
             v11,
             v13,
             a2,
             NextTable,
             (__int64)PopCompressCallback);
    }
    LOBYTE(NextTable) = PopCountDataAsProduced(v5, v7, (char *)v11, v14, v6, 1);
    if ( (_BYTE)NextTable )
    {
      v7 = 0LL;
    }
  }
  while ( !v8 );
  return NextTable;
}
