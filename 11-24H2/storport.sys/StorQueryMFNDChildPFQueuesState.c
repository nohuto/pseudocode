/*
 * XREFs of StorQueryMFNDChildPFQueuesState
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryCCQueuesState
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFQueuesState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r14
  __int16 v4; // bx
  _WORD *v5; // rdi
  _WORD *v7; // r12
  _QWORD *v8; // rsi
  unsigned __int16 v9; // r15
  int v10; // r14d
  ULONG v11; // eax
  _QWORD *Pool; // rax
  unsigned int v13; // r15d
  int v14; // ecx
  int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // r8
  char v22; // [rsp+28h] [rbp-71h]
  int v23; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-35h]
  ULONG v25; // [rsp+68h] [rbp-31h]
  size_t Size; // [rsp+70h] [rbp-29h]
  _OWORD v27[2]; // [rsp+80h] [rbp-19h] BYREF
  ULONG v28; // [rsp+A8h] [rbp+Fh]
  unsigned int v29; // [rsp+BCh] [rbp+23h]
  char v30; // [rsp+108h] [rbp+6Fh]
  int v32; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  LOBYTE(v4) = 0;
  v5 = *(_WORD **)(a2 + 24);
  v7 = 0LL;
  v8 = 0LL;
  Size = *(unsigned int *)(v3 + 8);
  memset_0(v27, 0, 0x40uLL);
  v9 = 0;
  v23 = 0;
  v30 = 0;
  v24 = 0;
  *a3 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) == 1 )
    {
      if ( *(_DWORD *)(v3 + 16) >= 0x18u )
      {
        v7 = v5 + 4;
        if ( v5[4] == 1 && *((_DWORD *)v5 + 3) >= 0x10u && (unsigned __int16)(v5[8] - 1) <= 0xFFFDu )
        {
          if ( !v5 || Size < 8 )
          {
            v32 = -1073741584;
            goto LABEL_39;
          }
          v30 = 1;
          v32 = StorMFNDAttemptSwitchToAdminPrivilege(a1);
          v10 = v32;
          if ( v32 >= 0 )
          {
            v11 = 4096;
            v25 = 4096;
            while ( v24 < 2 )
            {
              Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x464D6152u, *(void **)(a1 + 8));
              v8 = Pool;
              if ( !Pool )
              {
                v32 = -1073741670;
                goto LABEL_39;
              }
              LOBYTE(v29) = 12;
              LODWORD(v27[0]) = v27[0] & 0xFFFFFF00 | 0xD2;
              v28 = v25 >> 2;
              v29 = v29 & 0xFF0000FF | ((unsigned __int16)v5[8] << 8);
              v32 = StorSendMFNDCommand(a1, Pool, 0LL, v25, v27, v22, 1u, 0, 0, 0LL, &v23);
              v10 = v32;
              if ( v32 >= 0 )
              {
                v13 = 24 * (*((unsigned __int16 *)v8 + 2) + *((unsigned __int16 *)v8 + 3)) + 44;
                memset_0(v5, 0, Size);
                *v5 = 1;
                if ( Size >= v13 )
                {
                  v14 = *((unsigned __int16 *)v8 + 2);
                  *v7 = v14;
                  v15 = *((unsigned __int16 *)v8 + 3);
                  v5[5] = v15;
                  *(_QWORD *)(v5 + 6) = v8[1];
                  *(_QWORD *)(v5 + 10) = v8[2];
                  v5[14] = *((_WORD *)v8 + 12);
                  v5[15] = *((_WORD *)v8 + 13);
                  v5[16] = *((_WORD *)v8 + 14);
                  v5[17] = *((_WORD *)v8 + 15);
                  if ( (v8[4] & 1) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 1u;
                  }
                  if ( (v8[4] & 2) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 2u;
                  }
                  if ( (v8[4] & 4) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 4u;
                  }
                  if ( (v8[4] & 8) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 8u;
                  }
                  v16 = 0;
                  if ( v15 + v14 )
                  {
                    do
                    {
                      v17 = v16;
                      v18 = 3LL * v16;
                      v5[4 * v18 + 22] = 1;
                      *(_DWORD *)&v5[12 * v16 + 24] = 24;
                      v19 = -(v16++ < (unsigned __int16)v5[4]);
                      LOBYTE(v5[4 * v18 + 26]) = v19 + 2;
                      *(_QWORD *)&v5[4 * v18 + 30] = v8[v17 + 5];
                    }
                    while ( v16 < (unsigned __int16)v5[4] + (unsigned int)(unsigned __int16)v5[5] );
                  }
                  *a3 = v13;
                }
                else
                {
                  v10 = -2147483643;
                  v32 = -2147483643;
                  *a3 = 8LL;
                }
                *((_DWORD *)v5 + 1) = v13;
                v9 = v23;
                goto LABEL_35;
              }
              v9 = v23;
              if ( (v23 & 0x1FE) != 0x184 )
              {
                goto LABEL_35;
              }
              v25 = 8 * (*((unsigned __int16 *)v8 + 2) + *((unsigned __int16 *)v8 + 3)) + 40;
              ExFreePoolWithTag(v8, 'FMaR');
              v11 = v25;
              ++v24;
            }
            v30 = 1;
            if ( !v8 )
            {
              goto LABEL_38;
            }
LABEL_35:
            ExFreePoolWithTag(v8, 'FMaR');
          }
        }
        else
        {
          v10 = -1073741811;
          v32 = -1073741811;
        }
LABEL_38:
        if ( v10 >= 0 )
        {
          goto LABEL_40;
        }
        goto LABEL_39;
      }
      v32 = -1073741585;
    }
    else
    {
      v32 = -1073741436;
    }
  }
  else
  {
    v32 = -1073741637;
  }
LABEL_39:
  StorMapMFNDErrorToNtStatus(v9, &v32);
  v10 = v32;
LABEL_40:
  if ( v30 )
  {
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  v20 = 0LL;
  if ( v10 >= 0 )
  {
    v20 = (__int64)v5;
  }
  if ( v7 )
  {
    v4 = v7[4];
  }
  StorLogMFNDQueryCCQueuesState(a1, v4, v20, v9, v10);
  return (unsigned int)v10;
}
