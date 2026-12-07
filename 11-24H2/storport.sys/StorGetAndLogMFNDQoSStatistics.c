/*
 * XREFs of StorGetAndLogMFNDQoSStatistics
 * Callers:
 *     StorGetAndLogMFNDQoSStatisticsWorkRoutine
 *     StorSetMFNDChildPFSettings
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorLogMFNDCCQoSStatisticsInfo
 *     StorSendMFNDCommand
 */

void __fastcall StorGetAndLogMFNDQoSStatistics(__int64 a1, int a2, int a3, unsigned int a4, unsigned __int16 *a5)
{
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // ebx
  ULONG v9; // ebx
  unsigned __int16 *Pool; // rdi
  PVOID v11; // r15
  __int64 v12; // r13
  __int64 v13; // r12
  unsigned __int16 *v14; // rbx
  unsigned __int16 v15; // r14
  __int64 v16; // r14
  unsigned __int8 v17; // r11
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r11
  char v21; // r9
  unsigned int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  char v25; // [rsp+30h] [rbp-69h]
  char v26; // [rsp+30h] [rbp-69h]
  int v27; // [rsp+68h] [rbp-31h]
  _OWORD v28[2]; // [rsp+78h] [rbp-21h] BYREF
  ULONG v29; // [rsp+A0h] [rbp+7h]
  int v30; // [rsp+B4h] [rbp+1Bh]
  unsigned int v31; // [rsp+F8h] [rbp+5Fh] BYREF
  int v32; // [rsp+100h] [rbp+67h]
  int v33; // [rsp+108h] [rbp+6Fh]

  v33 = a3;
  v32 = a2;
  v6 = a4;
  memset_0(v28, 0, 0x40uLL);
  v7 = *(_QWORD *)(a1 + 6152);
  if ( v7 )
  {
    v8 = *(unsigned __int16 *)(v7 + 8) - 1;
  }
  else
  {
    v8 = 255;
  }
  v9 = (v8 << 8) + 8;
  Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v9, 0x464D6152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    LOBYTE(v30) = 2;
    v30 |= 0xFFFF00u;
    v29 = v9 >> 2;
    LODWORD(v28[0]) = 210;
    v27 = StorSendMFNDCommand(a1, Pool, 0LL, v9, v28, v25, 1u, 0, 0, 0LL, &v31);
    v11 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x2000uLL, 0x464D6152u, *(void **)(a1 + 8));
    if ( v11 )
    {
      if ( (_DWORD)v6 )
      {
        v12 = (__int64)a5;
        v13 = v6;
        v14 = a5;
        do
        {
          v15 = *v14;
          if ( (unsigned __int16)(*v14 - 1) <= 0xFFFDu )
          {
            memset_0(v28, 0, 0x40uLL);
            StorBuildMFNDGetSingleCCLogPageCommand((__int64)v28, v15, 209, (v33 & 2) != 0, v33 & 1, 0x2000u);
            v16 = 0LL;
            if ( (int)StorSendMFNDCommand(a1, v11, 0LL, 0x2000u, v28, v26, v17, 0, 0, 0LL, &v31) >= 0 )
            {
              v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              v21 = 1;
              if ( v27 >= 0 )
              {
                v22 = *Pool;
                v23 = 0LL;
                v31 = v22;
                while ( 1 )
                {
                  v21 = 1;
                  if ( (unsigned int)v23 >= v22 )
                  {
                    break;
                  }
                  v24 = (unsigned __int64)(unsigned int)v23 << 8;
                  if ( *(unsigned __int16 *)((char *)Pool + v24 + 8) == *(_WORD *)(v12 + 2 * v23) )
                  {
                    v18 = *(_QWORD *)((char *)Pool + v24 + 80);
                    v21 = 0;
                    v19 = *(_QWORD *)((char *)Pool + v24 + 88);
                    v20 = *(_QWORD *)((char *)Pool + v24 + 96);
                    v16 = *(_QWORD *)((char *)Pool + v24 + 104);
                    break;
                  }
                  v22 = v31;
                  v23 = (unsigned int)(v23 + 1);
                }
              }
              StorLogMFNDCCQoSStatisticsInfo(a1, *v14, v32, v21, (unsigned __int64)v11, v18, v19, v20, v16);
            }
          }
          ++v14;
          --v13;
        }
        while ( v13 );
      }
      ExFreePoolWithTag(v11, 'FMaR');
    }
    ExFreePoolWithTag(Pool, 'FMaR');
  }
}
