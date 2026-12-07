/*
 * XREFs of StorQueryMFNDChildPFList
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryChildPFList
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFList(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // rbx
  size_t v6; // r12
  __int64 v7; // rsi
  unsigned __int16 v8; // r15
  __int64 v9; // rax
  int v10; // r14d
  ULONG v11; // r14d
  _WORD *Pool; // rax
  _WORD *v13; // rdi
  int v14; // r14d
  unsigned int v15; // r15d
  unsigned int v16; // eax
  unsigned int v17; // r9d
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  _DWORD *v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  char v30; // [rsp+28h] [rbp-51h]
  _OWORD v31[2]; // [rsp+60h] [rbp-19h] BYREF
  ULONG v32; // [rsp+88h] [rbp+Fh]
  int v33; // [rsp+9Ch] [rbp+23h]
  int v34; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v35; // [rsp+F0h] [rbp+77h]
  int v36; // [rsp+F8h] [rbp+7Fh] BYREF

  v35 = a3;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v31, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v36 = 0;
  *a3 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v34 = -1073741637;
    goto LABEL_48;
  }
  if ( v4 && v6 >= 8 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
    {
      v34 = -1073741436;
      goto LABEL_48;
    }
    v9 = *(_QWORD *)(a1 + 6152);
    if ( v9 )
    {
      v10 = *(unsigned __int16 *)(v9 + 8) - 1;
    }
    else
    {
      v10 = 255;
    }
    v11 = (v10 << 8) + 8;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x464D6152u, *(void **)(a1 + 8));
    v13 = Pool;
    if ( !Pool )
    {
      v34 = -1073741670;
      goto LABEL_48;
    }
    LOBYTE(v33) = 2;
    v33 |= 0xFFFF00u;
    LODWORD(v31[0]) = v31[0] & 0xFFFFFF00 | 0xD2;
    v32 = v11 >> 2;
    v34 = StorSendMFNDCommand(a1, Pool, 0LL, v11, v31, v30, 1u, 0, 0, 0LL, &v36);
    v14 = v34;
    if ( v34 >= 0 )
    {
      v15 = 200 * (unsigned __int16)*v13 + 16;
      memset_0(v4, 0, v6);
      *(_WORD *)v4 = 1;
      if ( v6 >= v15 )
      {
        LOWORD(v16) = *v13;
        v17 = 0;
        if ( *v13 )
        {
          do
          {
            v18 = 50LL * v17;
            v19 = (unsigned __int64)v17 << 8;
            LOWORD(v4[v18 + 4]) = 1;
            v20 = &v4[v18];
            v4[v18 + 5] = 200;
            LOWORD(v4[v18 + 6]) = *(_WORD *)((char *)v13 + v19 + 8);
            *(_OWORD *)((char *)&v4[v18 + 6] + 2) = *(_OWORD *)((char *)v13 + v19 + 10);
            *(_QWORD *)((char *)&v4[v18 + 10] + 2) = *(_QWORD *)((char *)v13 + v19 + 26);
            HIWORD(v4[v18 + 12]) = *(_WORD *)((char *)v13 + v19 + 34);
            if ( (*((_BYTE *)v13 + v19 + 36) & 1) != 0 )
            {
              v20[13] |= 1u;
            }
            if ( (*((_BYTE *)v13 + v19 + 36) & 2) != 0 )
            {
              v20[13] |= 2u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 1) != 0 )
            {
              v4[v18 + 14] |= 1u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 2) != 0 )
            {
              v4[50 * v17 + 14] |= 2u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 4) != 0 )
            {
              v4[50 * v17 + 14] |= 4u;
            }
            if ( (v13[128 * (unsigned __int64)v17 + 59] & 0x800) != 0 )
            {
              v4[50 * v17 + 14] |= 8u;
            }
            v4[50 * v17 + 15] = LOBYTE(v13[128 * (unsigned __int64)v17 + 21]);
            v4[50 * v17 + 17] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 22];
            v4[50 * v17 + 18] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 24];
            v4[50 * v17 + 19] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 26];
            v4[50 * v17 + 20] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 28];
            v4[50 * v17 + 21] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 30];
            v4[50 * v17 + 22] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 32];
            v4[50 * v17 + 23] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 34];
            v4[50 * v17 + 24] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 36];
            v21 = 50LL * v17;
            v22 = (unsigned __int64)v17 << 8;
            if ( *((_BYTE *)v13 + v22 + 43) )
            {
              if ( *((_BYTE *)v13 + v22 + 43) == 1 )
              {
                LOBYTE(v4[v21 + 16]) = 2;
              }
              else if ( *((_BYTE *)v13 + v22 + 43) == 2 )
              {
                LOBYTE(v4[v21 + 16]) = 3;
              }
              else
              {
                LOBYTE(v4[v21 + 16]) = 0;
              }
            }
            else
            {
              LOBYTE(v4[v21 + 16]) = 1;
            }
            v23 = (unsigned __int64)v17 << 8;
            v4[50 * v17 + 25] = *(unsigned __int16 *)((char *)v13 + v23 + 38);
            v4[50 * v17 + 26] = *(unsigned __int16 *)((char *)v13 + v23 + 40);
            if ( (v4[50 * v17 + 13] & 2) != 0 )
            {
              LOWORD(v4[50 * v17 + 27]) = 1;
              HIWORD(v4[50 * v17 + 27]) = 56;
              v24 = v13[128 * (unsigned __int64)v17 + 68];
              if ( v24 )
              {
                v25 = 50LL * v17;
                if ( v24 == 1 )
                {
                  v4[v25 + 28] = 2;
                }
                else
                {
                  v4[v25 + 28] = (LOBYTE(v13[128 * (unsigned __int64)v17 + 68]) != 2) + 3;
                }
              }
              else
              {
                v4[50 * v17 + 28] = 1;
              }
              LOBYTE(v4[50 * v17 + 29]) = HIBYTE(v13[128 * (unsigned __int64)v17 + 68]);
              BYTE1(v4[50 * v17 + 29]) = v13[128 * (unsigned __int64)v17 + 69];
              v4[50 * v17 + 30] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 70];
              v4[50 * v17 + 31] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 72];
              v4[50 * v17 + 32] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 74];
              v4[50 * v17 + 33] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 76];
              v4[50 * v17 + 34] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 78];
              v4[50 * v17 + 35] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 80];
              v4[50 * v17 + 36] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 82];
              v4[50 * v17 + 37] = *(_DWORD *)&v13[128 * (unsigned __int64)v17 + 84];
            }
            *(_OWORD *)&v4[50 * v17 + 41] = *(_OWORD *)&v13[128 * (unsigned __int64)v17 + 60];
            *(_QWORD *)&v4[50 * v17 + 46] = *(_QWORD *)&v13[128 * (unsigned __int64)v17 + 40];
            *(_QWORD *)&v4[50 * v17 + 48] = *(_QWORD *)&v13[128 * (unsigned __int64)v17 + 44];
            v26 = (unsigned __int64)v17 << 8;
            *(_QWORD *)&v4[50 * v17 + 50] = *(_QWORD *)((char *)v13 + v26 + 96);
            v27 = v17++;
            *(_QWORD *)&v4[50 * v27 + 52] = *(_QWORD *)((char *)v13 + v26 + 104);
            v16 = (unsigned __int16)*v13;
          }
          while ( v17 < v16 );
        }
        v28 = v35;
        v4[2] = (unsigned __int16)v16;
        *v28 = v15;
      }
      else
      {
        v14 = -2147483643;
        v34 = -2147483643;
        *v35 = 8LL;
      }
      v4[1] = v15;
    }
    ExFreePoolWithTag(v13, 'FMaR');
    v8 = v36;
  }
  else
  {
    v14 = -1073741811;
    v34 = -1073741811;
  }
  if ( v14 >= 0 )
  {
LABEL_49:
    v7 = (__int64)v4;
    goto LABEL_50;
  }
LABEL_48:
  StorMapMFNDErrorToNtStatus(v8, &v34);
  v14 = v34;
  if ( v34 >= 0 )
  {
    goto LABEL_49;
  }
LABEL_50:
  StorLogMFNDQueryChildPFList(a1, v7, v8, v14);
  return (unsigned int)v14;
}
