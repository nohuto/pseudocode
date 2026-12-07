/*
 * XREFs of ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkReleaseProcessVidPnSourceOwners
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::ReleaseVidPnSourceOwners(DXGPROCESS *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  unsigned __int64 *v4; // rbp
  char *v5; // r14
  char *i; // rbx
  ADAPTER_DISPLAY **v7; // rsi
  _BYTE v8[16]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v9[144]; // [rsp+60h] [rbp-C8h] BYREF

  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3512;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 3512LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (unsigned __int64 *)((char *)this + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  v5 = (char *)this + 320;
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  for ( i = (char *)*((_QWORD *)this + 40); i != v5 && i && i != (char *)24; i = *(char **)i )
  {
    v7 = (ADAPTER_DISPLAY **)*((_QWORD *)i + 234);
    if ( v7 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v8,
        (struct DXGDEVICE *)(i - 24));
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v9, (struct DXGADAPTER *const)v7, 0LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v9, 0LL) >= 0 )
      {
        if ( !v7[396] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3548;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            3548LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(v7[396], (const struct DXGDEVICE *)(i - 24))
          || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v7[396], (const struct DXGDEVICE *)(i - 24)) )
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v9);
          DxgkReleaseVidPnSourceOwnerAndRestartCdds((struct DXGDEVICE *)(i - 24), a2, 0);
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v9);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v8);
    }
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
