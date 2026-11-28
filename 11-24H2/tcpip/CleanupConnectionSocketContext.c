/*
 * XREFs of CleanupConnectionSocketContext @ 0x1401B04E0
 * Callers:
 *     CreatePartition @ 0x1401B0210 (CreatePartition.c)
 * Callees:
 *     FseDereference @ 0x1401ADCC8 (FseDereference.c)
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  v3 = (_QWORD *)(a1 - 8);
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  ExDeleteTimer(*(_QWORD *)(a1 - 8 + 208), a2, a3, 0LL);
  v4 = v3[21];
  v3[21] = 0LL;
  FseDereference(v4 + 88);
  ExFreePoolWithTag(v3, 0x63537346u);
}
