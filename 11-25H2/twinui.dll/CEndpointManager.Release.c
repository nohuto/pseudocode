/*
 * XREFs of ?Release@CEndpointManager@@UEAAKXZ
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 * Callees:
 *     ??1CEndpointManager@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall CEndpointManager::Release(CEndpointManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEndpointManager::~CEndpointManager(this);
    operator delete(this);
  }
  return v2;
}
