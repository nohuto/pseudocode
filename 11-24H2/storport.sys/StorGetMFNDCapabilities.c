/*
 * XREFs of StorGetMFNDCapabilities
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorQueryMFNDCapability
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorGetMFNDCapabilities(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  PVOID Pool; // rbx
  int v9; // r14d
  char v10; // [rsp+28h] [rbp-31h]
  _OWORD v11[2]; // [rsp+60h] [rbp+7h] BYREF
  int v12; // [rsp+88h] [rbp+2Fh]
  __int16 v13; // [rsp+9Ch] [rbp+43h]
  int v14; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned int v15; // [rsp+D8h] [rbp+7Fh] BYREF

  memset_0(v11, 0, 0x40uLL);
  v14 = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 608);
  *a2 = 0LL;
  if ( *(int *)(v7 + 184) >= 0 || (*(_DWORD *)(v7 + 188) & 2) == 0 )
  {
    return 3221225659LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x464D6152u, *(void **)(a1 + 8));
  if ( !Pool )
  {
    return 3221225626LL;
  }
  LODWORD(v11[0]) = 210;
  v12 = 32;
  v13 = 1;
  result = StorSendMFNDCommand(a1, Pool, 0LL, 0x80u, v11, v10, 1u, 0, 0, 0LL, &v14);
  v9 = v14;
  v15 = result;
  if ( (int)result < 0 )
  {
    StorMapMFNDErrorToNtStatus(v14, &v15);
    ExFreePoolWithTag(Pool, 'FMaR');
    result = v15;
  }
  else
  {
    *a2 = Pool;
  }
  if ( a3 )
  {
    *a3 = v9;
  }
  return result;
}
