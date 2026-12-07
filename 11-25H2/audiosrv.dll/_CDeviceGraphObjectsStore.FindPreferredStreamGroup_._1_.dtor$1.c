/*
 * XREFs of _CDeviceGraphObjectsStore::FindPreferredStreamGroup_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDeviceGraphObjectsStore::FindPreferredStreamGroup_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>::~vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>(a2 + 32);
}
