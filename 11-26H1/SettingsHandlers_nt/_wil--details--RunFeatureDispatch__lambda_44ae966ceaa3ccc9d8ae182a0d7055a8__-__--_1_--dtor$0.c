/*
 * XREFs of _wil::details::RunFeatureDispatch__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&__::_1_::dtor$0 @ 0x180287CCA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802106A8 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::RunFeatureDispatch__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(*(Windows::Data::Input::RadialControllerSettings **)(a2 + 128));
  }
}
