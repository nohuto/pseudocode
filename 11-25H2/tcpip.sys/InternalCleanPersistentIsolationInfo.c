/*
 * XREFs of InternalCleanPersistentIsolationInfo
 * Callers:
 *     InternalCleanupPersistentStore
 * Callees:
 *     GetModuleIdFromFamily
 *     InternalCleanPersistentAddresses
 *     InternalCleanPersistentNeighbors
 *     InternalCleanPersistentRoutes
 */

__int64 __fastcall InternalCleanPersistentIsolationInfo(__int16 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int i; // ebx
  __int64 v7; // r8
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v9; // [rsp+20h] [rbp-60h]
  __int64 v10; // [rsp+28h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+38h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  v18 = 0;
  LOBYTE(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  LODWORD(v11) = 32;
  LODWORD(v9) = 16;
  result = NsiAllocateAndGetTable(
             0LL,
             (__int64)&NPI_MS_NDIS_MODULEID,
             15LL,
             (__int64)&v17,
             v9,
             (__int64)&v16,
             v11,
             0LL,
             v13,
             0LL,
             v14,
             (__int64)&v18,
             v15);
  if ( (int)result >= 0 )
  {
    v5 = v18;
    for ( i = 0; i < v5; ++i )
    {
      if ( *a2 == *(_QWORD *)(v17 + 16LL * i) )
      {
        v7 = 32LL * i;
        v19 = *(_QWORD *)(v7 + v16 + 8);
        InternalCleanPersistentAddresses(a1, &v19, v7);
        InternalCleanPersistentRoutes(a1, &v19);
        InternalCleanPersistentNeighbors(a1, &v19);
        ModuleIdFromFamily = GetModuleIdFromFamily(a1);
        LODWORD(v12) = 0;
        LODWORD(v10) = 8;
        NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, 7LL, (__int64)&v19, v10, 0LL, v12);
        v5 = v18;
      }
    }
    NsiFreeTable(v17, v16, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
