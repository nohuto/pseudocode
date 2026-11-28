/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180146E2C
 * Callers:
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180146DE0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1801B6D14 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180146E6C (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 */

void __fastcall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  bool v2; // al

  v2 = SHIsFileExplorerInTabletMode();
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 52) + 176LL))(
    *((_QWORD *)this + 52),
    0x200000LL,
    !v2 << 21);
}
