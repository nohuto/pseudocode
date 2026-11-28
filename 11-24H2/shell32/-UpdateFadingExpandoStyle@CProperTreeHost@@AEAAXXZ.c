/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18014E9BC
 * Callers:
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x18014E970 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1801BC994 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18014E9FC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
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
