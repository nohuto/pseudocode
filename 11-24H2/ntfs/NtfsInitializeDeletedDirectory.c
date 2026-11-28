/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x140224828
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAllocateAttribute @ 0x14013E29C (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // ebx
  size_t Size; // [rsp+28h] [rbp-D0h]
  size_t Sizea; // [rsp+28h] [rbp-D0h]
  __int64 v14[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v15; // [rsp+118h] [rbp+20h] BYREF

  v15 = 0LL;
  memset(v14, 0, 0x58uLL);
  v4 = NtfsInitializeFileInDirectory(a1, 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v6 = v4;
  v15 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, v4, (const void **)&stru_1400652F0, 0, (__int64 *)(a2 + 200));
    if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v14[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v8 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v9 = *(_QWORD *)(*v7 + 24);
        if ( v9 < v8 )
        {
          LODWORD(Size) = 0;
          NtfsAddAllocation(a1, 0LL, *v7, v9 >> *(_BYTE *)(a2 + 488), (v8 - v9) >> *(_BYTE *)(a2 + 488), Size, 0LL);
        }
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 280), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v10 = *v7;
      v11 = (((*(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000))
            / (__int64)*(unsigned int *)(*v7 + 736)
            + 7)
           / 8
           + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        a1,
        v10,
        0xA0u,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      LODWORD(Sizea) = v11;
      NtfsCreateAttributeWithValue(a1, v6, 176, &NtfsFileNameIndex, 0LL, Sizea, 0, 0LL, 1, (char *)v14);
    }
  }
  NtfsCleanupAttributeContext(v5, v14);
  if ( !*(_QWORD *)(a2 + 200) && v6 && *(_QWORD *)(v6 + 64) == v6 + 64 )
    NtfsDeleteFcb(a1, &v15, 0LL);
}
