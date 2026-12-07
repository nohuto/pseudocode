/*
 * XREFs of DxgkMapMdlToIoMmuCB
 * Callers:
 *     <none>
 * Callees:
 *     DpiGetSysMmAdapterFromDevice
 *     SmmCreatePhysicalObjectForMdl
 */

__int64 __fastcall DxgkMapMdlToIoMmuCB(__int64 a1, __int64 *a2)
{
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(a1);
  result = SmmCreatePhysicalObjectForMdl(
             SysMmAdapterFromDevice,
             *a2,
             3,
             1,
             0LL,
             0,
             (ULONG_PTR **)&v5,
             (ULONG_PTR **)&v6);
  a2[1] = v5;
  return result;
}
