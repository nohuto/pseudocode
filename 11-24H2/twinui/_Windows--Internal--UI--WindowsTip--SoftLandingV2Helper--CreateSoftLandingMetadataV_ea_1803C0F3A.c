/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2_::_1_::dtor$24 @ 0x1803C0F3A
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801108F8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2_::_1_::dtor_24(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 152) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 152) &= ~1u;
    winrt::hstring::~hstring((void **)(a2 + 256));
  }
}
