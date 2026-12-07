/*
 * XREFs of StorSetMFNDChildPFSettings
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDManagementCommand
 *     StorGetAndLogMFNDQoSStatistics
 *     StorIsMFNDSupported
 *     StorLogMFNDSetChildPFSettings
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorSetMFNDChildPFSettings(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  char v7; // r12
  unsigned __int16 v8; // r15
  __int16 v9; // r10
  __int16 v10; // cx
  _WORD *Pool; // rax
  _BYTE *v12; // rbx
  int v13; // eax
  _DWORD *v14; // r10
  int v15; // esi
  char v17; // [rsp+28h] [rbp-51h]
  _OWORD v18[7]; // [rsp+60h] [rbp-19h] BYREF
  int v19; // [rsp+E8h] [rbp+6Fh] BYREF
  int v20; // [rsp+F0h] [rbp+77h] BYREF

  v6 = 0LL;
  v7 = 0;
  memset_0(v18, 0, 0x40uLL);
  v8 = 0;
  v20 = 0;
  *a3 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) == 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x88u )
      {
        v6 = *(_QWORD *)(a2 + 24) + 8LL;
        if ( *(_WORD *)v6 == 1
          && *(_DWORD *)(*(_QWORD *)(a2 + 24) + 12LL) >= 0x80u
          && (unsigned __int16)(*(_WORD *)(*(_QWORD *)(a2 + 24) + 16LL) - 1) <= 0xFFFDu
          && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 1
          && *(_WORD *)(*(_QWORD *)(a2 + 24) + 26LL) >= 0x70u
          && (v10 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 28LL), (v10 & 3) != 0)
          && ((v10 & 2) == 0 || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 24) + 60LL) - 1) <= 2) )
        {
          if ( (v10 & 1) != 0
            && *(_WORD *)(*(_QWORD *)(a2 + 24) + 30LL) == 1
            && *(_WORD *)(*(_QWORD *)(a2 + 24) + 32LL) == 1
            && *(_WORD *)(*(_QWORD *)(a2 + 24) + 34LL) == v9 )
          {
            StorGetAndLogMFNDQoSStatistics(a1, 1, 3, 1u, (unsigned __int16 *)(*(_QWORD *)(a2 + 24) + 16LL));
          }
          v7 = 1;
          v19 = StorMFNDAttemptSwitchToAdminPrivilege(a1);
          if ( v19 >= 0 )
          {
            Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x464D6152u, *(void **)(a1 + 8));
            v12 = Pool;
            if ( Pool )
            {
              if ( (*(_BYTE *)(v6 + 20) & 1) != 0 )
              {
                *Pool |= 1u;
                Pool[1] = *(_WORD *)(v6 + 22);
                Pool[2] = *(_WORD *)(v6 + 24);
                *((_BYTE *)Pool + 6) = *(_BYTE *)(v6 + 26);
                Pool[4] = *(_WORD *)(v6 + 32);
                Pool[5] = *(_WORD *)(v6 + 36);
                Pool[6] = *(_WORD *)(v6 + 40);
                Pool[7] = *(_WORD *)(v6 + 44);
              }
              if ( (*(_BYTE *)(v6 + 20) & 2) != 0 )
              {
                *Pool |= 2u;
                v13 = *(_DWORD *)(v6 + 52);
                switch ( v13 )
                {
                  case 1:
                    v12[64] = 0;
                    break;
                  case 2:
                    v12[64] = 1;
                    break;
                  case 3:
                    v12[64] = 2;
                    break;
                }
                v12[65] = *(_BYTE *)(v6 + 56);
                v12[66] = *(_BYTE *)(v6 + 57);
                *((_DWORD *)v12 + 17) = *(_DWORD *)(v6 + 60);
                *((_DWORD *)v12 + 18) = *(_DWORD *)(v6 + 64);
                *((_DWORD *)v12 + 19) = *(_DWORD *)(v6 + 68);
                *((_DWORD *)v12 + 20) = *(_DWORD *)(v6 + 72);
                *((_DWORD *)v12 + 21) = *(_DWORD *)(v6 + 76);
                *((_DWORD *)v12 + 22) = *(_DWORD *)(v6 + 80);
                *((_DWORD *)v12 + 23) = *(_DWORD *)(v6 + 84);
                *((_DWORD *)v12 + 24) = *(_DWORD *)(v6 + 88);
              }
              if ( (*(_BYTE *)(v6 + 20) & 4) != 0 )
              {
                *((_OWORD *)v12 + 3) = *(_OWORD *)(v6 + 104);
              }
              StorBuildMFNDManagementCommand((__int64)v18, 0, *(unsigned __int16 *)(v6 + 8), 0, 0x80u);
              v19 = StorSendMFNDCommand(a1, v12, 0LL, 0x80u, v18, v17, 2u, (char)v14, (unsigned int)v14, v14, &v20);
              v15 = v19;
              ExFreePoolWithTag(v12, 'FMaR');
              v8 = v20;
              if ( v15 >= 0 )
              {
                goto LABEL_39;
              }
            }
            else
            {
              v19 = -1073741670;
            }
          }
        }
        else
        {
          v19 = -1073741811;
        }
      }
      else
      {
        v19 = -1073741585;
      }
    }
    else
    {
      v19 = -1073741436;
    }
  }
  else
  {
    v19 = -1073741637;
  }
  StorMapMFNDErrorToNtStatus(v8, &v19);
  v15 = v19;
  if ( v7 )
  {
LABEL_39:
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  StorLogMFNDSetChildPFSettings(a1, v6, v8, v15);
  return (unsigned int)v15;
}
