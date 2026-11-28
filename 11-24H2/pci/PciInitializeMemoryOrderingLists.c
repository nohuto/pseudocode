/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1400823D0
 * Callers:
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     ArbInitializeOrderingList @ 0x140050558 (ArbInitializeOrderingList.c)
 *     ArbCopyOrderingList @ 0x14006A610 (ArbCopyOrderingList.c)
 *     ArbPruneOrdering @ 0x1400716B8 (ArbPruneOrdering.c)
 *     ArbAddOrdering @ 0x140071874 (ArbAddOrdering.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(
        __int64 a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3)
{
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // r14
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r8
  __int64 result; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // r15
  ULONGLONG v12; // rax
  ULONGLONG v13; // r14
  unsigned __int64 *i; // rdi
  unsigned __int64 *j; // rdi
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  Start = 0LL;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 312);
  v6 = a3;
  if ( *(_DWORD *)v4 )
  {
    if ( *(_DWORD *)v4 == 2 )
    {
      v7 = *(_OWORD *)(v4 + 32);
      *(_BYTE *)(v4 + 24) = 1;
      v8 = *(_OWORD *)(v4 + 48);
      *(_OWORD *)(v4 + 72) = v7;
      *(_QWORD *)&v7 = *(_QWORD *)(v4 + 64);
      *(_OWORD *)(v4 + 88) = v8;
      *(_QWORD *)(v4 + 104) = v7;
    }
  }
  else
  {
    *(_OWORD *)(v4 + 8) = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = 0LL;
  }
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 64) = 0LL;
  if ( a2 )
  {
    v9 = &a2[a3];
    while ( a2 < v9 )
    {
      if ( (a2->Type == 7 || a2->Type == 3) && (a2->Flags & 4) != 0 )
      {
        *(_BYTE *)(v4 + 34) = 1;
        break;
      }
      ++a2;
    }
  }
  if ( !*(_BYTE *)(v4 + 34) )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 8);
    return 0LL;
  }
  result = ArbInitializeOrderingList(v4 + 40);
  if ( (int)result >= 0 )
  {
    result = ArbCopyOrderingList(v4 + 56, (unsigned __int16 *)(v4 + 8));
    if ( (int)result >= 0 )
    {
      result = ArbAddOrdering((unsigned __int16 *)(v4 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (int)result >= 0 )
      {
        v11 = &v3[v6];
        while ( v3 < v11 )
        {
          if ( (v3->Type == 3 || v3->Type == 7) && (v3->Flags & 4) != 0 )
          {
            ++*(_WORD *)(v4 + 32);
            v12 = RtlCmDecodeMemIoResource(v3, &Start);
            v13 = v12 + Start;
            result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), Start, v12 + Start - 1);
            if ( (int)result < 0 )
              return result;
            result = ArbPruneOrdering((unsigned __int16 *)(v4 + 56), Start, v13 - 1);
            if ( (int)result < 0 )
              return result;
          }
          ++v3;
        }
        for ( i = *(unsigned __int64 **)(a1 + 80);
              (unsigned __int64)i < *(_QWORD *)(a1 + 80) + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 72);
              i += 2 )
        {
          result = ArbPruneOrdering((unsigned __int16 *)(v4 + 40), *i, i[1]);
          if ( (int)result < 0 )
            return result;
        }
        for ( j = *(unsigned __int64 **)(v4 + 64);
              (unsigned __int64)j < *(_QWORD *)(v4 + 64) + 16 * (unsigned __int64)*(unsigned __int16 *)(v4 + 56);
              j += 2 )
        {
          result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), *j, j[1]);
          if ( (int)result < 0 )
            return result;
        }
        return 0LL;
      }
    }
  }
  return result;
}
