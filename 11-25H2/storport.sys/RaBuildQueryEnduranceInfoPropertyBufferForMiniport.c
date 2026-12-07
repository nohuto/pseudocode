/*
 * XREFs of RaBuildQueryEnduranceInfoPropertyBufferForMiniport
 * Callers:
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryEnduranceInfoPropertyBufferForMiniport(_QWORD *a1, __int64 a2, _QWORD *a3, int *a4)
{
  __int64 v4; // rbx
  int v5; // edi
  unsigned int v8; // ebp
  __int64 v9; // rsi
  char *Pool; // rax
  int v11; // ecx
  __int64 result; // rax

  v4 = a1[8];
  v5 = 0;
  v8 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x54uLL, 0x72536152u, a1);
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *(_QWORD *)(Pool + 4) = 0x464E495255444E45LL;
    *((_DWORD *)Pool + 4) = 2954240;
    if ( v4 )
    {
      v11 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v11 = *(_DWORD *)(v9 + 4124);
    }
    *((_DWORD *)Pool + 3) = v11;
    *((_DWORD *)Pool + 6) = 56;
    *((_DWORD *)Pool + 7) = 56;
    *((_DWORD *)Pool + 8) = 56;
    v5 = 84;
  }
  else
  {
    v8 = -1073741670;
  }
  *a3 = Pool;
  result = v8;
  *a4 = v5;
  return result;
}
