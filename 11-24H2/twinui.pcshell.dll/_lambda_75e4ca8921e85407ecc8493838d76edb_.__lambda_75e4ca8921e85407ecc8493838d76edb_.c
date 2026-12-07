/*
 * XREFs of _lambda_75e4ca8921e85407ecc8493838d76edb_::__lambda_75e4ca8921e85407ecc8493838d76edb_
 * Callers:
 *     ?_QueuePresentationChangeNotification@CImmersiveApp@@AEAAXW4IMMERSIVE_APPLICATION_PRESENTATION_CHANGE@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb___::_CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_75e4ca8921e85407ecc8493838d76edb_::__lambda_75e4ca8921e85407ecc8493838d76edb_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
