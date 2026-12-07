/*
 * XREFs of KsepSdbBootInitialize
 * Callers:
 *     KseShimDatabaseBootInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     memmove
 *     SdbGetDatabaseEdition
 *     SdbInitDatabaseInMemory
 */

__int64 __fastcall KsepSdbBootInitialize(void *Src, size_t Size, __int64 a3)
{
  size_t v4; // rbp
  PVOID Paged; // rax
  unsigned int v7; // edi
  void *v8; // rbx
  __int64 v9; // rax
  char *inited; // rax
  __int64 v11; // rax

  v4 = (unsigned int)Size;
  Paged = KsepPoolAllocatePaged((unsigned int)Size);
  v7 = 0;
  v8 = Paged;
  if ( Paged )
  {
    memmove(Paged, Src, v4);
    inited = SdbInitDatabaseInMemory((__int64)v8, v4);
    if ( inited )
    {
      *(_QWORD *)(a3 + 8) = v8;
      *(_QWORD *)a3 = inited;
      *(_DWORD *)(a3 + 48) = SdbGetDatabaseEdition(*((_QWORD *)inited + 1));
    }
    else
    {
      v7 = -1073741823;
      v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      KsepHistoryErrors[2 * v11 + 1] = -1073741823;
      KsepHistoryErrors[2 * v11] = 590004;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(1LL, (int)"KSE: SdbInitDatabaseInMemory failed during boot!\n");
      }
      KsepLogError(1, "KSE: SdbInitDatabaseInMemory failed during boot!\n");
      KsepPoolFreePaged(v8);
    }
  }
  else
  {
    v7 = -1073741670;
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073741670;
    KsepHistoryErrors[2 * v9] = 589988;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, (int)"KSE: Failed to allocate memory for shim database during boot!\n");
    }
    KsepLogError(0, "KSE: Failed to allocate memory for shim database during boot!\n");
  }
  return v7;
}
