/*
 * XREFs of MiZeroHotAddMemory
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiInitializeDpcGang
 *     MiPageToNode
 *     MiRestrictRangeToNode
 *     MiStartDpcGang
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 */

__int64 __fastcall MiZeroHotAddMemory(__int64 a1)
{
  ULONG_PTR v2; // r14
  ULONG_PTR v3; // rbp
  PVOID v4; // rax
  void *v5; // rdi
  ULONG_PTR v7; // r15
  ULONG_PTR v8; // rbx
  unsigned int v9; // eax
  ULONG_PTR v10; // rcx
  ULONG_PTR BugCheckParameter2[22]; // [rsp+20h] [rbp-198h] BYREF
  int v12; // [rsp+D4h] [rbp-E4h]
  int v13; // [rsp+D8h] [rbp-E0h]

  memset_0(BugCheckParameter2, 0, 0x168uLL);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)(v2 << 12), v3 << 12, 4u);
  v5 = v4;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  v7 = (ULONG_PTR)v4;
  while ( v3 )
  {
    v8 = MiRestrictRangeToNode(v2, v3);
    v9 = MiPageToNode(v2);
    MiInitializeDpcGang((__int64 *)BugCheckParameter2, v9, 1);
    v10 = *(_QWORD *)(a1 + 48);
    v13 |= 8u;
    BugCheckParameter2[21] = v10;
    v12 = *(_DWORD *)(a1 + 40);
    BugCheckParameter2[0] = v2;
    BugCheckParameter2[1] = v8;
    BugCheckParameter2[20] = v7;
    MiStartDpcGang((__int64 *)BugCheckParameter2);
    v3 -= v8;
    v2 += v8;
    v7 += v8 << 12;
  }
  MmUnmapIoSpace(v5, *(_QWORD *)(a1 + 32) << 12);
  return 0LL;
}
