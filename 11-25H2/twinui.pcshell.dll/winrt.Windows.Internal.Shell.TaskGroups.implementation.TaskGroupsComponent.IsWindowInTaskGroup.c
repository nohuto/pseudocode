/*
 * XREFs of ?IsWindowInTaskGroup@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 * Callers:
 *     ?IsWindowValidForGroupInclusion@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA_NUWindowId@WindowManagement@ApplicationModel@567@AEBUTaskGroup@34567@@Z
 * Callees:
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     CoTaskMemFree_0
 */

char __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowInTaskGroup(
        __int64 a1,
        int a2,
        __int64 **a3)
{
  _DWORD *i; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-10h]

  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
    a3,
    (__int64)&pv);
  for ( i = pv; i != (_DWORD *)((char *)pv + 4 * v7); ++i )
  {
    if ( *i == a2 )
    {
      if ( pv )
      {
        CoTaskMemFree_0(pv);
      }
      return 1;
    }
  }
  if ( pv )
  {
    CoTaskMemFree_0(pv);
  }
  return 0;
}
