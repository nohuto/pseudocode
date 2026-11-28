/*
 * XREFs of _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_ @ 0x1801C207C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::_CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_ @ 0x1801C20E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_-_-.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z @ 0x1801C2490 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax

  v2 = a1[2];
  if ( v2 )
  {
    v3 = *v2;
    a1[2] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(v3 + 16))(v2);
  }
  v5 = a1[1];
  if ( v5 )
  {
    v6 = *v5;
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(v6 + 16))(v5);
  }
  v7 = *a1;
  if ( *a1 )
  {
    v8 = *v7;
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64 *))(v8 + 16))(v7);
  }
  return result;
}
