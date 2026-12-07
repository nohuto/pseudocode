/*
 * XREFs of ?Release@CPublishedMessage@@UEAAKXZ
 * Callers:
 *     ?Release@CPublishedMessage@@W7EAAKXZ
 *     ?Release@CPublishedMessage@@WBA@EAAKXZ
 *     ?Release@CPublishedMessage@@WBI@EAAKXZ
 *     CPublishedMessage_CreateInstance
 * Callees:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z
 */

__int64 __fastcall CPublishedMessage::Release(CPublishedMessage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
  {
    CPublishedMessage::`vector deleting destructor'((struct _DPA **)this, 1);
  }
  return v1;
}
