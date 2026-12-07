/*
 * XREFs of MiZeroAndReleasePages
 * Callers:
 *     MiFreePagesFromMdl
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MiChangePageAttribute
 *     MiClearPfnReuseFields
 *     MiCreatePageChains
 *     MiFreeLargePageMemory
 *     MiFreeSmallPageFromMdl
 *     MiInsertMdlPageNeedsZero
 *     MiLockPageInline
 *     MiPfnBestZeroAttribute
 *     MiProcessPageGroupInfo
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUnlockPage
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

volatile signed __int32 *__fastcall MiZeroAndReleasePages(__int64 a1, char a2, char a3)
{
  __int64 v4; // rbx
  int v5; // r12d
  _DWORD *v6; // rbp
  unsigned __int8 CurrentIrql; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int i; // esi
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // r13
  int v15; // r14d
  unsigned __int64 v16; // rdi
  unsigned int v17; // esi
  int v18; // r12d
  char v19; // r13
  volatile signed __int32 *result; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned __int8 v24; // r15
  int v25; // eax
  _QWORD *v26; // rax
  unsigned __int64 *v27; // rcx
  unsigned int v28; // ebp
  __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 PageChains; // rax
  unsigned int v32; // r10d
  unsigned int v33; // ebx
  char v34; // r9
  int v35; // eax
  int v37; // [rsp+30h] [rbp-B8h]
  unsigned __int8 v38; // [rsp+38h] [rbp-B0h]
  _QWORD v40[12]; // [rsp+50h] [rbp-98h] BYREF

  v4 = a1;
  memset_0(v40, 0, sizeof(v40));
  v5 = 1;
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  if ( CurrentIrql == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v5 = 0;
  }
  v8 = v40;
  v9 = 4LL;
  do
  {
    v8[2] = 0LL;
    v8[1] = v8;
    *v8 = v8;
    v8 += 3;
    --v9;
  }
  while ( v9 );
  for ( i = 0; i < 4; ++i )
  {
    while ( 1 )
    {
      v11 = (unsigned __int64 *)(v4 + 24LL * i);
      v12 = *v11;
      if ( (unsigned __int64 *)*v11 == v11 )
      {
        break;
      }
      if ( *(unsigned __int64 **)(v12 + 8) != v11 )
      {
        goto LABEL_29;
      }
      v13 = *(_QWORD *)v12;
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      {
        goto LABEL_29;
      }
      v14 = MiPageSizes[i];
      *v11 = v13;
      *(_QWORD *)(v13 + 8) = v11;
      --v11[2];
      if ( (HIWORD(*(_DWORD *)(v12 + 32)) & 0xC0) == 0xC0 )
      {
        MiSetOriginalPtePfnFromFreeList((__int64 *)(v12 + 16));
        v33 = 16;
        if ( v34 != 2 )
        {
          v33 = v32;
        }
        v35 = MiPfnBestZeroAttribute(v12, 1);
        MiChangePageAttribute(v12, v35, v33);
      }
      if ( v6 )
      {
        goto LABEL_11;
      }
      if ( v5 )
      {
        v29 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL));
        v30 = MI_NODE_FROM_PFN(v12);
        PageChains = MiCreatePageChains(v29, v30, 3, 0LL);
        v6 = (_DWORD *)PageChains;
        if ( PageChains )
        {
          *(_DWORD *)(PageChains + 16) = 33;
LABEL_11:
          MiInsertMdlPageNeedsZero(v6, v12, v14);
          goto LABEL_12;
        }
        v5 = 0;
      }
      v25 = *(_DWORD *)(v12 + 32);
      if ( i == 3 )
      {
        MiZeroPhysicalPage(0LL, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4), 0, BYTE2(v25) >> 6);
      }
      else
      {
        MiZeroLargePage(0, v12, i, BYTE2(v25) >> 6, v38 == 2);
      }
      v26 = &v40[3 * i];
      v27 = (unsigned __int64 *)v26[1];
      if ( (_QWORD *)*v27 != v26 )
      {
LABEL_29:
        __fastfail(3u);
      }
      *(_QWORD *)v12 = v26;
      *(_QWORD *)(v12 + 8) = v27;
      *v27 = v12;
      v26[1] = v12;
      ++v40[3 * i + 2];
LABEL_12:
      v4 = a1;
      CurrentIrql = v38;
    }
  }
  if ( v6 )
  {
    MiProcessPageGroupInfo((__int64)v6, (__int64)v40);
    CurrentIrql = v38;
  }
  v15 = a3 & 1;
  v16 = 0LL;
  v17 = 0;
  v18 = 32 * v15;
  v19 = 16 * v15 + 2;
  do
  {
    while ( 1 )
    {
      result = (volatile signed __int32 *)&v40[3 * v17];
      v21 = *(_QWORD *)result;
      if ( *(volatile signed __int32 **)result == result )
      {
        break;
      }
      if ( *(volatile signed __int32 **)(v21 + 8) != result )
      {
        goto LABEL_29;
      }
      v22 = *(_QWORD *)v21;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
      {
        goto LABEL_29;
      }
      *(_QWORD *)result = v22;
      *(_QWORD *)(v22 + 8) = result;
      --v40[3 * v17 + 2];
      if ( v17 == 3 )
      {
        v23 = 1LL;
        if ( CurrentIrql == 2 )
        {
          v24 = 17;
          v28 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v28 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v28);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v21 + 24) < 0 );
          }
        }
        else
        {
          v24 = MiLockPageInline(v21);
        }
        MiClearPfnReuseFields(v21);
        v37 = *(_DWORD *)(v21 + 32);
        BYTE2(v37) = BYTE2(v37) & 0xF8 | 6;
        *(_DWORD *)(v21 + 32) = v37;
        MiFreeSmallPageFromMdl(0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4), 1, v19, 0LL);
        MiUnlockPage(v21, v24);
      }
      else
      {
        v23 = MiPageSizes[v17];
        MiFreeLargePageMemory(0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4), v17, v18 + 5);
      }
      CurrentIrql = v38;
      v16 += v23;
    }
    ++v17;
  }
  while ( v17 < 4 );
  if ( v16 && (a2 & 1) == 0 )
  {
    _InterlockedAdd64(&qword_140E3CFE8, v16);
    if ( v16 > 0x40 )
    {
      if ( v16 > 0x80 )
      {
        result = (volatile signed __int32 *)&unk_140E3CFF8;
        if ( v16 > 0x200 )
        {
          result = (volatile signed __int32 *)&unk_140E3CFFC;
        }
      }
      else
      {
        result = (volatile signed __int32 *)&unk_140E3CFF4;
      }
    }
    else
    {
      result = (volatile signed __int32 *)&unk_140E3CFF0;
    }
    _InterlockedIncrement(result);
  }
  return result;
}
