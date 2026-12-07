/*
 * XREFs of ?SetLsmSyncEvent@CSession@@QEAAHXZ
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall CSession::SetLsmSyncEvent(CSession *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 38);
  if ( v1 )
  {
    return SetEvent(v1);
  }
  SetLastError(0xDu);
  return 0;
}
