/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180043A00
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800445C0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1801B9F90 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x1801BD6A0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004426C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180048578 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    CRecycleBinBase::_CheckAndRefreshSetting(this);
    if ( *((_DWORD *)this + 20) || !*((_QWORD *)this + 11) )
      return (unsigned int)-2144927690;
    if ( !a2 )
      return 0;
    if ( (unsigned int)PathIsEqualOrSubFolder(*((_QWORD *)this + 6), a2)
      || (unsigned int)PathIsEqualOrSubFolder(a2, *((_QWORD *)this + 6)) )
    {
      return (unsigned int)-2144927690;
    }
  }
  return (unsigned int)v4;
}
