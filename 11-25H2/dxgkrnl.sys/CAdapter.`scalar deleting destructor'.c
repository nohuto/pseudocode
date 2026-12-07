/*
 * XREFs of ??_GCAdapter@@IEAAPEAXI@Z
 * Callers:
 *     ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 *     ?Release@CAdapter@@UEAAJXZ
 * Callees:
 *     ??1CAdapter@@IEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

D3DKMT_HANDLE *__fastcall CAdapter::`scalar deleting destructor'(D3DKMT_HANDLE *this)
{
  CAdapter::~CAdapter(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
