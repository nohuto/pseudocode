/*
 * XREFs of ?Retry@UserOOBERetryHandler@@QEAAJXZ @ 0x18039C8B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___::Run @ 0x18039C8F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___--Run.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UserOOBERetryHandler::Retry(UserOOBERetryHandler *this)
{
  __int64 v1; // rdx
  unsigned int v2; // r8d
  __int64 v3; // rcx

  v1 = *(unsigned int *)this;
  v2 = 0;
  *(_DWORD *)this = v1 + 1;
  if ( (unsigned int)v1 >= 5 )
    v3 = *((_QWORD *)this + 2);
  else
    v3 = *((_QWORD *)this + 1);
  if ( v3 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, v1, 0LL);
  return v2;
}
