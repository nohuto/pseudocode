/*
 * XREFs of ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 * Callers:
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

UNICODE_STRING *__fastcall USB4_HOST_ROUTER::`scalar deleting destructor'(UNICODE_STRING *this)
{
  RtlFreeUnicodeString(this + 1);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
