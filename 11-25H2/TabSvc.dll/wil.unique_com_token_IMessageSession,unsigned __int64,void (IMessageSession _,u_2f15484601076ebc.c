/*
 * XREFs of ?reset@?$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1?IMessageSessionCloseEndpointFunction@details@wil@@YAX01@Z$0A@@wil@@QEAAXPEAUIMessageSession@@_K@Z
 * Callers:
 *     ??1?$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1?IMessageSessionCloseEndpointFunction@details@wil@@YAX01@Z$0A@@wil@@QEAA@XZ
 *     ??1CServiceModule@@UEAA@XZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 * Callees:
 *     ?IMessageSessionCloseEndpointFunction@details@wil@@YAXPEAUIMessageSession@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::reset(
        wil::details **a1,
        wil::details *a2)
{
  struct IMessageSession *v4; // rdx
  wil::details *v5; // rbx

  v4 = a1[1];
  if ( v4 )
  {
    wil::details::IMessageSessionCloseEndpointFunction(*a1, v4);
  }
  a1[1] = 0LL;
  v5 = *a1;
  if ( *a1 != a2 )
  {
    *a1 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
