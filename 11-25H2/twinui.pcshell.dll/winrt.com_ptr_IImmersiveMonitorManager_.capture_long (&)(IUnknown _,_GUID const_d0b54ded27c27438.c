/*
 * XREFs of ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIImmersiveMonitorManager@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 * Callers:
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 *     ?subscribe_to_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<IImmersiveMonitorManager>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
        __int64 *a1,
        __int64 (__fastcall *a2)(_QWORD, SID *, void *, __int64 *),
        _QWORD *a3)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 v8; // r8
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]

  v9 = 0;
  v3 = *a1 == 0;
  v10 = 0LL;
  if ( !v3 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a1);
  }
  result = a2(*a3, &SID_IImmersiveMonitorService, &winrt::impl::guid_v<IImmersiveMonitorManager>, a1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v9, v8);
  }
  return result;
}
