/*
 * XREFs of wil::init_once__lambda_41a4e4fd6c52f300393cb251d0389229___
 * Callers:
 *     ?RegisterForAudioRenderEndpointChangeNotifications@CAudioResourceManager@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToWnfAudioRenderEndpointChanges@CAudioRenderEndpointChangeDelegator@@QEAAJXZ
 */

char __fastcall wil::init_once__lambda_41a4e4fd6c52f300393cb251d0389229___(LPINIT_ONCE lpInitOnce, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+40h] [rbp+18h] BYREF

  fPending = 0;
  if ( !InitOnceBeginInitialize(lpInitOnce, 0, &fPending, 0LL) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v4, v5, v6);
  }
  if ( !fPending )
  {
    return 0;
  }
  v7 = CAudioRenderEndpointChangeDelegator::SubscribeToWnfAudioRenderEndpointChanges(
         *(wil::details ***)(a2 + 72),
         v4,
         v5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3814LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  InitOnceComplete(lpInitOnce, 0, 0LL);
  return 1;
}
