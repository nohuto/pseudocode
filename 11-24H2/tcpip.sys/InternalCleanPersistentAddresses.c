/*
 * XREFs of InternalCleanPersistentAddresses
 * Callers:
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanupPersistentStore
 * Callees:
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // r15
  int *v6; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // edx
  unsigned int i; // ebx
  __int64 v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+28h] [rbp-80h]
  __int64 v13; // [rsp+30h] [rbp-78h]
  __int64 v14; // [rsp+38h] [rbp-70h]
  __int64 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+60h] [rbp-48h]
  unsigned int v18; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  int v20; // [rsp+C8h] [rbp+20h] BYREF
  int v21; // [rsp+CCh] [rbp+24h]

  v19 = 0LL;
  v2 = 16;
  v18 = 0;
  v20 = 8;
  v21 = 10;
  v4 = 2LL;
  if ( a1 != 2 )
  {
    v2 = 24;
  }
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v6 = &v20;
  do
  {
    v7 = *v6;
    LOBYTE(v17) = 0;
    LODWORD(v16) = 0;
    LODWORD(v15) = 0;
    LODWORD(v13) = 0;
    LODWORD(v11) = v2;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                (__int64)ModuleIdFromFamily,
                (unsigned int)*v6,
                (__int64)&v19,
                v11,
                0LL,
                v13,
                0LL,
                v15,
                0LL,
                v16,
                (__int64)&v18,
                v17) >= 0 )
    {
      v8 = v18;
      for ( i = 0; i < v8; ++i )
      {
        if ( *a2 == *(_QWORD *)(v19 + i * v2) )
        {
          LODWORD(v14) = 0;
          LODWORD(v12) = v2;
          NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, v7, v19 + i * v2, v12, 0LL, v14);
          v8 = v18;
        }
      }
      NsiFreeTable(v19, 0LL, 0LL, 0LL);
    }
    ++v6;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
