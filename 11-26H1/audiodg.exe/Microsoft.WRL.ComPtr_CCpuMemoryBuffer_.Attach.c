/*
 * XREFs of ?Attach@?$ComPtr@VCCpuMemoryBuffer@@@WRL@Microsoft@@QEAAXPEAVCCpuMemoryBuffer@@@Z
 * Callers:
 *     ??$Make@VCCpuMemoryBuffer@@PEAVCCpuMemoryBufferFactory@@AEA_K_KAEBI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCpuMemoryBuffer@@@12@$$QEAPEAVCCpuMemoryBufferFactory@@AEA_K$$QEA_KAEBI@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCpuMemoryBuffer>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceGraphBuffer>::Release(
               v4,
               a2);
  }
  *a1 = (__int64)a2;
  return result;
}
