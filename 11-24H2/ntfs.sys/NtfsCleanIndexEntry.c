/*
 * XREFs of NtfsCleanIndexEntry
 * Callers:
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexRoot
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsCleanIndexEntry(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7,
        char a8,
        _BYTE *a9)
{
  unsigned __int64 v13; // r14
  __int64 *v14; // rbp
  unsigned __int16 *v15; // r9
  __int64 v16; // rax
  _BYTE *v17; // r9
  unsigned __int64 v18; // rdx
  size_t v19; // r8
  void *v20; // r9
  unsigned __int64 v21; // rax
  char result; // al
  size_t v23; // r8
  void *v24; // r9
  int v25; // [rsp+20h] [rbp-48h]

  if ( a8 )
  {
    v13 = a7;
    if ( (unsigned __int64)(a6 + 42) > a7 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          a2,
          (_LIST_ENTRY *)0x197001426C9LL,
          0,
          v25,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1426C9u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          1320649LL);
      }
      v14 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        a2,
        0x198001426D5LL,
        0,
        (__int64 *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x198001426D5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1426D5u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v14, a2, 1320661LL);
    }
    v15 = &a6[*((unsigned __int8 *)a6 + 80) + 41];
  }
  else
  {
    v16 = a6[5];
    v17 = (char *)a6 + v16 + 16;
    v18 = (unsigned __int64)a6 + ((v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) + 16;
    if ( v18 < (unsigned __int64)v17 || (v13 = a7, v18 > a7) || v18 > (unsigned __int64)a6 + *a6 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v18,
          (_LIST_ENTRY *)0x199001426F9LL,
          0,
          v25,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1426F9u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          1320697LL);
      }
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        v18,
        0x19A00142705LL,
        0,
        (__int64 *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x19A00142705LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142705u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 1320709LL);
    }
    if ( !NtfsIsZeroMemory(v17, (unsigned int)(v18 - (_DWORD)v17), (unsigned int)(v18 - (_DWORD)v17)) )
    {
      memset(v20, 0, v19);
      *a9 = 1;
    }
    v15 = (unsigned __int16 *)((char *)a6 + a6[1] + *a6);
  }
  v21 = ((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned __int64)v15 > v13 || v21 > v13 )
  {
    if ( !a3 )
    {
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        a2,
        (_LIST_ENTRY *)0x19B00142729LL,
        0,
        v25,
        a4,
        0LL,
        a5,
        0LL,
        (unsigned __int64)a6);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142729u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        1320745LL);
    }
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      a2,
      0x19C00142735LL,
      0,
      (__int64 *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x19C00142735LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142735u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 1320757LL);
  }
  result = NtfsIsZeroMemory(v15, (unsigned int)(v21 - (_DWORD)v15), (unsigned int)(v21 - (_DWORD)v15));
  if ( !result )
  {
    result = (unsigned __int8)memset(v24, 0, v23);
    *a9 = 1;
  }
  return result;
}
