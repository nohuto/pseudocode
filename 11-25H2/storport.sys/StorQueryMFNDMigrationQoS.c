/*
 * XREFs of StorQueryMFNDMigrationQoS
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryMigrationQoS
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDMigrationQoS(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // rbx
  size_t v6; // r12
  __int64 v7; // rdi
  unsigned __int16 v8; // r15
  _DWORD *Pool; // rax
  _DWORD *v10; // r14
  int v11; // esi
  char v13; // [rsp+28h] [rbp-51h]
  _OWORD v14[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v17; // [rsp+F0h] [rbp+77h]
  int v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v17 = a3;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v14, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v18 = 0;
  *a3 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v16 = -1073741637;
    goto LABEL_19;
  }
  if ( v4 && v6 >= 0x20 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x464D6152u, *(void **)(a1 + 8));
    v10 = Pool;
    if ( !Pool )
    {
      v16 = -1073741670;
      goto LABEL_19;
    }
    LODWORD(v14[0]) = 10;
    v15 = v15 & 0xFFFFFF00 | 0xD3;
    v16 = StorSendMFNDCommand(a1, Pool, 0LL, 0x40u, v14, v13, 1u, 0, 0, 0LL, &v18);
    v11 = v16;
    if ( v16 >= 0 )
    {
      memset_0(v4, 0, v6);
      *(_WORD *)v4 = 1;
      v4[1] = 32;
      if ( *(_BYTE *)v10 )
      {
        if ( *(_BYTE *)v10 == 1 )
        {
          v4[2] = 2;
        }
        else if ( *(_BYTE *)v10 == 2 )
        {
          v4[2] = 3;
        }
        else
        {
          v4[2] = 4;
        }
      }
      else
      {
        v4[2] = 1;
      }
      v4[3] = v10[3];
      v4[4] = v10[4];
      v4[5] = v10[7];
      v4[6] = v10[8];
      *v17 = 32LL;
    }
    ExFreePoolWithTag(v10, 'FMaR');
    v8 = v18;
  }
  else
  {
    v11 = -1073741789;
    v16 = -1073741789;
  }
  if ( v11 >= 0 )
  {
LABEL_20:
    v7 = (__int64)v4;
    goto LABEL_21;
  }
LABEL_19:
  StorMapMFNDErrorToNtStatus(v8, &v16);
  v11 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  StorLogMFNDQueryMigrationQoS(a1, v7, v8, v11);
  return (unsigned int)v11;
}
