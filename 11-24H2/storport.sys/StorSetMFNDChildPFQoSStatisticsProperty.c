/*
 * XREFs of StorSetMFNDChildPFQoSStatisticsProperty
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDSetCCQoSStatisticsProperty
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorSetMFNDChildPFQoSStatisticsProperty(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  char v7; // r15
  unsigned __int16 v8; // si
  _BYTE *Pool; // rax
  void *v10; // r12
  int v11; // ebx
  char v13; // [rsp+28h] [rbp-51h]
  _OWORD v14[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+E8h] [rbp+6Fh] BYREF
  int v17; // [rsp+F0h] [rbp+77h] BYREF

  v6 = 0LL;
  v7 = 0;
  memset_0(v14, 0, 0x40uLL);
  v8 = 0;
  *a3 = 0LL;
  v17 = 0;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x18u )
    {
      v6 = *(_QWORD *)(a2 + 24) + 8LL;
      if ( *(_WORD *)v6 == 1
        && *(_WORD *)(*(_QWORD *)(a2 + 24) + 10LL) >= 0x10u
        && (!*(_BYTE *)(*(_QWORD *)(a2 + 24) + 12LL) || *(_WORD *)(*(_QWORD *)(a2 + 24) + 16LL) >= 0x3Cu)
        && *(unsigned __int16 *)(*(_QWORD *)(a2 + 24) + 16LL) == 30
                                                               * (*(unsigned __int16 *)(*(_QWORD *)(a2 + 24) + 16LL)
                                                                / 0x1Eu)
        && (unsigned __int16)(*(_WORD *)(*(_QWORD *)(a2 + 24) + 18LL) - 30) <= 0x582u )
      {
        v7 = 1;
        v16 = StorMFNDAttemptSwitchToAdminPrivilege(a1);
        if ( v16 >= 0 )
        {
          Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x464D6152u, *(void **)(a1 + 8));
          v10 = Pool;
          if ( Pool )
          {
            *Pool = *(_BYTE *)(v6 + 4) != 0;
            *((_WORD *)Pool + 16) = *(_WORD *)(v6 + 8);
            *((_WORD *)Pool + 17) = *(_WORD *)(v6 + 10);
            LODWORD(v14[0]) = v14[0] & 0xFFFFFF00 | 9;
            v15 = v15 & 0xFFFFFF00 | 0xD4;
            v16 = StorSendMFNDCommand(a1, Pool, 0LL, 0x40u, v14, v13, 2u, 0, 0, 0LL, &v17);
            v11 = v16;
            ExFreePoolWithTag(v10, 'FMaR');
            v8 = v17;
            if ( v11 >= 0 )
            {
              goto LABEL_18;
            }
          }
          else
          {
            v16 = -1073741670;
          }
        }
      }
      else
      {
        v16 = -1073741811;
      }
    }
    else
    {
      v16 = -1073741585;
    }
  }
  else
  {
    v16 = -1073741637;
  }
  StorMapMFNDErrorToNtStatus(v8, &v16);
  v11 = v16;
  if ( v7 )
  {
LABEL_18:
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  StorLogMFNDSetCCQoSStatisticsProperty(a1, v6, v8, v11);
  return (unsigned int)v11;
}
