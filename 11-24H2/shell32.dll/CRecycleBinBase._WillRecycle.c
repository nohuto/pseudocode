/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
    {
      return (unsigned int)-2144927690;
    }
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( *((_DWORD *)this + 20) || !*((_QWORD *)this + 11) )
    {
      return (unsigned int)-2144927690;
    }
    if ( !a2 )
    {
      return 0;
    }
    if ( (unsigned int)PathIsEqualOrSubFolder(*((_QWORD *)this + 6), (__int64)a2)
      || (unsigned int)PathIsEqualOrSubFolder((__int64)a2, *((_QWORD *)this + 6)) )
    {
      return (unsigned int)-2144927690;
    }
  }
  return (unsigned int)v4;
}
