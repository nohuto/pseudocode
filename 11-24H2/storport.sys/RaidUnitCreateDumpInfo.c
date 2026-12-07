/*
 * XREFs of RaidUnitCreateDumpInfo
 * Callers:
 *     RaUnitStorageGetDumpInfoIoctl
 * Callees:
 *     RaidAllocatePool
 *     RaidUnitCreateDumpData
 *     RaidUnitFreeDumpInfo
 */

__int64 __fastcall RaidUnitCreateDumpInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *v3; // r9
  PVOID v4; // rdi
  _QWORD *Pool; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  int v10; // esi
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  PVOID v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v3 = *(void **)(a1 + 8);
  v4 = 0LL;
  *a3 = 0LL;
  LODWORD(v13) = 0;
  P = 0LL;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x48uLL, 0x44436152u, v3);
  v14 = Pool;
  v8 = Pool;
  if ( Pool )
  {
    v9 = Pool + 1;
    v9[1] = v9;
    *v9 = v9;
    *(_DWORD *)v8 = 72;
    *(_OWORD *)(v8 + 3) = *(_OWORD *)(a1 + 2104);
    v10 = RaidUnitCreateDumpData(a1, &P, &v13);
    if ( v10 >= 0 )
    {
      v14 = 0LL;
      *((_DWORD *)v8 + 11) = v13;
      v8[6] = P;
      *a3 = v8;
      v8 = 0LL;
    }
    else
    {
      v4 = P;
    }
  }
  else
  {
    v10 = -1073741670;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'DCaR');
  }
  if ( v8 )
  {
    RaidUnitFreeDumpInfo(&v14);
  }
  return (unsigned int)v10;
}
