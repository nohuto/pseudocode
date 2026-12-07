/*
 * XREFs of ?CheckRpcClientTokenMembershipsDisjunctive@@YAHPEAX0PEAH@Z
 * Callers:
 *     s_mmeNotifyDefaultDeviceChanged
 *     s_mmeNotifyDeviceAdded
 *     s_mmeNotifyDeviceRemoved
 *     s_mmeNotifyDeviceStateChanged
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckRpcClientTokenMembershipsDisjunctive(void *a1, void *a2, int *a3)
{
  PSID v3; // rsi
  PSID v4; // rbp
  unsigned int v6; // ebx

  v3 = AudioEndpointBuilderSid;
  v4 = AudiosrvSid;
  v6 = 0;
  if ( !RpcImpersonateClient(0LL) )
  {
    v6 = CheckTokenMembership(0LL, v4, a3);
    if ( v6 && !*a3 )
    {
      v6 = CheckTokenMembership(0LL, v3, a3);
    }
    RpcRevertToSelf();
  }
  return v6;
}
