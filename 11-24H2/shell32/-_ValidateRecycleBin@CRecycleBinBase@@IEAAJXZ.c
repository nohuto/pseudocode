/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004426C
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180043A00 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180044190 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800459F0 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180045AC0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180045E10 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1801A27C0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1801A28F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1801D4EC0 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18048D270 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::_ValidateRecycleBin(CRecycleBinBase *this)
{
  unsigned int v2; // edx
  signed int v4; // eax

  v2 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      return *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v4 = EnsureRecycleBinLocation(*((const unsigned __int16 **)this + 5));
      *((_DWORD *)this + 32) = 1;
      v2 = v4;
      *((_DWORD *)this + 33) = v4 >= 0;
    }
  }
  return v2;
}
