/*
 * XREFs of ?SetProcessSchedulingPriorityBand@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULING_PRIORITYBAND@@@Z
 * Callers:
 *     DxgkSetProcessSchedulingPriorityBand
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::SetProcessSchedulingPriorityBand(__int64 a1, int a2)
{
  __int64 v3; // rbp
  _QWORD *v4; // r14
  struct DXGADAPTER *v5; // r15
  int v6; // eax
  DXGDEVICE *Current; // rax
  DXGDEVICE *v8; // rsi
  __int128 v10; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v12[144]; // [rsp+70h] [rbp-D8h] BYREF

  v3 = a2;
  if ( *(struct _KTHREAD **)(a1 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4772;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 4772LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
  *(_QWORD *)(a1 + 224) = KeGetCurrentThread();
  if ( (_DWORD)v3 == 1 )
  {
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 209) = a1;
    _InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 415, 1, 0);
    *(_DWORD *)(a1 + 416) = 1;
  }
  else
  {
    if ( (_DWORD)v3 )
    {
      WdLogSingleEntry2(3LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 4798;
      *(_QWORD *)(a1 + 224) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
      KeLeaveCriticalRegion();
      return 3221225485LL;
    }
    *(_DWORD *)(a1 + 416) = 2;
  }
  v4 = *(_QWORD **)(a1 + 320);
  *(_QWORD *)&v10 = a1 + 320;
  while ( 1 )
  {
    *((_QWORD *)&v10 + 1) = v4;
    Current = (DXGDEVICE *)DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v10);
    v8 = Current;
    if ( !Current )
    {
      break;
    }
    v5 = *(struct DXGADAPTER **)(*((_QWORD *)Current + 2) + 16LL);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11, Current);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, v5, 0LL);
    v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL);
    if ( v6 >= 0 )
    {
      DXGDEVICE::NotifyProcessStatusChange(v8);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v5, v6);
      WdLogGlobalForLineNumber = 4825;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11);
    v4 = (_QWORD *)*v4;
  }
  v10 = 0LL;
  if ( !(_DWORD)v3 && a1 == *((_QWORD *)DXGGLOBAL::GetGlobal() + 209) )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 415, 0, 1);
  }
  *(_QWORD *)(a1 + 224) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
