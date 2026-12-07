/*
 * XREFs of InternalCleanPersistentNeighbors
 * Callers:
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanupPersistentStore
 * Callees:
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int i; // ebx
  __int64 v8; // [rsp+20h] [rbp-68h]
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  unsigned int v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF

  v16 = 0LL;
  v2 = 24;
  v15 = 0;
  if ( a1 != 2 )
  {
    v2 = 32;
  }
  LOBYTE(v14) = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  LODWORD(v13) = 0;
  LODWORD(v12) = 0;
  LODWORD(v10) = 0;
  LODWORD(v8) = v2;
  result = NsiAllocateAndGetTable(
             0LL,
             (__int64)ModuleIdFromFamily,
             11LL,
             (__int64)&v16,
             v8,
             0LL,
             v10,
             0LL,
             v12,
             0LL,
             v13,
             (__int64)&v15,
             v14);
  if ( (int)result >= 0 )
  {
    v6 = v15;
    for ( i = 0; i < v6; ++i )
    {
      if ( *a2 == *(_QWORD *)(v16 + i * v2) )
      {
        LODWORD(v11) = 0;
        LODWORD(v9) = v2;
        NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, 11LL, v16 + i * v2, v9, 0LL, v11);
        v6 = v15;
      }
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
