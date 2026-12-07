/*
 * XREFs of ?EvictAllAllocations@DXGDEVICE@@QEAAJXZ
 * Callers:
 *     ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::EvictAllAllocations(DXGDEVICE *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 i; // rdi
  struct VIDMM_MULTI_ALLOC *v6; // r8
  _BYTE v8[16]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v10[160]; // [rsp+80h] [rbp-B8h] BYREF

  v1 = 0;
  if ( *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3052LL) >= 2000 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8921;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderAdapter()->GetDriverVersion() < KMT_DRIVERVERSION_WDDM_2_0",
      8921LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = *((_QWORD *)this + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v8, this);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v10, (__int64)this, 2, v4, 0);
  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v10, 0LL) >= 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v9, *((struct _KTHREAD ***)this + 5));
    for ( i = *((_QWORD *)this + 6); i; i = *(_QWORD *)(i + 64) )
    {
      v6 = *(struct VIDMM_MULTI_ALLOC **)(i + 24);
      if ( v6 )
      {
        VIDMM_EXPORT::VidMmEvictAllocation(
          *(VIDMM_EXPORT **)(v3 + 760),
          *(struct VIDMM_GLOBAL **)(v3 + 768),
          v6,
          0LL,
          0LL);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  }
  else
  {
    v1 = -1073741130;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v10);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v8);
  return v1;
}
