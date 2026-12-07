/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 */

__int64 __fastcall CRecycleBinBase::_EnsureIDList(CRecycleBinBase *this)
{
  __int64 result; // rax
  char *v2; // rdi

  result = 0LL;
  v2 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) )
  {
    result = ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, (__int64)v2, 0LL);
    if ( (int)result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin(this);
      if ( (int)result >= 0 )
      {
        return ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, (__int64)v2, 0LL);
      }
    }
  }
  return result;
}
