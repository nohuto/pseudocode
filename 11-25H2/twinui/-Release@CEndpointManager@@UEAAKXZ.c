/*
 * XREFs of ?Release@CEndpointManager@@UEAAKXZ @ 0x1803707D0
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803700B8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CEndpointManager@@QEAA@XZ @ 0x180370964 (--1CEndpointManager@@QEAA@XZ.c)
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
