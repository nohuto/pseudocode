/*
 * XREFs of ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSFStorage::OpenStream(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4,
        unsigned int a5,
        struct IStream **a6)
{
  unsigned int v6; // eax

  v6 = CSFStorage::_BindByName(
         (CSFStorage *)((char *)this - 8),
         a2,
         a3,
         a4,
         &GUID_0000000c_0000_0000_c000_000000000046,
         (void **)a6);
  return MapWin32ErrorToSTG(v6);
}
