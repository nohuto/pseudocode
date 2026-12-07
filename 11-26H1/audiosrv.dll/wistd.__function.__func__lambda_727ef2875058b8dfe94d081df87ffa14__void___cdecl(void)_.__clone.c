/*
 * XREFs of wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  *a2 = &off_18018B080;
  v4 = *(_QWORD *)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  result = *(_QWORD *)(a1 + 16);
  a2[2] = result;
  return result;
}
