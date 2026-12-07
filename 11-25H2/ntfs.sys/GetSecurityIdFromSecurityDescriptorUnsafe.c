/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsUpgradeSecurity
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsQueryLength
 *     NtOfsSetLength
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_LIST_ENTRY *a1, __int64 a2)
{
  unsigned __int64 v2; // r15
  int Flink; // ebx
  unsigned int *v6; // r14
  _LIST_ENTRY *v7; // rdx
  __int64 Length; // rax
  unsigned __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdx
  _QWORD v16[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v17[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb((__int64)a1, (__int64)a1[6].Flink[6].Blink[11].Blink, (__int64)a1[6].Flink[6].Blink, 0);
  Flink = (int)a1[6].Flink[281].Flink;
  NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2);
  v6 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v7 = a1[6].Flink;
    if ( (HIDWORD(v7->Flink) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1F1755u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741662, 0, 0, 2037589LL);
      goto LABEL_10;
    }
    NtfsReleaseFcbEx((__int64)a1, (__int64)v7[6].Blink[11].Blink, 0);
    NtfsAcquireExclusiveScbEx(a1, a1[6].Flink[6].Blink, 0LL);
    if ( Flink == LODWORD(a1[6].Flink[281].Flink) || (NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2), !*v6) )
    {
      *v6 = LODWORD(a1[6].Flink[281].Flink)++;
      Length = NtOfsQueryLength((__int64)a1[6].Flink[6].Blink);
      v2 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = (Length & 0xFFFFFFFFFFFBFFFFuLL) + 15;
      v10 = v9 & 0xFFFFFFF0;
      *(_QWORD *)(a2 + 16) = v9 & 0xFFFFFFFFFFFFFFF0uLL;
      v11 = *(unsigned int *)(a2 + 24);
      v12 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) >= (((_DWORD)v11 + 15) & 0xFFFFFFF0) + 20 )
      {
LABEL_6:
        NtOfsSetLength(a1, (__int64)a1[6].Flink[6].Blink, v11 + 0x40000 + v12);
        v13 = v10 - v2;
        NtOfsPutData((__int64)a1, (__int64)a1[6].Flink[6].Blink, v2 + 0x40000, v13, 0LL);
        NtOfsPutData((__int64)a1, (__int64)a1[6].Flink[6].Blink, v2, v13, 0LL);
        NtOfsPutData(
          (__int64)a1,
          (__int64)a1[6].Flink[6].Blink,
          *(_QWORD *)(a2 + 16),
          *(unsigned int *)(a2 + 24),
          (char *)(a2 + 8));
        NtOfsPutData(
          (__int64)a1,
          (__int64)a1[6].Flink[6].Blink,
          *(_QWORD *)(a2 + 16) + 0x40000LL,
          *(unsigned int *)(a2 + 24),
          (char *)(a2 + 8));
        v16[0] = 4LL;
        v16[1] = a2 + 12;
        v16[2] = 20LL;
        v16[3] = a2 + 8;
        NtOfsAddRecords(a1, (__int64)a1[6].Flink[7].Flink, 1LL, (__int64)v16);
        v17[0] = 8LL;
        v17[1] = a2 + 8;
        v17[2] = 20LL;
        v17[3] = a2 + 8;
        NtOfsAddRecords(a1, (__int64)a1[6].Flink[7].Blink, 1LL, (__int64)v17);
        goto LABEL_11;
      }
LABEL_10:
      v14 = v9 & 0xFFFFFFFFFFFC0000uLL;
      v12 = v14 + 0x80000;
      *(_QWORD *)(a2 + 16) = v14 + 0x80000;
      v10 = v14 + 0x40000;
      goto LABEL_6;
    }
  }
LABEL_11:
  NtfsReleaseFcbEx((__int64)a1, (__int64)a1[6].Flink[6].Blink[11].Blink, 0);
  return *v6;
}
