/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155630
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371870 (-QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371890 (-QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803718B0 (-QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803718D0 (-QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803718F0 (-QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371910 (-QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371930 (-QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371950 (-QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371970 (-QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371990 (-QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeHost::QueryInterface(CProperTreeHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18060A730, a2, a3);
}
