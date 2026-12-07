/*
 * XREFs of ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CDragDropHelper::InitializeFromBitmap(
        CDragDropHelper *this,
        struct SHDRAGIMAGE *a2,
        struct IDataObject *a3)
{
  int v6; // edi

  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  v6 = CDragDropHelper::_SetLayeredDragging(this, a2);
  if ( v6 >= 0 )
  {
    v6 = CDragDropHelper::_SaveToDataObject(this, a3);
    if ( v6 < 0 )
    {
      CDragDropHelper::_FreeDragData(this);
    }
  }
  *((_DWORD *)this + 51) = 0;
  return (unsigned int)v6;
}
