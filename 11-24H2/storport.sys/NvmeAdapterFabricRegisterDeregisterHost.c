/*
 * XREFs of NvmeAdapterFabricRegisterDeregisterHost
 * Callers:
 *     NvmeAdapterStartFabricNvmeControllerOperations
 *     NvmeAdapterStopFabricNvmeControllerOperations
 * Callees:
 *     GetNvmeHostId
 *     GetNvmeHostNQN
 *     GetNvmeHostVersion
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeAdapterFabricRegisterDeregisterHost(_QWORD *a1, char a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  _DWORD *NvmeSrb; // rbx
  char *Pool; // rdi
  unsigned int v8; // r8d
  unsigned int i; // ecx
  __int64 v10; // rdx
  char *v11; // rsi
  int v12; // eax
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  __int128 v16; // xmm1
  char v17; // r8
  __int64 v18; // r9
  int v19; // eax
  const wchar_t *v20; // r9

  v2 = a1[12];
  v4 = a1[16];
  NvmeSrb = RaidAllocateNvmeSrb((__int64)a1, 0);
  if ( NvmeSrb )
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x81CuLL, 0x52436152u, *(void **)(v4 + 8));
    if ( Pool )
    {
      if ( *((_BYTE *)NvmeSrb + 2) == 40 )
      {
        v8 = NvmeSrb[14];
        if ( v8 )
        {
          for ( i = 0; i < v8; ++i )
          {
            v10 = (unsigned int)NvmeSrb[i + 30];
            if ( (unsigned int)v10 >= 0x80 && (unsigned int)v10 < NvmeSrb[4] )
            {
              v11 = (char *)NvmeSrb + v10;
              if ( *(_DWORD *)((char *)NvmeSrb + v10) == 67 )
              {
                goto LABEL_12;
              }
            }
          }
        }
      }
      v11 = 0LL;
LABEL_12:
      v12 = *((_DWORD *)v11 + 14);
      v11[16] = 33;
      *((_DWORD *)v11 + 14) = v12 & 0xFFFFFFF0 | (a2 == 0);
      v11[80] = 1;
      *((_WORD *)v11 + 53) = 0;
      *(_DWORD *)Pool = 2076;
      *((_QWORD *)Pool + 1) = 1LL;
      *((_DWORD *)Pool + 4) = 65538;
      *((_WORD *)Pool + 11) = 95;
      if ( (int)GetNvmeHostNQN(1, Pool + 24) >= 0 )
      {
        GetNvmeHostVersion(Pool + 536);
        Pool[1024] = *(_BYTE *)(*(_QWORD *)(v2 + 24) + 4LL);
        Pool[1025] = *(_BYTE *)(*(_QWORD *)(v2 + 24) + 8LL);
        if ( (int)GetNvmeHostNQN(0, Pool + 1280) >= 0 )
        {
          v13 = Pool + 1536;
          v14 = 2LL;
          v15 = (_OWORD *)(*(_QWORD *)(v2 + 24) + 72LL);
          do
          {
            *v13 = *v15;
            v13[1] = v15[1];
            v13[2] = v15[2];
            v13[3] = v15[3];
            v13[4] = v15[4];
            v13[5] = v15[5];
            v13[6] = v15[6];
            v13 += 8;
            v16 = v15[7];
            v15 += 8;
            *(v13 - 1) = v16;
            --v14;
          }
          while ( v14 );
          *((_DWORD *)Pool + 512) = 1052;
          *((_WORD *)Pool + 1026) = 1;
          *((_DWORD *)Pool + 514) = 1048577;
          if ( (int)GetNvmeHostId(Pool + 2060) >= 0 )
          {
            *((_QWORD *)NvmeSrb + 8) = Pool;
            NvmeSrb[15] = 2076;
            NvmeSrb[6] = 128;
            *((_WORD *)v11 + 41) = 2;
            v19 = NvmeAdapterProcessControllerQueueRequestSync(a1[89], (__int64)NvmeSrb, v17, v18, 1, 0LL, 0LL, 0);
            if ( v19 < 0
              || *((_BYTE *)NvmeSrb + 3) != 1
              || (*((_WORD *)v11 + 43) & 0xE00) != 0
              || (*((_WORD *)v11 + 43) & 0x1FE) != 0 )
            {
              v20 = L"Host registration failed";
              if ( !a2 )
              {
                v20 = L"Host deregistration failed";
              }
              StorEtwNvmeControllerEvent(
                (__int64)a1,
                1,
                3,
                (__int64)v20,
                L"Status",
                v19,
                L"SrbStatus",
                *((_BYTE *)NvmeSrb + 3),
                L"SCT",
                ((unsigned __int64)*((unsigned __int16 *)v11 + 43) >> 9) & 7,
                L"SC",
                (unsigned __int64)*((unsigned __int16 *)v11 + 43) >> 1,
                L"Register",
                a2 != 0,
                (void *)&word_140155058,
                0,
                (void *)&word_140155058,
                0,
                (void *)&word_140155058,
                0);
            }
          }
        }
      }
      ExFreePoolWithTag(Pool, 'RCaR');
    }
    ExFreePoolWithTag(NvmeSrb, 'rSaR');
  }
}
