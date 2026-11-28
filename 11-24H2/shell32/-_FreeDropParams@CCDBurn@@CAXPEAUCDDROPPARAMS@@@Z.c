/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180257C44
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180250750 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18025E780 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18001DD90 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *a1)
{
  CCDBurn::Release(*(CCDBurn **)a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 1);
  operator delete(a1, (const struct std::nothrow_t *)0x18);
}
