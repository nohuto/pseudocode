/*
 * XREFs of _lambda_70348e31779f8b8cef919996b578f4f9_::operator()
 * Callers:
 *     ?GetClientReleaseEvent@CAudioDeviceGraph@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_70348e31779f8b8cef919996b578f4f9_::operator()(_QWORD *a1)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, _QWORD, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = *(_QWORD *)(*a1 + 392LL);
  v3 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 40LL);
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(&v5);
  v3(v2, a1[1], &v5);
  return ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v5);
}
