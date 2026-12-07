/*
 * XREFs of ?CreatePeriodicFrameNotification@BLTQUEUE@@QEAAJPEAVDXGADAPTER@@PEAU_VIDSCH_SYNC_OBJECT@@_KIPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@PEA_K@Z
 * Callers:
 *     ?CreatePeriodicFrameNotification@DXGDODPRESENT@@QEAAJPEAVDXGADAPTER@@PEAU_VIDSCH_SYNC_OBJECT@@_KIPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::CreatePeriodicFrameNotification(
        struct _KTHREAD **this,
        struct DXGADAPTER *a2,
        struct _VIDSCH_SYNC_OBJECT *a3,
        __int64 a4,
        unsigned int a5,
        struct _D3DDDI_SYNCHRONIZATIONOBJECTINFO2 *a6,
        unsigned __int64 *a7)
{
  unsigned int v10; // ebx
  __int64 FenceValueCPUVirtualAddress; // rbp
  unsigned __int64 v12; // rcx
  __int64 i; // rsi
  __int64 v14; // rsi
  struct _KTHREAD *v15; // rax
  __int64 v16; // rdx
  struct _KTHREAD *v17; // rcx
  _BYTE v19[32]; // [rsp+50h] [rbp-38h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19, this + 373, 0);
  v10 = 0;
  *a7 = 0LL;
  if ( !this[377] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4498;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"BltQueue ran out of unique bits for periodic monitored fence ID assignment",
      4498LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v10 = -1073741801;
LABEL_13:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return v10;
  }
  FenceValueCPUVirtualAddress = (__int64)a6->MonitoredFence.FenceValueCPUVirtualAddress;
  if ( FenceValueCPUVirtualAddress >= 0
    && FenceValueCPUVirtualAddress <= (unsigned int)(10000000 * *((_DWORD *)this + 97)) / *((_DWORD *)this + 96) )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v19);
    v12 = 0LL;
    for ( i = 0LL; ; ++i )
    {
      if ( v12 >= 0x200 )
      {
        goto LABEL_14;
      }
      if ( !*(_QWORD *)((char *)this[379] + v12 + 48) )
      {
        break;
      }
      v12 += 64LL;
    }
    v14 = i << 6;
    *(_QWORD *)((char *)this[379] + v14) = ExAllocateTimer(0LL, 0LL, 4u);
    v15 = this[379];
    if ( !*(_QWORD *)((char *)v15 + v14) )
    {
LABEL_14:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4542;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DOD periodic frame notification",
        4542LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
      return 3221225495LL;
    }
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)((char *)v15 + v14 + 16), a2);
    v16 = 0LL;
    *(_QWORD *)((char *)this[379] + v14 + 8) = a3;
    *(_QWORD *)((char *)this[379] + v14 + 32) = FenceValueCPUVirtualAddress;
    *(_QWORD *)((char *)this[379] + v14 + 40) = 0LL;
    v17 = this[377];
    this[377] = (struct _KTHREAD *)((char *)v17 + 1);
    *(_QWORD *)((char *)this[379] + v14 + 48) = v17;
    do
    {
      *((_BYTE *)this[379] + v14 + v16++ + 56) = 0;
    }
    while ( v16 < 2 );
    ++*((_DWORD *)this + 756);
    *a7 = *(_QWORD *)((char *)this[379] + v14 + 48);
    goto LABEL_13;
  }
  WdLogSingleEntry1(2LL, (__int64)a6->MonitoredFence.FenceValueCPUVirtualAddress);
  WdLogGlobalForLineNumber = 4508;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to create DOD periodic frame notification, invalid offset: %lld",
    FenceValueCPUVirtualAddress,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return 3221225485LL;
}
