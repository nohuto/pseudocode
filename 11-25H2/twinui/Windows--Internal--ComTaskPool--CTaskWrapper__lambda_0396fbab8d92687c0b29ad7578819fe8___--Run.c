/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0396fbab8d92687c0b29ad7578819fe8___::Run @ 0x1802C3560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18006D1A4 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0396fbab8d92687c0b29ad7578819fe8___::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  CPlayToReceiverManager *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CPlayToReceiverManager *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, CPlayToReceiverManager **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v5) >= 0 )
  {
    if ( !v5 )
      return;
    v2 = CPlayToReceiverManager::_Run(v5);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12E,
        (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
        (const char *)(unsigned int)v2);
  }
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
