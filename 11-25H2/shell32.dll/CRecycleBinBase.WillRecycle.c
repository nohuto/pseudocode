/*
 * XREFs of ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 */

__int64 __fastcall CRecycleBinBase::WillRecycle(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  if ( *((_DWORD *)this + 14) )
  {
    return CRecycleBinBase::_WillRecycle(this, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
