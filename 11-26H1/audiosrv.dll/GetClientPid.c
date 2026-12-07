/*
 * XREFs of ?GetClientPid@@YAKXZ
 * Callers:
 *     ?GetCapabilityUsageSession@@YAJPEAPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 *     ?HasMicrophoneAccess@@YAJPEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

DWORD GetClientPid(void)
{
  _DWORD RpcCallAttributes[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v2[56]; // [rsp+28h] [rbp-90h] BYREF
  int v3; // [rsp+60h] [rbp-58h]

  memset_0(v2, 0, 0x70uLL);
  RpcCallAttributes[1] = 16;
  RpcCallAttributes[0] = 3;
  if ( RpcServerInqCallAttributesW(0LL, RpcCallAttributes) )
  {
    return GetCurrentProcessId();
  }
  else
  {
    return v3;
  }
}
