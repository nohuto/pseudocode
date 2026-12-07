/*
 * XREFs of ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 */

__int64 __fastcall CRecycleBinBase::PurgeItems(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  const unsigned __int16 *v4; // rbx
  int v6; // edi

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = CRecycleBinBase::_ValidateRecycleBin(this);
      if ( v6 >= 0 )
      {
        while ( *v4 )
        {
          CRecycleBinBase::_AddPurgeItem((const ITEMIDLIST **)this, v4, a3);
          v4 += lstrlenW(v4) + 1;
        }
      }
    }
  }
  return (unsigned int)v6;
}
