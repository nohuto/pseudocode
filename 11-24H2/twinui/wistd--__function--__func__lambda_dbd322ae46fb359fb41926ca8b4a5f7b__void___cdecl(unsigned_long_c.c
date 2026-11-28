/*
 * XREFs of wistd::__function::__func__lambda_dbd322ae46fb359fb41926ca8b4a5f7b__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18035CE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_dbd322ae46fb359fb41926ca8b4a5f7b__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 160LL) = *a2 != 0;
  result = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(result + 240);
  if ( v3 )
  {
    LOBYTE(a2) = *a2 != 0;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v3 + 128LL))(v3, a2);
  }
  return result;
}
