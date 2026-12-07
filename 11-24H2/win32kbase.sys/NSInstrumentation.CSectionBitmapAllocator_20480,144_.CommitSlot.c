/*
 * XREFs of ?CommitSlot@?$CSectionBitmapAllocator@$0FAAA@$0JA@@NSInstrumentation@@AEAA_NI@Z
 * Callers:
 *     ?Allocate@?$CSectionBitmapAllocator@$0FAAA@$0JA@@NSInstrumentation@@QEAAPEAXXZ
 * Callees:
 *     memset
 */

char __fastcall NSInstrumentation::CSectionBitmapAllocator<20480,144>::CommitSlot(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  void *v4; // rdi

  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 < 5 && a2 / 0x1C >= v3 )
  {
    v4 = (void *)(((a2 / 0x1C) << 12) + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
    if ( (int)MmCommitSessionMappedView((__int64)v4, 4096LL) < 0 )
    {
      return 0;
    }
    memset(v4, 0, 0x1000uLL);
    ++*(_DWORD *)(a1 + 36);
  }
  return 1;
}
