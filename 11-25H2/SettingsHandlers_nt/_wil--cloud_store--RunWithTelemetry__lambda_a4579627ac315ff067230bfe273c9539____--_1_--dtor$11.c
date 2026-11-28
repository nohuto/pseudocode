/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$11 @ 0x1802E15FA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18002BEB0 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(*(_QWORD *)(a2 + 64));
  }
}
