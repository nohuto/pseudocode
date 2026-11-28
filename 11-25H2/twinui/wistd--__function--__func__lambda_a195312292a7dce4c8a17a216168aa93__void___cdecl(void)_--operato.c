/*
 * XREFs of wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl(void)_::operator() @ 0x1802D4E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v1; // rcx
  BOOL result; // eax

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v1 + 152) )
    return PostThreadMessageW(*(_DWORD *)(v1 + 216), 0x12u, 0LL, 0LL);
  return result;
}
