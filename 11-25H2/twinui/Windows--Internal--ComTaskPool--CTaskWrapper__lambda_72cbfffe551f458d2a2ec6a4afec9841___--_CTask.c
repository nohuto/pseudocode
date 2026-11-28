/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x18025BBE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_scalar_deleting_destructor_ @ 0x18025BCC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___--_scala.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
