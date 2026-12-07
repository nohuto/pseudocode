/*
 * XREFs of ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(PVOID Context)
{
  unsigned __int32 Key; // eax
  HANDLE EventW; // rax
  const char *v4; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\KGL\\OneSettings",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 51,
          0LL);
  if ( Key )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             867LL,
             (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             (const char *)Key);
  }
  EventW = CreateEventW(0LL, 0, 1, 0LL);
  *((_QWORD *)Context + 53) = EventW;
  if ( EventW )
  {
    if ( RegisterWaitForSingleObject(
           (PHANDLE)Context + 52,
           EventW,
           BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback,
           Context,
           0xFFFFFFFF,
           0) )
    {
      return 0LL;
    }
    v6 = 880LL;
  }
  else
  {
    v6 = 872LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v6,
           (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           v4);
}
