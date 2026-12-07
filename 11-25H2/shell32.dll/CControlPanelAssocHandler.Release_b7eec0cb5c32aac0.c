/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UEAAKXZ
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W7EAAKXZ
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
