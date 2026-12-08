/*
 * XREFs of ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@H@Z
 * Callers:
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?GetApoWorkQueueId@CAPOServiceProvider@@AEAAKXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 *     wil::init_once__lambda_b20bdf364bb9aa6427c47e00315a0bb7___
 */

__int64 __fastcall CRTThreadManager::GetRTThreadManagerInstance(struct CRTThreadManager **a1, int a2)
{
  int **v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  EVENT_DESCRIPTOR v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v3 = (int **)lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(&v9, (__int64)&v8);
  wil::init_once__lambda_b20bdf364bb9aa6427c47e00315a0bb7___(v4, *v3);
  v5 = gRTThreadManager;
  if ( gRTThreadManager )
  {
    *a1 = (struct CRTThreadManager *)gRTThreadManager;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      21LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
