/*
 * XREFs of ?InvalidatePairedDeviceForStop@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?DxgkInvalidatePairedDeviceForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?StopDisplayDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@PEAVDXGADAPTER@@E@Z
 *     __security_check_cookie
 */

void __fastcall ADAPTER_RENDER::InvalidatePairedDeviceForStop(struct DXGADAPTER *const *this, struct DXGADAPTER *a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  _BYTE v6[64]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[64]; // [rsp+60h] [rbp-58h] BYREF

  COREACCESS::COREACCESS((COREACCESS *)v7, a2);
  COREACCESS::AcquireExclusive((__int64)v7, 1, 0);
  COREACCESS::COREACCESS((COREACCESS *)v6, this[2]);
  COREACCESS::AcquireExclusive((__int64)v6, 1, 0);
  LOBYTE(v4) = 1;
  ADAPTER_RENDER::StopDisplayDevices((__int64)this, 2, (__int64)a2, v4);
  LOBYTE(v5) = 1;
  ADAPTER_RENDER::StopDisplayDevices((__int64)this, 1, (__int64)a2, v5);
  COREACCESS::~COREACCESS((COREACCESS *)v6);
  COREACCESS::~COREACCESS((COREACCESS *)v7);
}
