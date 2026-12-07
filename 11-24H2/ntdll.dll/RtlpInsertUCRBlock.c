/*
 * XREFs of RtlpInsertUCRBlock
 * Callers:
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 * Callees:
 *     RtlpFindUCREntry
 *     RtlpLogHeapFailure
 *     RtlpUpdateUCRIndexInsert
 */

void __fastcall RtlpInsertUCRBlock(__int64 a1, __int64 **a2)
{
  unsigned __int64 v4; // rdx
  __int64 *UCREntry; // rax
  __int64 *v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // r9

  v4 = (unsigned __int64)a2[5];
  if ( v4 )
  {
    UCREntry = RtlpFindUCREntry(a1, v4);
    v6 = (__int64 *)UCREntry[1];
    if ( (__int64 *)*v6 == UCREntry )
    {
      *a2 = UCREntry;
      a2[1] = v6;
      *v6 = (__int64)a2;
      UCREntry[1] = (__int64)a2;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)UCREntry, 0LL, *v6, 0LL);
    }
    RtlpUpdateUCRIndexInsert(a1, (__int64)a2);
  }
  v7 = *((unsigned __int8 *)a2 - 2);
  if ( (_BYTE)v7 )
  {
    v8 = ((unsigned __int64)(a2 - 2) & 0xFFFFFFFFFFFF0000uLL) - (v7 << 16) + 0x10000;
  }
  else
  {
    v8 = a1;
  }
  v9 = *(_QWORD *)(v8 + 96);
  v10 = (_QWORD *)(v8 + 96);
  v11 = a2 + 2;
  v12 = *(_QWORD *)(v9 + 8);
  if ( (_QWORD *)v12 == v10 )
  {
    *v11 = v9;
    v11[1] = v10;
    *(_QWORD *)(v9 + 8) = v11;
    *v10 = v11;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v10, v12, 0LL, 0LL);
  }
}
