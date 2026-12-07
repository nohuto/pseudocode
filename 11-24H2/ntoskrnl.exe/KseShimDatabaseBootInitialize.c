/*
 * XREFs of KseShimDatabaseBootInitialize
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepSdbBootInitialize
 *     KsepSdbBootRelease
 *     memset_0
 *     RtlAssert
 */

__int64 __fastcall KseShimDatabaseBootInitialize(void *Src, size_t Size, void *a3, unsigned int a4)
{
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax

  v6 = Size;
  if ( KsepShimDbDuringBoot )
  {
    v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v8 + 1] = -1073740768;
    KsepHistoryErrors[2 * v8] = 590051;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("KsepShimDbDuringBoot == FALSE", "minkernel\\ntos\\kshim\\ksesdb.c", 0xE3u, 0LL);
    }
  }
  if ( KsepShimDbHandle )
  {
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073740768;
    KsepHistoryErrors[2 * v9] = 590052;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("KsepShimDbHandle == NULL", "minkernel\\ntos\\kshim\\ksesdb.c", 0xE4u, 0LL);
    }
  }
  KsepShimDbLock = 0LL;
  KsepShimDbHandle = 0LL;
  KsepShimDbDuringBoot = 1;
  memset_0(KsepShimDb, 0, 0x70uLL);
  if ( Src && v6 )
  {
    v10 = KsepSdbBootInitialize(Src, v6, (__int64)KsepShimDb);
    if ( v10 >= 0 )
    {
      if ( a3 && a4 )
      {
        if ( (int)KsepSdbBootInitialize(a3, a4, (__int64)qword_140F10A18) < 0 )
        {
          v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          KsepHistoryErrors[2 * v11 + 1] = v10;
          KsepHistoryErrors[2 * v11] = 590110;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(1LL, (int)"KSE: KsepSdbBootInitialize failed for patch SDB!\n");
          }
          KsepLogError(1, "KSE: KsepSdbBootInitialize failed for patch SDB!\n");
        }
        else if ( dword_140F10A10 >= (unsigned int)dword_140F10A48 )
        {
          KsepSdbBootRelease(qword_140F10A18);
        }
      }
      ++KsepShimDbRefCount;
      v10 = 0;
      KsepShimDbHandle = (__int64)KsepShimDb;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v10;
}
