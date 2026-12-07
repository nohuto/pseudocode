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
  __int64 *v6; // rdx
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
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 PageChains; // rax
  _QWORD **v24; // rax
  __int64 *v25; // r12
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // rbx
  int v32; // [rsp+38h] [rbp-D0h]
  __int64 *v33; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v36[128]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v37[12]; // [rsp+E8h] [rbp-20h] BYREF

  memset_0(v36, 0, sizeof(v36));
  memset_0(v37, 0, sizeof(v37));
  v2 = 0;
  v3 = 0LL;
  v4 = 1;
  if ( (*a1 & 0x10) == 0 )
  {
    v2 = (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0;
  }
  v5 = a1[9];
  *(_OWORD *)&v35[1] = 0LL;
  LODWORD(v35[1]) = 129;
  v32 = MiProtectionToCacheAttribute(v5);
LABEL_4:
  v9 = *((_QWORD *)a1 + 9);
  v10 = *((_QWORD *)a1 + 2);
  if ( v9 < v10 && v10 - v9 >= *((_QWORD *)a1 + 3) )
  {
    MiGetFastLargePages((__int64)a1, v37);
    LODWORD(v34) = 0;
    v6 = MiPageSizes;
    v13 = 0;
    v33 = MiPageSizes;
    v14 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = &v37[v14];
          v16 = v37[v14];
          if ( (_QWORD *)*v15 != v15 )
          {
            break;
          }
          ++v6;
          ++v13;
          v14 += 3LL;
          v33 = v6;
          if ( v13 >= 4 )
          {
            if ( (_DWORD)v34 )
            {
              goto LABEL_4;
            }
            goto LABEL_5;
          }
        }
        LODWORD(v34) = 1;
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
        v35[0] = *v6;
        if ( (unsigned int)MiIsFreeZeroPfnCold(v16) && (HvlEnlightenments & 0x200000) != 0 )
        {
          MiAddPageToHeatList(
            (unsigned int *)&v35[1],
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
        v6 = v33;
        v4 = 1;
        *(_QWORD *)v16 = v18;
        *(_QWORD *)(v16 + 8) = v19;
        *v19 = v16;
        *(_QWORD *)(v18 + 8) = v16;
        ++*(_QWORD *)(v14 * 8 + *((_QWORD *)a1 + 10) + 16);
      }
      if ( (HIWORD(*(_DWORD *)(v16 + 32)) & 0xC0) == 0xC0 )
      {
        v20 = *a1 & 0x10;
        v21 = MiPfnBestZeroAttribute(v16, v32);
        MiChangePageAttribute(v16, v21, v20);
      }
      if ( !v3 )
      {
        v22 = (*a1 & 0x10 | 2) >> 1;
        if ( !v2
          || (PageChains = MiCreatePageChains(*((_QWORD *)a1 + 1), a1[8], v32, 0LL), (v3 = (_DWORD *)PageChains) == 0LL) )
        {
          MiZeroAndConvertPage(0, v16, v13, v32, v22);
          goto LABEL_23;
        }
        *(_DWORD *)(PageChains + 16) = v22;
      }
      MiInsertMdlPageNeedsZero(v3, v16, v35[0]);
      v6 = v33;
      v4 = 1;
    }
  }
LABEL_5:
  if ( HIDWORD(v35[1]) )
  {
    MiIssuePageHeatList(&v35[1], (unsigned __int64)v6, v7, v8);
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
        v33 = 0LL;
        MiFindLargePageMemory((int *)a1, (unsigned __int64 *)&v33);
        result = (__int64)v33;
        i = 0LL;
        while ( result )
        {
          i = (_QWORD *)result;
          result = *(_QWORD *)result;
        }
        for ( ; i; result = MiAssemblePfnList(*((_QWORD *)a1 + 10), (_QWORD *)(48 * v30 - 0x220000000000LL), v29) )
        {
          v24 = (_QWORD **)i[1];
          v25 = i - 2;
          v26 = (__int64)i;
          v27 = i;
          if ( v24 )
          {
            v28 = *v24;
            for ( i = (_QWORD *)i[1]; v28; v28 = (_QWORD *)*v28 )
            {
              i = v28;
            }
          }
          else
          {
            while ( 1 )
            {
              i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !i || (_QWORD *)*i == v27 )
              {
                break;
              }
              v27 = i;
            }
          }
          RtlAvlRemoveNode((unsigned __int64 *)&v33, v26);
          v29 = *((unsigned int *)v25 + 2);
          v30 = *v25;
          v31 = MiPageSizes[v29];
          ExFreePoolWithTag(v25, 0);
          *((_QWORD *)a1 + 9) += v31;
        }
      }
    }
  }
  return result;
}
