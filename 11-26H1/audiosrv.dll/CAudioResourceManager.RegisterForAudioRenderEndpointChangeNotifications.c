/*
 * XREFs of ?RegisterForAudioRenderEndpointChangeNotifications@CAudioResourceManager@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_
 *     wil::init_once__lambda_41a4e4fd6c52f300393cb251d0389229___
 */

__int64 __fastcall CAudioResourceManager::RegisterForAudioRenderEndpointChangeNotifications(
        _RTL_RUN_ONCE *this,
        struct Microsoft::WRL::WeakRef *a2)
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_(&v9, (__int64)&this[-4]);
  wil::init_once__lambda_41a4e4fd6c52f300393cb251d0389229___(this + 4, *v4);
  v5 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::WRL::WeakRef *))(*((_QWORD *)this[5].Ptr + 1) + 24LL))(
         (__int64)this[5].Ptr + 8,
         a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3817LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
