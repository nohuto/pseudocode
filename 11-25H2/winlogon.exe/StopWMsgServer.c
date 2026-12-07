/*
 * XREFs of StopWMsgServer
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ
 *     StartWMsgKServer
 *     StartWMsgServer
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
  if ( dword_1400E4B30 )
  {
    v1 = RpcEpUnregister(&unk_1400B24D0, BindingVector, &UuidVector);
    if ( v1 )
    {
      v0 = v1;
    }
    else
    {
      dword_1400E4B30 = 0;
    }
  }
  if ( BindingVector )
  {
    v3 = RpcBindingVectorFree(&BindingVector);
    if ( v3 )
    {
      v0 = v3;
    }
    else
    {
      BindingVector = 0LL;
    }
  }
  if ( dword_1400E4AD4 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400B24D0, 0LL, 1u);
    if ( v4 )
    {
      v0 = v4;
    }
    else
    {
      dword_1400E4AD4 = 0;
    }
  }
  if ( dword_1400E4B50 )
  {
    v5 = RpcServerUnregisterIf(&unk_1400B4140, 0LL, 1u);
    if ( v5 )
    {
      v0 = v5;
    }
    else
    {
      dword_1400E4B50 = 0;
    }
  }
  result = v0;
  qword_1400E4AE0 = 0LL;
  qword_1400E4AE8 = 0LL;
  qword_1400E4AF0 = 0LL;
  qword_1400E4AF8 = 0LL;
  qword_1400E4B00 = 0LL;
  qword_1400E4B08 = 0LL;
  qword_1400E4B10 = 0LL;
  qword_1400E4B18 = 0LL;
  return result;
}
