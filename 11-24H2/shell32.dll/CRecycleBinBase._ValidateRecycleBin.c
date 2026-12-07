/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z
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
      v4 = EnsureRecycleBinLocation(*((_QWORD *)this + 5));
      *((_DWORD *)this + 32) = 1;
      v2 = v4;
      *((_DWORD *)this + 33) = v4 >= 0;
    }
  }
  return v2;
}
