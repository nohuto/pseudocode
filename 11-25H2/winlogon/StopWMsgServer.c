/*
 * XREFs of StopWMsgServer @ 0x14003B810
 * Callers:
 *     StartWMsgServer @ 0x140027950 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140027E7C (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14003B7F8 (-WMsgClntTerminate@@YAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  __int64 result; // rax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  RPC_STATUS v5; // eax

  v0 = 0;
  if ( dword_1400E4B48 )
  {
    v1 = RpcEpUnregister(&unk_1400B24D0, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400E4B48 = 0;
  }
  if ( BindingVector )
  {
    v3 = RpcBindingVectorFree(&BindingVector);
    if ( v3 )
      v0 = v3;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400E4B34 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400B24D0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400E4B34 = 0;
  }
  if ( dword_1400E4BA0 )
  {
    v5 = RpcServerUnregisterIf(&unk_1400B4160, 0LL, 1u);
    if ( v5 )
      v0 = v5;
    else
      dword_1400E4BA0 = 0;
  }
  result = v0;
  qword_1400E4B50 = 0LL;
  qword_1400E4B58 = 0LL;
  qword_1400E4B60 = 0LL;
  qword_1400E4B68 = 0LL;
  qword_1400E4B70 = 0LL;
  qword_1400E4B78 = 0LL;
  qword_1400E4B80 = 0LL;
  qword_1400E4B88 = 0LL;
  return result;
}
