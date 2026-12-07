/*
 * XREFs of ??_GCTokenManager@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CCompositionFrame@@UEAAJXZ
 *     ?Release@CTokenManager@@UEAAJXZ
 *     CreateTokenManagerSessionGlobal
 *     NtNotifyPresentToCompositionSurface
 * Callees:
 *     ??1CTokenManager@@AEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

struct _LIST_ENTRY *__fastcall CTokenManager::`scalar deleting destructor'(struct _LIST_ENTRY *this)
{
  CTokenManager::~CTokenManager(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
