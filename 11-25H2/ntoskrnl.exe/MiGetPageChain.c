/*
 * XREFs of MiGetPageChain
 * Callers:
 *     MiCreateSharedZeroPages
 *     MiGetClusterPage
 *     MiGetHardFaultPages
 *     MiGetPoolPages
 *     MiPfPrepareSequentialReadList
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiStealPage
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiGetLargePagesForChain
 *     MiGetPage
 *     MiGetPageChainSmallPageProcess
 *     MiGetPageChainYield
 *     MiGetSlabPage
 *     MiMakeLinkedListPte
 *     MiPageAvailable
 *     MiPageToNode
 *     MiPerformFinalZeroing
 *     MiSetPfnTbFlushStamp
 *     MiSwapNumaStandbyPage
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiWorkingSetIsContended
 *     MiZeroPhysicalPage
 */

void __fastcall MiGetPageChain(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 *v3; // r15
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  unsigned int v9; // edx
  unsigned int v10; // ecx
  unsigned __int32 v11; // edx
  __int64 v12; // rax
  unsigned int v13; // edi
  int v14; // edx
  __int64 SlabPage; // r13
  unsigned int v16; // ecx
  int v17; // r8d
  int v18; // r15d
  __int64 v19; // rdi
  int v20; // ecx
  int v21; // eax
  char v22; // r10
  int v23; // ecx
  signed __int64 v24; // rdx
  signed __int64 v25; // r8
  signed __int64 v26; // rcx
  bool v27; // zf
  __int64 v28; // rax
  unsigned int i; // edi
  unsigned __int64 *v30; // rcx
  unsigned __int64 *v31; // rcx
  __int64 *j; // rdx
  int v33; // ecx
  int v34; // eax
  __int64 Page; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // r9d
  char v39; // r8
  __int64 v40; // rcx
  __int64 LinkedListPte; // rax
  int v42; // edx
  int v43; // edx
  __int64 v44; // rdi
  __int64 v45; // r15
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // ecx
  signed __int32 v49[8]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+20h] [rbp-88h]
  int v51; // [rsp+28h] [rbp-80h]
  int v52; // [rsp+30h] [rbp-78h]
  __int64 *v53; // [rsp+38h] [rbp-70h]
  int v54; // [rsp+40h] [rbp-68h]
  int v55; // [rsp+44h] [rbp-64h]
  int v56; // [rsp+48h] [rbp-60h]
  __int64 v57; // [rsp+50h] [rbp-58h] BYREF
  __int64 v58; // [rsp+58h] [rbp-50h]
  __int64 v59; // [rsp+60h] [rbp-48h]
  __int64 v60; // [rsp+68h] [rbp-40h]

  v1 = *(_QWORD **)(a1 + 72);
  if ( v1 )
  {
    *v1 = 0LL;
  }
  v3 = (__int64 *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 48) >> 9;
  v6 = 0;
  v57 = 0x7FFFFFFFFFLL;
  v7 = v5 & 0x3F;
  v58 = 0LL;
  v59 = 0x7FFFFFFFFFLL;
  v8 = 0;
  v60 = 0LL;
  v56 = v5;
  while ( 2 )
  {
    v53 = v3;
    if ( v8 >= (unsigned __int16)KeNumberNodes )
    {
      goto LABEL_37;
    }
    v6 &= ~1u;
    v9 = *(_DWORD *)(qword_140E2DD50 + 4LL * (v8 + v7 * (unsigned __int16)KeNumberNodes));
    *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)*(_DWORD *)(a1 + 48) ^ (unsigned __int16)((_WORD)v9 << 9)) & 0x7E00;
    if ( (*(_BYTE *)(a1 + 28) & 0xF) == 9 )
    {
      if ( *v3 == -1 )
      {
        if ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL )
        {
          v6 |= 1u;
          MiGetLargePagesForChain(a1, v9);
          v36 = *(_QWORD *)(a1 + 104);
          if ( v36 )
          {
            if ( v36 == *(_QWORD *)(a1 + 80) || (unsigned int)MiGetPageChainYield(a1, 0LL) )
            {
              break;
            }
          }
        }
      }
      else
      {
        v4 |= 0x40u;
      }
    }
    if ( (v6 & 1) != 0
      && *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL
      && (*(_DWORD *)(a1 + 32) & 0x3000) == 0
      && (unsigned __int16)KeNumberNodes > 1u )
    {
      v4 |= 0x31000u;
    }
    while ( 1 )
    {
      v10 = *(_DWORD *)(a1 + 48);
      v11 = _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 40), 1u) % *(&MiState + (HIWORD(v10) & 3) + 1120);
      v12 = *v3;
      v13 = v10 ^ (unsigned __int8)(v10 ^ v11);
      if ( *v3 == -1 )
      {
        v14 = *(_DWORD *)(a1 + 28) & 0xF;
        if ( v14 == 9 )
        {
          break;
        }
        v37 = *(_QWORD *)(a1 + 72);
        v51 = 0;
        v50 = v37;
        v38 = (v4 >> 12) & 1 | 0x10;
        if ( (v4 & 1) == 0 )
        {
          v38 = (v4 >> 12) & 1;
        }
        SlabPage = MiGetSlabPage(*(_QWORD *)a1, v14, v13, v38, v50, v51);
        if ( SlabPage == -1 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v45 = 15LL;
        if ( (unsigned int)dword_140E2DE4C < 0xFuLL )
        {
          v45 = (unsigned int)dword_140E2DE4C;
        }
        v46 = v45 & v12;
        *v53 = v46;
        v13 = (unsigned __int8)(v11 ^ ((unsigned int)v46
                                     % *(&MiState + (((v10 ^ (unsigned __int8)(v10 ^ v11)) >> 16) & 3) + 1120))) ^ v10 ^ (unsigned __int8)(v10 ^ v11);
        SlabPage = MiGetPage(*(_QWORD *)a1, v13, v4);
        v47 = v45 & (*v53 + 1);
        v3 = v53;
        *v53 = v47;
        v48 = v4 & 0xFFFFFFBF;
        if ( SlabPage != -1 )
        {
          v48 = v4;
        }
        v4 = v48;
      }
      if ( SlabPage == -1 )
      {
        break;
      }
LABEL_12:
      v16 = v4;
      v4 |= 0x40u;
      if ( *v3 == -1 )
      {
        v4 = v16;
      }
      if ( (v4 & 0x20000) != 0 && (v6 & 2) == 0 && (unsigned int)MiPageToNode(SlabPage) != v7 )
      {
        v44 = SlabPage;
        SlabPage = MiSwapNumaStandbyPage(SlabPage, v7, 0, *(_DWORD *)(a1 + 32) | 0x1000u);
        if ( SlabPage == v44 )
        {
          v6 |= 2u;
        }
      }
      v17 = *(_DWORD *)(a1 + 32);
      v18 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
      v19 = 48 * SlabPage - 0x220000000000LL;
      v20 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
      if ( v20 != v18 && ((unsigned __int8)((1 << v20) | (1 << v18)) & (unsigned __int8)byte_140E2DE58) != 0 )
      {
        *(_QWORD *)(v19 + 16) = MiMakeLinkedListPte(v57);
        v57 = SlabPage;
        if ( ++v58 == 16 )
        {
          MiPerformFinalZeroing((unsigned __int64 *)&v57, v18, v39 & 1);
        }
        goto LABEL_23;
      }
      v52 = 0;
      v21 = v17 & 1;
      v54 = 16 * v21;
      v22 = 2 * v21;
      v55 = 2 * v21;
      if ( (v17 & 0x20) != 0 && (*(_QWORD *)(v19 + 16) & 0x3E0LL) != 0 )
      {
        MiZeroPhysicalPage(0LL, SlabPage, v22, v18);
        *(_QWORD *)(v19 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        MiSetPfnTbFlushStamp(48 * SlabPage - 0x220000000000LL, 0LL, 0);
        v22 = v55;
        v52 = 1;
      }
      v23 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
      if ( v23 == v18 )
      {
        goto LABEL_20;
      }
      if ( v23 != 1 )
      {
        if ( v23 == 3
          || (v40 = (*(_QWORD *)(v19 + 24) >> 59) & 7LL, ((*(_QWORD *)(v19 + 24) >> 59) & 7) != 0)
          && (_InterlockedOr(v49, 0), !MiTbFlushTimeStampMayNeedFlush(v40, KiTbFlushTimeStamp, 7)) )
        {
          MiChangePageAttribute(48 * SlabPage - 0x220000000000LL, v18);
LABEL_20:
          if ( !v52 )
          {
            v24 = *(_QWORD *)(v19 + 24);
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 24), v24 & 0xC7FFFFFFFFFFFFFFuLL, v24);
            if ( v24 != v25 )
            {
              do
              {
                v26 = v25;
                v25 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v19 + 24),
                        v25 & 0xC7FFFFFFFFFFFFFFuLL,
                        v25);
              }
              while ( v26 != v25 );
            }
          }
          goto LABEL_23;
        }
      }
      if ( (*(_QWORD *)(v19 + 16) & 0x3E0LL) != 0 )
      {
        MiZeroPhysicalPage(0LL, SlabPage, v22, v18);
      }
      LinkedListPte = MiMakeLinkedListPte(v59);
      ++v60;
      *(_QWORD *)(v19 + 16) = LinkedListPte;
      v59 = SlabPage;
LABEL_23:
      *(_QWORD *)v19 = *(_QWORD *)(a1 + 88);
      v27 = *(_QWORD *)(a1 + 96) == 0LL;
      *(_QWORD *)(a1 + 88) = v19;
      if ( v27 )
      {
        *(_QWORD *)(a1 + 96) = v19;
      }
      v28 = ++*(_QWORD *)(a1 + 104);
      if ( v28 == *(_QWORD *)(a1 + 80) )
      {
        goto LABEL_26;
      }
      if ( (v28 & 0xF) == 0 && (*(_DWORD *)(a1 + 32) & 1) != 0 )
      {
        v42 = (*(_DWORD *)(a1 + 28) >> 4) & 3;
        if ( v42 != 2 )
        {
          if ( (unsigned int)MiWorkingSetIsContended(*(_QWORD *)(a1 + 8), v42) )
          {
            goto LABEL_26;
          }
        }
        if ( KeShouldYieldProcessor() )
        {
          goto LABEL_26;
        }
      }
      v3 = v53;
    }
    SlabPage = MiGetPage(*(_QWORD *)a1, v13, v4);
    if ( SlabPage != -1 )
    {
      goto LABEL_12;
    }
    v34 = *(_DWORD *)(a1 + 32);
    if ( (v34 & 0x1000) != 0 || (v4 & 0x1000) == 0 )
    {
LABEL_37:
      if ( (v4 & 0x10000) != 0 )
      {
        v4 = v4 & 0xFFFAFFFF | 0x40000;
        *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)*(_DWORD *)(a1 + 48) ^ (unsigned __int16)((_WORD)v56 << 9)) & 0x7E00;
        do
        {
          Page = MiGetPage(
                   *(_QWORD *)a1,
                   *(_DWORD *)(a1 + 48) ^ (unsigned int)(unsigned __int8)(*(_DWORD *)(a1 + 48) ^ (_InterlockedExchangeAdd(
                                                                                                    *(volatile signed __int32 **)(a1 + 40),
                                                                                                    1u)
                                                                                                % *(&MiState
                                                                                                  + (HIWORD(*(_DWORD *)(a1 + 48)) & 3)
                                                                                                  + 1120))),
                   v4);
          if ( Page == -1 )
          {
            break;
          }
          MiGetPageChainSmallPageProcess(a1, &v57, Page);
          if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)(a1 + 80) )
          {
            break;
          }
        }
        while ( !(unsigned int)MiGetPageChainYield(a1, 16LL) );
      }
      break;
    }
    if ( (unsigned int)MiPageAvailable(*(_QWORD *)a1, v34) )
    {
      v4 &= ~0x1000u;
      ++v8;
      continue;
    }
    break;
  }
LABEL_26:
  for ( i = 0; i < 2; i += 2 )
  {
    v30 = (unsigned __int64 *)(&v57 + 2 * i);
    if ( *v30 != 0x7FFFFFFFFFLL )
    {
      v43 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
      if ( i )
      {
        MiChangePageAttributeBatch(v30, v43, CLFS_LSN_NULL_EXT, v4 & 1);
      }
      else
      {
        MiPerformFinalZeroing(v30, v43, v4 & 1);
      }
    }
    v31 = (unsigned __int64 *)(&v57 + 2 * i + 2);
    if ( *v31 != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(v31, (*(_DWORD *)(a1 + 48) >> 18) & 3, CLFS_LSN_NULL_EXT, v4 & 1);
    }
  }
  for ( j = *(__int64 **)(a1 + 88); j; j = (__int64 *)*j )
  {
    v33 = 0;
    if ( (j[5] & 0x10000000000LL) != 0 )
    {
      v33 = *((_DWORD *)j + 9) & 0x18000000;
    }
    *((_DWORD *)j + 9) = v33;
  }
}
