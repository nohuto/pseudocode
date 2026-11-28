/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x14012E424
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x14012BB00 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x140059DA4 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsRpcTryToReconnect @ 0x14012E264 (EfsRpcTryToReconnect.c)
 *     EfsAcquireRpcHandle @ 0x14027A338 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x14027A460 (EfsReleaseRpcHandle.c)
 */

__int64 EfsNotifyEnterpriseFileCleanupClient()
{
  CLIENT_CALL_RETURN v0; // rcx
  unsigned int Pointer; // ebx

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
LABEL_6:
    ((void (__fastcall *)(_QWORD))EfsReleaseRpcHandle)((CLIENT_CALL_RETURN)v0.Simple);
  }
  return Pointer;
}
