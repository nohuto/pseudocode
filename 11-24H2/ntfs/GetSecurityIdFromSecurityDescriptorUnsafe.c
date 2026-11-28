/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8634
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtOfsQueryLength @ 0x14014E3A4 (NtOfsQueryLength.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA50C (NtOfsLookupSecurityDescriptorInIndex.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned __int64 v13; // rdx
  _QWORD v15[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v16[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4496LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1F1755u);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2037589LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 184LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4496LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4496LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      v11 = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v13 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        v11 = v13 + 0x80000;
        *(_QWORD *)(a2 + 16) = v13 + 0x80000;
        LODWORD(v9) = v13 + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v10 + 0x40000 + v11);
      v12 = v9 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8 + 0x40000, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8, v12, 0LL);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16),
        *(unsigned int *)(a2 + 24),
        a2 + 8);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(unsigned int *)(a2 + 24),
        a2 + 8);
      v15[0] = 4LL;
      v15[1] = a2 + 12;
      v15[2] = 20LL;
      v15[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 112LL), 1LL, (__int64)v15);
      v16[0] = 8LL;
      v16[1] = a2 + 8;
      v16[2] = 20LL;
      v16[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL), 1LL, (__int64)v16);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL), 0);
  return *v5;
}
