/*
 * XREFs of ?Compact@CRecycleBinManager@@UEAAJXZ
 * Callers:
 *     ?DelayCompaction@CRecycleBinManager@@UEAAJH@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinManager::Compact(CRecycleBinManager *this)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( !*((_DWORD *)this + 7)
    && !SHGlobalCounterGetValue(GLOBALCOUNTER_BITBUCKETNUMDELETERS)
    && (_InterlockedExchange(&CRecycleBinManager::_compactionState, 3) & 1) == 0 )
  {
    LODWORD(v3) = 16;
    if ( !(unsigned int)SHQueueUserWorkItem(
                          (__int64)CRecycleBinManager::_CompactAndPurgeThread,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          v3) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v1;
}
