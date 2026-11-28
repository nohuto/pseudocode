/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1401AADD0
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1401AA358 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401AA4C0 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1400BDFE4 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // r15
  int *v6; // rdi
  unsigned int v7; // edx
  unsigned int i; // ebx
  int v10; // [rsp+60h] [rbp-48h]
  unsigned int v11; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+C0h] [rbp+18h] BYREF
  int v13; // [rsp+C8h] [rbp+20h] BYREF
  int v14; // [rsp+CCh] [rbp+24h]

  v12 = 0LL;
  v2 = 16;
  v11 = 0;
  v13 = 8;
  v14 = 10;
  v4 = 2LL;
  if ( a1 != 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v6 = &v13;
  do
  {
    LOBYTE(v10) = 0;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                ModuleIdFromFamily,
                (unsigned int)*v6,
                &v12,
                v2,
                0LL,
                0,
                0LL,
                0,
                0LL,
                0,
                &v11,
                v10) >= 0 )
    {
      v7 = v11;
      for ( i = 0; i < v7; ++i )
      {
        if ( *a2 == *(_QWORD *)(v12 + i * v2) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v11;
        }
      }
      NsiFreeTable(v12, 0LL, 0LL, 0LL);
    }
    ++v6;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
