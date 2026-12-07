/*
 * XREFs of ??1?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@QEAA@XZ
 * Callers:
 *     ??1CInk@@UEAA@XZ
 * Callees:
 *     ??1?$vector_facade@V?$com_ptr_t@VCD2DInk@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DInk@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@AEAAXXZ
 */

int __fastcall CDeviceResourceTable<CD2DInk,CInk>::~CDeviceResourceTable<CD2DInk,CInk>(_QWORD *a1)
{
  *a1 = &CDeviceResourceTable<CD2DInk,CInk>::`vftable';
  CDeviceResourceTable<CD2DInk,CInk>::ReleaseResources((__int64)a1);
  return detail::vector_facade<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::~vector_facade<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>(a1 + 2);
}
