/*
 * XREFs of ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x180412110
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180412140 (-Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     CRemovePropertiesDropTarget_CreateInstance @ 0x180414430 (CRemovePropertiesDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x1804111C0 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Release(CRemovePropertiesDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRemovePropertiesDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
