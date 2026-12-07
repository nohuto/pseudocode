/*
 * XREFs of ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::UpdateDisplayMonitorInfo(
        RemoteAppPrivilegedOperationBroker *this)
{
  DisplayMonitorInfoSyncComponent *v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v1 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 5);
    if ( !v1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
        (const char *)0x8000FFFFLL,
        v4);
    }
    DisplayMonitorInfoSyncComponent::UpdateDisplayMonitorInfo(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38,
                           (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
                           v2);
  }
  return result;
}
