/*
 * XREFs of ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ @ 0x1802CE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802CEFFC (-UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ.c)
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
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
        (const char *)0x8000FFFFLL,
        v4);
    DisplayMonitorInfoSyncComponent::UpdateDisplayMonitorInfo(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38,
                           (int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
                           v2);
  }
  return result;
}
