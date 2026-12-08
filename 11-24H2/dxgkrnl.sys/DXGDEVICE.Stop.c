/*
 * XREFs of ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callers:
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DrainCoreAllocations@DXGDEVICE@@QEAAXXZ
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?FlushPagingQueues@DXGDEVICE@@QEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?Stop@DXGOVERLAY@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     OutputDuplProcessDestroyDevice
 */

void __fastcall DXGDEVICE::Stop(ADAPTER_RENDER **this, char a2)
{
  ADAPTER_RENDER *v4; // rcx
  ADAPTER_RENDER *i; // rdi
  ADAPTER_RENDER *j; // rdi
  __int64 v7; // r8
  DXGPROCESS *v8; // rcx
  int v9; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v11[24]; // [rsp+70h] [rbp-1h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+17h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1731;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      1731LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 1733;
  if ( !a2 )
  {
    v4 = this[5];
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*((PRKPROCESS *)v4 + 7), &ApcState);
    OutputDuplProcessDestroyDevice(this[237], (struct DXGDEVICE *)this);
    DXGDEVICE::FlushDeferredDestruction((DXGDEVICE *)this, 0LL, 0, 0);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (ADAPTER_RENDER *)((char *)this[2] + 856), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    for ( i = this[64]; i != (ADAPTER_RENDER *)(this + 64) && i; i = *(ADAPTER_RENDER **)i )
    {
      DXGOVERLAY::Stop(i);
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v10);
    DXGDEVICE::FlushPagingQueues((DXGDEVICE *)this);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v11, this + 30);
    for ( j = this[7]; j; j = (ADAPTER_RENDER *)*((_QWORD *)j + 5) )
    {
      DXGDEVICE::DestroyCoreAllocations(this, j, *((struct DXGALLOCATION **)j + 3));
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    DXGDEVICE::DrainCoreAllocations(this);
    DXGDEVICE::DestroyDevice((DXGDEVICE *)this, 0LL, v7);
    KeUnstackDetachProcess(&ApcState);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  }
  *((_DWORD *)this + 152) = 4;
  WdLogSingleEntry1(4LL, (__int64)this);
  v8 = this[5];
  WdLogGlobalForLineNumber = 1802;
  v9 = 1;
  if ( (int)DXGPROCESS::SendWnfNotification(v8, &WNF_DX_DEVICE_REMOVAL, &v9, 4u) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1812;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::SendWnfNotification failed during DXGDEVICE::Stop.",
      1812LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
