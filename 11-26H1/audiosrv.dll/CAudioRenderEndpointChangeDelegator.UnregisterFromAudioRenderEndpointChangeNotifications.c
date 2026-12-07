/*
 * XREFs of ?UnregisterFromAudioRenderEndpointChangeNotifications@CAudioRenderEndpointChangeDelegator@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?remove@?$forward_list@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAAXAEBVWeakRef@WRL@Microsoft@@@Z
 */

__int64 __fastcall CAudioRenderEndpointChangeDelegator::UnregisterFromAudioRenderEndpointChangeNotifications(
        CAudioRenderEndpointChangeDelegator *this,
        struct Microsoft::WRL::WeakRef *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  std::forward_list<Microsoft::WRL::WeakRef>::remove((_QWORD **)this + 9, a2);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
