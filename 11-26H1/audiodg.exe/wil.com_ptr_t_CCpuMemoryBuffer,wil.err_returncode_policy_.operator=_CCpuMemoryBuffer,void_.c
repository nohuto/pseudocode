/*
 * XREFs of ??$?4VCCpuMemoryBuffer@@X@?$com_ptr_t@VCCpuMemoryBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$ComPtr@VCCpuMemoryBuffer@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::operator=<CCpuMemoryBuffer,void>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceGraphBuffer>::Release(
      v4,
      a2);
  }
  return a1;
}
