/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x180074594
 * Callers:
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180074540 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180075290 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180499050 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_EnsureIDList(CRecycleBinBase *this)
{
  __int64 result; // rax
  char *v2; // rdi

  result = 0LL;
  v2 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) )
  {
    result = ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, v2, 0LL);
    if ( (int)result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin(this);
      if ( (int)result >= 0 )
        return ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, v2, 0LL);
    }
  }
  return result;
}
