/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___ @ 0x180319BFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_scalar_deleting_destructor_ @ 0x18031A2C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___--_scala.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
