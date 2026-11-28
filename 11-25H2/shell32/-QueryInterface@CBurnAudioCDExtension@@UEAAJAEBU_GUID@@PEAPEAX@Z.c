/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EA90
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EAB0 (-QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EAC0 (-QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EAD0 (-QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EAE0 (-QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180651F80, a2, a3);
}
