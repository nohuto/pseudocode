/*
 * XREFs of ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z
 * Callees:
 *     ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 */

HRESULT __fastcall CFolderItem::get_Path(CFolderItem *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  unsigned __int16 **v3; // rdx
  LPCITEMIDLIST *v4; // r9

  if ( !a2 )
  {
    return -2147024809;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return -2147418113;
  }
  result = CFolderItem::_SecurityCheck(this);
  if ( result >= 0 )
  {
    return CFolderItem::_ItemName(v4, 0x8000u, v3);
  }
  return result;
}
