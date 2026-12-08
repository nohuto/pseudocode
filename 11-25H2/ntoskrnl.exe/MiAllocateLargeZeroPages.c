/*
 * XREFs of MiAllocateLargeZeroPages
 * Callers:
 *     MiAllocateFastLargePagesForMdl
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiCreateSlabEntry
 *     MiGetLargePagesForSystemMapping
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAddPageToHeatList
 *     MiAssemblePfnList
 *     MiChangePageAttribute
 *     MiCreatePageChains
 *     MiFindLargePageMemory
 *     MiGetFastLargePages
 *     MiInsertMdlPageNeedsZero
 *     MiIsFreeZeroPfnCold
 *     MiIssuePageHeatList
 *     MiPfnBestZeroAttribute
 *     MiProcessPageGroupInfo
 *     MiProtectionToCacheAttribute
 *     MiSetFreeZeroPfnCold
 *     MiZeroAndConvertPage
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiAllocateLargeZeroPages(unsigned int *a1)
{
  BOOL v2; // esi
  _DWORD *v3; // r14
  int v4; // ebx
  unsigned int v5; // ecx
  struct _LIST_ENTRY *Flink; // rdx
  _QWORD *v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 result; // rax
  _QWORD *i; // r14
  unsigned int v13; // r13d
  __int64 v14; // r12
  _QWORD *v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 PageChains; // rax
  _QWORD **v23; // rax
  __int64 *v24; // r12
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbx
  int v31; // [rsp+38h] [rbp-D0h]
  struct _LIST_ENTRY v32; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v33[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v34[128]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v35[12]; // [rsp+E8h] [rbp-20h] BYREF

  memset_0(v34, 0, sizeof(v34));
  memset_0(v35, 0, sizeof(v35));
  v2 = 0;
  v3 = 0LL;
  v4 = 1;
  if ( (*a1 & 0x10) == 0 )
  {
    v2 = (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0;
  }
  v5 = a1[9];
  *(_OWORD *)&v33[1] = 0LL;
  LODWORD(v33[1]) = 129;
  v31 = MiProtectionToCacheAttribute(v5);
LABEL_4:
  v9 = *((_QWORD *)a1 + 9);
  v10 = *((_QWORD *)a1 + 2);
  if ( v9 < v10 && v10 - v9 >= *((_QWORD *)a1 + 3) )
  {
    MiGetFastLargePages((__int64)a1, v35);
    LODWORD(v32.Blink) = 0;
    Flink = (struct _LIST_ENTRY *)MiPageSizes;
    v13 = 0;
    v32.Flink = (struct _LIST_ENTRY *)MiPageSizes;
    v14 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = &v35[v14];
          v16 = v35[v14];
          if ( (_QWORD *)*v15 != v15 )
          {
            break;
          }
          Flink = (struct _LIST_ENTRY *)((char *)Flink + 8);
          ++v13;
          v14 += 3LL;
          v32.Flink = Flink;
          if ( v13 >= 4 )
          {
            if ( LODWORD(v32.Blink) )
            {
              goto LABEL_4;
            }
            goto LABEL_5;
          }
        }
        LODWORD(v32.Blink) = 1;
        if ( *(_QWORD **)(v16 + 8) != v15 || (v17 = *(_QWORD *)v16, *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16) )
        {
LABEL_24:
          __fastfail(3u);
        }
        *v15 = v17;
        *(_QWORD *)(v17 + 8) = v15;
        --v15[2];
        if ( (*a1 & 4) != 0 || (*(_QWORD *)(v16 + 16) & 0x3E0LL) == 0 )
        {
          v4 = 0;
        }
        v33[0] = (__int64)Flink->Flink;
        if ( (unsigned int)MiIsFreeZeroPfnCold(v16) && (HvlEnlightenments & 0x200000) != 0 )
        {
          MiAddPageToHeatList(
            (unsigned int *)&v33[1],
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(v16 + 0x220000000000LL) >> 4),
            v13);
          MiSetFreeZeroPfnCold(v16, 0);
        }
        if ( v4 )
        {
          break;
        }
LABEL_23:
        v18 = v14 * 8 + *((_QWORD *)a1 + 10);
        v19 = *(unsigned __int64 **)(v18 + 8);
        if ( *v19 != v18 )
        {
          goto LABEL_24;
        }
        Flink = v32.Flink;
        v4 = 1;
        *(_QWORD *)v16 = v18;
        *(_QWORD *)(v16 + 8) = v19;
        *v19 = v16;
        *(_QWORD *)(v18 + 8) = v16;
        ++*(_QWORD *)(v14 * 8 + *((_QWORD *)a1 + 10) + 16);
      }
      if ( (HIWORD(*(_DWORD *)(v16 + 32)) & 0xC0) == 0xC0 )
      {
        v20 = MiPfnBestZeroAttribute(v16, v31);
        MiChangePageAttribute(v16, v20);
      }
      if ( !v3 )
      {
        v21 = (*a1 & 0x10 | 2) >> 1;
        if ( !v2
          || (PageChains = MiCreatePageChains(*((_QWORD *)a1 + 1), a1[8], v31, 0LL), (v3 = (_DWORD *)PageChains) == 0LL) )
        {
          MiZeroAndConvertPage(0LL, v16, v13, v31, v21);
          goto LABEL_23;
        }
        *(_DWORD *)(PageChains + 16) = v21;
      }
      MiInsertMdlPageNeedsZero(v3, v16, v33[0]);
      Flink = v32.Flink;
      v4 = 1;
    }
  }
LABEL_5:
  if ( HIDWORD(v33[1]) )
  {
    MiIssuePageHeatList(&v33[1], (unsigned __int64)Flink, v7, v8);
  }
  if ( v3 )
  {
    MiProcessPageGroupInfo((__int64)v3, *((_QWORD *)a1 + 10));
  }
  result = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 9) != result )
  {
    if ( v2 )
    {
      result = *a1;
      if ( (result & 8) == 0 )
      {
        v32.Flink = 0LL;
        MiFindLargePageMemory((int *)a1, (unsigned __int64 *)&v32);
        result = (__int64)v32.Flink;
        i = 0LL;
        while ( result )
        {
          i = (_QWORD *)result;
          result = *(_QWORD *)result;
        }
        for ( ; i; result = MiAssemblePfnList(*((_QWORD *)a1 + 10), (_QWORD *)(48 * v29 - 0x220000000000LL), v28) )
        {
          v23 = (_QWORD **)i[1];
          v24 = i - 2;
          v25 = (__int64)i;
          v26 = i;
          if ( v23 )
          {
            v27 = *v23;
            for ( i = (_QWORD *)i[1]; v27; v27 = (_QWORD *)*v27 )
            {
              i = v27;
            }
          }
          else
          {
            while ( 1 )
            {
              i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !i || (_QWORD *)*i == v26 )
              {
                break;
              }
              v26 = i;
            }
          }
          RtlAvlRemoveNode(&v32, v25);
          v28 = *((unsigned int *)v24 + 2);
          v29 = *v24;
          v30 = MiPageSizes[v28];
          ExFreePoolWithTag(v24, 0);
          *((_QWORD *)a1 + 9) += v30;
        }
      }
    }
  }
  return result;
}
