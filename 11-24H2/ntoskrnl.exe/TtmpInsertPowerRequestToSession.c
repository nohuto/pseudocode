/*
 * XREFs of TtmpInsertPowerRequestToSession
 * Callers:
 *     TtmNotifySessionPowerRequestCreated
 *     TtmNotifySessionPowerRequestPresent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmpAcquireSessionById
 *     TtmpPowerRequestHashAllocator
 *     TtmpPowerRequestHashDeallocator
 */

char __fastcall TtmpInsertPowerRequestToSession(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  char v8; // r15
  int v9; // eax
  __int64 v10; // r13
  int v11; // r8d
  int v12; // edx
  _QWORD *Pool2; // rax
  _QWORD *v14; // r14
  __int64 v15; // rbx
  char *v16; // r8
  char v17; // cl
  unsigned __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // edi
  __int64 v21; // r10
  __int64 v22; // r15
  _QWORD *v23; // r9
  __int64 v24; // rdx
  void *v25; // rcx
  unsigned int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-38h] BYREF

  v5 = a2;
  v30 = 0LL;
  v8 = 0;
  v9 = TtmpAcquireSessionById(&v30, a1);
  v10 = v30;
  if ( v9 < 0 )
  {
    v11 = v9;
    v12 = 3377;
LABEL_3:
    TtmiLogError("TtmpInsertPowerRequestToSession", v12, v11, -1);
    goto LABEL_28;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'RPtT');
  v14 = Pool2;
  if ( !Pool2 )
  {
    v12 = 3386;
    v11 = -1073741670;
    goto LABEL_3;
  }
  Pool2[3] = a4;
  *((_DWORD *)Pool2 + 5) = a3;
  Pool2[1] = v5;
  *((_DWORD *)Pool2 + 4) = v5;
  Pool2[4] = a5;
  *((_DWORD *)Pool2 + 10) = 0;
  Pool2[7] = Pool2 + 6;
  Pool2[6] = Pool2 + 6;
  v15 = (unsigned int)(2 * (*(_DWORD *)(v10 + 276) >> 5));
  if ( *(_DWORD *)(v10 + 272) < (unsigned int)v15 )
  {
    goto LABEL_27;
  }
  if ( (unsigned int)v15 < 4 )
  {
    v15 = 4LL;
  }
  v16 = (char *)TtmpPowerRequestHashAllocator(8LL * (unsigned int)v15);
  if ( v16 )
  {
    if ( (((_DWORD)v15 - 1) & (unsigned int)v15) != 0 )
    {
      v17 = -1;
      do
      {
        ++v17;
        LODWORD(v15) = (unsigned int)v15 >> 1;
      }
      while ( (_DWORD)v15 );
      v15 = (unsigned int)(1 << v17);
    }
    if ( (unsigned int)v15 > 0x4000000 )
    {
      v15 = 0x4000000LL;
    }
    v18 = (unsigned int)v15;
    if ( v16 > &v16[8 * v15] )
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      memset64(v16, (v10 + 272) | 1, v18);
    }
    v19 = *(_DWORD *)(v10 + 276);
    v20 = 0;
    v21 = -1LL << (*(_BYTE *)(v10 + 276) & 0x1F);
    if ( (v19 & 0xFFFFFFE0) != 0 )
    {
      do
      {
        v22 = *(_QWORD *)(v10 + 280);
        while ( 1 )
        {
          v23 = *(_QWORD **)(v22 + 8LL * v20);
          if ( ((unsigned __int8)v23 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v22 + 8LL * v20) = *v23;
          v30 = v21 & v23[1];
          v24 = (37
               * (BYTE6(v30)
                + 37
                * (BYTE5(v30)
                 + 37
                 * (BYTE4(v30)
                  + 37 * (BYTE3(v30) + 37 * (BYTE2(v30) + 37 * (BYTE1(v30) + 37 * ((unsigned __int8)v30 + 11623883)))))))
               + HIBYTE(v30)) & (unsigned int)(v15 - 1);
          *v23 = *(_QWORD *)&v16[8 * v24];
          *(_QWORD *)&v16[8 * v24] = v23;
        }
        v19 = *(_DWORD *)(v10 + 276);
        ++v20;
      }
      while ( v20 < v19 >> 5 );
    }
    v25 = *(void **)(v10 + 280);
    *(_QWORD *)(v10 + 280) = v16;
    *(_DWORD *)(v10 + 276) = (32 * v15) | v19 & 0x1F;
    if ( v25 )
    {
      TtmpPowerRequestHashDeallocator(v25, 0LL);
    }
    goto LABEL_27;
  }
  if ( *(_DWORD *)(v10 + 276) >= 0x20u )
  {
LABEL_27:
    v8 = 1;
    v26 = *(_DWORD *)(v10 + 276);
    v30 = v14[1] & (-1LL << (v26 & 0x1F));
    v27 = *(_QWORD *)(v10 + 280);
    v28 = (37
         * (BYTE6(v30)
          + 37
          * (BYTE5(v30)
           + 37
           * (BYTE4(v30)
            + 37 * (BYTE3(v30) + 37 * (BYTE2(v30) + 37 * (BYTE1(v30) + 37 * ((unsigned __int8)v30 + 11623883)))))))
         + HIBYTE(v30)) & ((v26 >> 5) - 1);
    *v14 = *(_QWORD *)(v27 + 8 * v28);
    *(_QWORD *)(v27 + 8 * v28) = v14;
    ++*(_DWORD *)(v10 + 272);
    goto LABEL_28;
  }
  TtmiLogError("TtmpInsertPowerRequestToSession", 3409, -1073741670, -1);
  ExFreePoolWithTag(v14, 'RPtT');
LABEL_28:
  if ( v10 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  return v8;
}
