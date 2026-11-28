/*
 * XREFs of EfsNotifyEnterpriseFileWriteClient @ 0x14012E510
 * Callers:
 *     EdppNotifyEnterpriseFileWrite @ 0x14012BBB0 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileWrite @ 0x140059E7C (EfsKRpcNotifyEnterpriseFileWrite.c)
 *     EfsRpcTryToReconnect @ 0x14012E2E0 (EfsRpcTryToReconnect.c)
 *     EfsAcquireRpcHandle @ 0x14027A418 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x14027A540 (EfsReleaseRpcHandle.c)
 */

__int64 __fastcall EfsNotifyEnterpriseFileWriteClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  CLIENT_CALL_RETURN v10; // rcx
  unsigned int Pointer; // ebx
  __int64 v12; // rcx

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v9, a1, a2, a3, a4, a5).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v12, a1, a2, a3, a4, a5).Pointer;
LABEL_6:
    ((void (__fastcall *)(_QWORD))EfsReleaseRpcHandle)((CLIENT_CALL_RETURN)v10.Simple);
  }
  return Pointer;
}
