/*
 * XREFs of ?DelayCompaction@CRecycleBinManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Compact@CRecycleBinManager@@UEAAJXZ
 */

__int64 __fastcall CRecycleBinManager::DelayCompaction(CRecycleBinManager *this, int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 7);
  if ( a2 )
  {
    if ( !v2 )
    {
      *((_DWORD *)this + 7) = a2;
      SHGlobalCounterIncrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS);
    }
  }
  else if ( v2 )
  {
    *((_DWORD *)this + 7) = 0;
    if ( !SHGlobalCounterDecrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS) )
    {
      CRecycleBinManager::Compact(this);
    }
  }
  return 0LL;
}
