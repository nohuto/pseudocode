/*
 * XREFs of StorQueryMFNDChildPFQoSStatisticsProperty
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryCCQoSStatisticsProperty
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFQoSStatisticsProperty(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // r14
  size_t v6; // r12
  __int64 v7; // rdi
  unsigned __int16 v8; // r15
  unsigned __int16 *Pool; // rax
  unsigned __int16 *v10; // rsi
  int v11; // ebx
  unsigned int v12; // eax
  char v14; // [rsp+28h] [rbp-51h]
  _OWORD v15[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v18; // [rsp+F0h] [rbp+77h]
  int v19; // [rsp+F8h] [rbp+7Fh] BYREF

  v18 = a3;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v15, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v19 = 0;
  *a3 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v17 = -1073741637;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
  {
    v17 = -1073741436;
    goto LABEL_18;
  }
  if ( v4 && v6 >= 0x10 )
  {
    Pool = (unsigned __int16 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x464D6152u, *(void **)(a1 + 8));
    v10 = Pool;
    if ( !Pool )
    {
      v17 = -1073741670;
      goto LABEL_18;
    }
    LODWORD(v15[0]) = 10;
    v16 = v16 & 0xFFFFFF00 | 0xD4;
    v17 = StorSendMFNDCommand(a1, Pool, 0LL, 0x40u, v15, v14, 1u, 0, 0, 0LL, &v19);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v12 = v10[16];
      if ( v12 >= 0x3C && v12 == 30 * (v12 / 0x1E) && (unsigned __int16)(v10[17] - 30) <= 0x582u )
      {
        memset_0(v4, 0, v6);
        *v4 = 1048577;
        *((_BYTE *)v4 + 4) = *(_BYTE *)v10 != 0;
        *((_WORD *)v4 + 4) = v10[16];
        *((_WORD *)v4 + 5) = v10[17];
        *v18 = 16LL;
      }
      else
      {
        v11 = -1073741668;
        v17 = -1073741668;
      }
    }
    ExFreePoolWithTag(v10, 'FMaR');
    v8 = v19;
  }
  else
  {
    v11 = -1073741584;
    v17 = -1073741584;
  }
  if ( v11 >= 0 )
  {
LABEL_19:
    v7 = (__int64)v4;
    goto LABEL_20;
  }
LABEL_18:
  StorMapMFNDErrorToNtStatus(v8, &v17);
  v11 = v17;
  if ( v17 >= 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  StorLogMFNDQueryCCQoSStatisticsProperty(a1, v7, v8, v11);
  return (unsigned int)v11;
}
