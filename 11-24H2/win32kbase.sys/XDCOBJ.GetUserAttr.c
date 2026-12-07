/*
 * XREFs of ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 */

struct _DC_ATTR *__fastcall XDCOBJ::GetUserAttr(XDCOBJ *this)
{
  struct _DC_ATTR *result; // rax

  result = GdiHandleManager::GetEntryFromObject(
             *(GdiHandleManager **)(*((_QWORD *)this + 2) + 5672LL),
             *(struct OBJECT **)this);
  if ( result )
  {
    return (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)result + 2));
  }
  return result;
}
