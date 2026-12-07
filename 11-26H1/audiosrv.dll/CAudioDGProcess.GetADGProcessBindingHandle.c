/*
 * XREFs of ?GetADGProcessBindingHandle@CAudioDGProcess@@SAJPEAPEAX@Z
 * Callers:
 *     ?CheckADGStartupStatus@CAudioDGProcess@@QEAAJXZ
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CAudioDGProcess::GetADGProcessBindingHandle(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // eax
  unsigned __int32 v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RPC_WSTR StringBinding; // [rsp+40h] [rbp+8h] BYREF

  *Binding = 0LL;
  StringBinding = 0LL;
  v2 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"AudioDeviceGraph", 0LL, &StringBinding);
  if ( v2 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             40LL,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
             (const char *)v2);
  }
  v4 = RpcBindingFromStringBindingW(StringBinding, Binding);
  if ( v4 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           43LL,
           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
           (const char *)v4);
  }
  else
  {
    v5 = 0;
  }
  RpcStringFreeW(&StringBinding);
  return v5;
}
