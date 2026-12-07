/*
 * XREFs of EtwpPreserveMdlList
 * Callers:
 *     EtwpPreserveLogger
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpPreserveMdlList(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v5; // ebx
  _QWORD *v8; // rsi
  _QWORD *v9; // rdi
  PVOID Pool2; // rax
  void *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // r14
  unsigned int v14; // ebp
  __int64 v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0;
  v5 = 0;
  v8 = a1;
  v9 = a1;
  do
  {
    KsrMdlToMemoryRuns((__int64)v9, 0LL, 0LL, (__int64)&v17);
    v5 += v17;
    v9 = (_QWORD *)*v9;
  }
  while ( v9 );
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v5, 'KwtE');
  v11 = Pool2;
  if ( Pool2 )
  {
    v13 = (__int64)Pool2;
    v14 = v5;
    while ( v8 )
    {
      KsrMdlToMemoryRuns((__int64)v8, v13, v14, (__int64)&v17);
      v14 -= v17;
      v8 = (_QWORD *)*v8;
      v13 += 8LL * v17;
    }
    LODWORD(v16) = a3;
    v12 = KsrPersistMemoryWithMetadata((__int64)EtwpKsrGuid, (__int64)v11, v5, a2, v16, a4);
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v12;
}
