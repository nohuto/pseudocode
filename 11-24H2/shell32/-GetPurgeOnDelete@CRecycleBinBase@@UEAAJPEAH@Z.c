/*
 * XREFs of ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x18048D370
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180048578 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 */

__int64 __fastcall CRecycleBinBase::GetPurgeOnDelete(CRecycleBinBase *this, int *a2)
{
  __int64 result; // rax

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    *a2 = *((_DWORD *)this + 20);
    return 0LL;
  }
  return result;
}
