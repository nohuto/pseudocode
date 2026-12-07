/*
 * XREFs of ?GetAEBBindingHandle@CAudioHealthMonitor@@CAJPEAPEAX@Z
 * Callers:
 *     ?CollectLiveKernelDump@CAudioHealthMonitor@@AEAAJKPEBG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CAudioHealthMonitor::GetAEBBindingHandle(RPC_BINDING_HANDLE *Binding)
{
  unsigned int v2; // ebx
  unsigned __int32 v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RPC_WSTR String; // [rsp+40h] [rbp+8h] BYREF

  if ( !Binding )
  {
    v2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      352LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiohealthmonitor.cpp",
      (const char *)0x80070057LL);
    return v2;
  }
  *Binding = 0LL;
  String = 0LL;
  v4 = RpcStringBindingComposeW(
         0LL,
         (RPC_WSTR)L"ncalrpc",
         0LL,
         (RPC_WSTR)L"AudioEndpointBuilderClientRpc",
         0LL,
         &String);
  if ( v4 )
  {
    v5 = 364LL;
    goto LABEL_6;
  }
  v4 = RpcBindingFromStringBindingW(String, Binding);
  if ( v4 )
  {
    v5 = 365LL;
LABEL_6:
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v5,
           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiohealthmonitor.cpp",
           (const char *)v4);
    if ( String )
    {
      RpcStringFreeW(&String);
    }
    return v2;
  }
  if ( String )
  {
    RpcStringFreeW(&String);
  }
  return 0LL;
}
