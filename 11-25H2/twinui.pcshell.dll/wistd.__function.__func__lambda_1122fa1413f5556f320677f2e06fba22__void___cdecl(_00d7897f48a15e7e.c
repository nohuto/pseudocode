/*
 * XREFs of wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::___func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_
 */

_QWORD *__fastcall wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl_enum_wil::RegistryChangeKind__::_scalar_deleting_destructor_(
        _QWORD *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl_enum_wil::RegistryChangeKind__::___func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl_enum_wil::RegistryChangeKind__(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}
