/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DAF34
 * Callers:
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x1803BABC5 (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(a1);
}
