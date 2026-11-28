/*
 * XREFs of ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18015DB14
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180076548 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18015DA40 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180498BE0 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 * Callees:
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180074EFC (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

signed int __fastcall CRecycleBinBase::_RemoveRecycleData(CRecycleBinBase *this, WCHAR *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(this, a2, (char *)FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
