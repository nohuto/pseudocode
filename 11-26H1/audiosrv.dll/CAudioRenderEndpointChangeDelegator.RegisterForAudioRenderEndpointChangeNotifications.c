/*
 * XREFs of ?RegisterForAudioRenderEndpointChangeNotifications@CAudioRenderEndpointChangeDelegator@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?push_front@?$forward_list@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAAXAEBVWeakRef@WRL@Microsoft@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioRenderEndpointChangeDelegator::RegisterForAudioRenderEndpointChangeNotifications(
        CAudioRenderEndpointChangeDelegator *this,
        struct Microsoft::WRL::WeakRef *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  try
  {
    std::forward_list<Microsoft::WRL::WeakRef>::push_front((__int64 *)this + 9, (__int64 *)a2);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF09,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                           v5);
  }
  return result;
}
