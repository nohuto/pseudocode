/*
 * XREFs of wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18021B180
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18021BCDC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x18021FFE0 (wistd--__function--__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(en_ea_18021FFE0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_1802BD2B8;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
