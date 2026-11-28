/*
 * XREFs of ?GetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAKXZ @ 0x1801BE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::GetValue(
        SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *this)
{
  int v1; // eax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+58h] [rbp+10h] BYREF
  double v6; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v6 = 0.0;
  v4 = 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD, double *))(**(_QWORD **)stru_1803AA5A8.Data4 + 152LL))(
         *(_QWORD *)stru_1803AA5A8.Data4,
         &v6);
  winrt::check_hresult(&v5, v1, (__int64)&v3);
  return (unsigned int)(int)fmax(v6 * 4.0, 0.25);
}
