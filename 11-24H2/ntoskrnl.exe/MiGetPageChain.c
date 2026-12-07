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
  unsigned int v18; // r15d
  __int64 v19; // rdi
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // r9d
  char v23; // r10
  int v24; // ecx
  signed __int64 v25; // rdx
  signed __int64 v26; // r8
  signed __int64 v27; // rcx
  bool v28; // zf
  __int64 v29; // rax
  unsigned int i; // edi
  unsigned __int64 *v31; // rcx
  unsigned __int64 *v32; // rcx
  __int64 *j; // rdx
  int v34; // ecx
  int v35; // eax
  __int64 Page; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // r9d
  char v40; // r8
  __int64 v41; // rcx
  __int64 LinkedListPte; // rax
  int v43; // r9d
  int v44; // edx
  int v45; // edx
  __int64 v46; // rdi
  __int64 v47; // r15
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // ecx
  signed __int32 v51[8]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+20h] [rbp-88h]
  int v53; // [rsp+28h] [rbp-80h]
  int v54; // [rsp+30h] [rbp-78h]
  __int64 *v55; // [rsp+38h] [rbp-70h]
  int v56; // [rsp+40h] [rbp-68h]
  int v57; // [rsp+44h] [rbp-64h]
  int v58; // [rsp+48h] [rbp-60h]
  __int64 v59; // [rsp+50h] [rbp-58h] BYREF
  __int64 v60; // [rsp+58h] [rbp-50h]
  __int64 v61; // [rsp+60h] [rbp-48h]
  __int64 v62; // [rsp+68h] [rbp-40h]

  v1 = *(_QWORD **)(a1 + 72);
  if ( v1 )
  {
    *v1 = 0LL;
  }
  v3 = (__int64 *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 48) >> 9;
  v6 = 0;
  v59 = 0x7FFFFFFFFFLL;
  v7 = v5 & 0x3F;
  v60 = 0LL;
  v61 = 0x7FFFFFFFFFLL;
  v8 = 0;
  v62 = 0LL;
  v58 = v5;
  while ( 2 )
  {
    v55 = v3;
    if ( v8 >= (unsigned __int16)KeNumberNodes )
    {
      goto LABEL_37;
    }
    v6 &= ~1u;
    v9 = *(_DWORD *)(qword_140E2DC50 + 4LL * (v8 + v7 * (unsigned __int16)KeNumberNodes));
    *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)*(_DWORD *)(a1 + 48) ^ (unsigned __int16)((_WORD)v9 << 9)) & 0x7E00;
    if ( (*(_BYTE *)(a1 + 28) & 0xF) == 9 )
    {
      if ( *v3 == -1 )
      {
        if ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL )
        {
          v6 |= 1u;
          MiGetLargePagesForChain(a1, v9);
          v37 = *(_QWORD *)(a1 + 104);
          if ( v37 )
          {
            if ( v37 == *(_QWORD *)(a1 + 80) || (unsigned int)MiGetPageChainYield(a1, 0LL) )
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
        v38 = *(_QWORD *)(a1 + 72);
        v53 = 0;
        v52 = v38;
        v39 = (v4 >> 12) & 1 | 0x10;
        if ( (v4 & 1) == 0 )
        {
          v39 = (v4 >> 12) & 1;
        }
        SlabPage = MiGetSlabPage(*(_QWORD *)a1, v14, v13, v39, v52, v53);
        if ( SlabPage == -1 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v47 = 15LL;
        if ( (unsigned int)dword_140E2DD4C < 0xFuLL )
        {
          v47 = (unsigned int)dword_140E2DD4C;
        }
        v48 = v47 & v12;
        *v55 = v48;
        v13 = (unsigned __int8)(v11 ^ ((unsigned int)v48
                                     % *(&MiState + (((v10 ^ (unsigned __int8)(v10 ^ v11)) >> 16) & 3) + 1120))) ^ v10 ^ (unsigned __int8)(v10 ^ v11);
        SlabPage = MiGetPage(*(_QWORD *)a1, v13, v4);
        v49 = v47 & (*v55 + 1);
        v3 = v55;
        *v55 = v49;
        v50 = v4 & 0xFFFFFFBF;
        if ( SlabPage != -1 )
        {
          v50 = v4;
        }
        v4 = v50;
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
        v46 = SlabPage;
        SlabPage = MiSwapNumaStandbyPage(SlabPage, v7, 0, *(_DWORD *)(a1 + 32) | 0x1000u);
        if ( SlabPage == v46 )
        {
          v6 |= 2u;
        }
      }
      v17 = *(_DWORD *)(a1 + 32);
      v18 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
      v19 = 48 * SlabPage - 0x220000000000LL;
      v20 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
      if ( v20 != v18 && ((unsigned __int8)((1 << v20) | (1 << v18)) & (unsigned __int8)byte_140E2DD58) != 0 )
      {
        *(_QWORD *)(v19 + 16) = MiMakeLinkedListPte(v59);
        v59 = SlabPage;
        if ( ++v60 == 16 )
        {
          MiPerformFinalZeroing((unsigned __int64 *)&v59, v18, v40 & 1);
        }
        goto LABEL_23;
      }
      v54 = 0;
      v21 = v17 & 1;
      v22 = 16 * v21;
      v56 = 16 * v21;
      v23 = 2 * v21;
      v57 = 2 * v21;
      if ( (v17 & 0x20) != 0 && (*(_QWORD *)(v19 + 16) & 0x3E0LL) != 0 )
      {
        MiZeroPhysicalPage(0LL, SlabPage, v23, v18);
        *(_QWORD *)(v19 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        MiSetPfnTbFlushStamp(48 * SlabPage - 0x220000000000LL, 0LL, 0);
        v22 = v56;
        v23 = v57;
        v54 = 1;
      }
      v24 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
      if ( v24 == v18 )
      {
        goto LABEL_20;
      }
      if ( v24 != 1 )
      {
        if ( v24 == 3 )
        {
          goto LABEL_73;
        }
        v41 = (*(_QWORD *)(v19 + 24) >> 59) & 7LL;
        if ( ((*(_QWORD *)(v19 + 24) >> 59) & 7) != 0 )
        {
          _InterlockedOr(v51, 0);
          if ( !MiTbFlushTimeStampMayNeedFlush(v41, KiTbFlushTimeStamp, 7) )
          {
            v22 = v43 | 4;
LABEL_73:
            MiChangePageAttribute(48 * SlabPage - 0x220000000000LL, v18, v22);
LABEL_20:
            if ( !v54 )
            {
              v25 = *(_QWORD *)(v19 + 24);
              v26 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v19 + 24),
                      v25 & 0xC7FFFFFFFFFFFFFFuLL,
                      v25);
              if ( v25 != v26 )
              {
                do
                {
                  v27 = v26;
                  v26 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(v19 + 24),
                          v26 & 0xC7FFFFFFFFFFFFFFuLL,
                          v26);
                }
                while ( v27 != v26 );
              }
            }
            goto LABEL_23;
          }
        }
      }
      if ( (*(_QWORD *)(v19 + 16) & 0x3E0LL) != 0 )
      {
        MiZeroPhysicalPage(0LL, SlabPage, v23, v18);
      }
      LinkedListPte = MiMakeLinkedListPte(v61);
      ++v62;
      *(_QWORD *)(v19 + 16) = LinkedListPte;
      v61 = SlabPage;
LABEL_23:
      *(_QWORD *)v19 = *(_QWORD *)(a1 + 88);
      v28 = *(_QWORD *)(a1 + 96) == 0LL;
      *(_QWORD *)(a1 + 88) = v19;
      if ( v28 )
      {
        *(_QWORD *)(a1 + 96) = v19;
      }
      v29 = ++*(_QWORD *)(a1 + 104);
      if ( v29 == *(_QWORD *)(a1 + 80) )
      {
        goto LABEL_26;
      }
      if ( (v29 & 0xF) == 0 && (*(_DWORD *)(a1 + 32) & 1) != 0 )
      {
        v44 = (*(_DWORD *)(a1 + 28) >> 4) & 3;
        if ( v44 != 2 )
        {
          if ( (unsigned int)MiWorkingSetIsContended(*(_QWORD *)(a1 + 8), v44) )
          {
            goto LABEL_26;
          }
        }
        if ( KeShouldYieldProcessor() )
        {
          goto LABEL_26;
        }
      }
      v3 = v55;
    }
    SlabPage = MiGetPage(*(_QWORD *)a1, v13, v4);
    if ( SlabPage != -1 )
    {
      goto LABEL_12;
    }
    v35 = *(_DWORD *)(a1 + 32);
    if ( (v35 & 0x1000) != 0 || (v4 & 0x1000) == 0 )
    {
LABEL_37:
      if ( (v4 & 0x10000) != 0 )
      {
        v4 = v4 & 0xFFFAFFFF | 0x40000;
        *(_DWORD *)(a1 + 48) ^= ((unsigned __int16)*(_DWORD *)(a1 + 48) ^ (unsigned __int16)((_WORD)v58 << 9)) & 0x7E00;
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
          MiGetPageChainSmallPageProcess(a1, &v59, Page);
          if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)(a1 + 80) )
          {
            break;
          }
        }
        while ( !(unsigned int)MiGetPageChainYield(a1, 16LL) );
      }
      break;
    }
    if ( (unsigned int)MiPageAvailable(*(_QWORD *)a1, v35) )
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
    v31 = (unsigned __int64 *)(&v59 + 2 * i);
    if ( *v31 != 0x7FFFFFFFFFLL )
    {
      v45 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
      if ( i )
      {
        MiChangePageAttributeBatch(v31, v45, CLFS_LSN_NULL_EXT, v4 & 1);
      }
      else
      {
        MiPerformFinalZeroing(v31, v45, v4 & 1);
      }
    }
    v32 = (unsigned __int64 *)(&v59 + 2 * i + 2);
    if ( *v32 != 0x7FFFFFFFFFLL )
    {
      MiChangePageAttributeBatch(v32, (*(_DWORD *)(a1 + 48) >> 18) & 3, CLFS_LSN_NULL_EXT, v4 & 1);
    }
  }
  for ( j = *(__int64 **)(a1 + 88); j; j = (__int64 *)*j )
  {
    v34 = 0;
    if ( (j[5] & 0x10000000000LL) != 0 )
    {
      v34 = *((_DWORD *)j + 9) & 0x18000000;
    }
    *((_DWORD *)j + 9) = v34;
  }
}
