/*
 * XREFs of ?SetProcessSchedulingPriorityClass@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULINGPRIORITYCLASS@@_N@Z
 * Callers:
 *     DxgkSetProcessSchedulingPriorityClass
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     VidSchSetPriorityClassProcessX
 */

__int64 __fastcall DXGPROCESS::SetProcessSchedulingPriorityClass(DXGPROCESS *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  DXGPROCESS *i; // rdi
  __int64 v8; // r14
  struct DXGADAPTER *v9; // rbx
  __int64 v10; // r8
  _BYTE v11[16]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v12[144]; // [rsp+60h] [rbp-D8h] BYREF

  v5 = a3;
  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3627;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 3627LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = VidSchSetPriorityClassProcessX(this, a2, v5);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 78) = a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
    *((_QWORD *)this + 28) = KeGetCurrentThread();
    for ( i = (DXGPROCESS *)*((_QWORD *)this + 40);
          i != (DXGPROCESS *)((char *)this + 320) && (-(__int64)(i != 0LL) & ((unsigned __int64)i - 24)) != 0;
          i = *(DXGPROCESS **)i )
    {
      v8 = ((unsigned __int64)i - 24) & -(__int64)(i != 0LL);
      v9 = *(struct DXGADAPTER **)(*(_QWORD *)(v8 + 0x10) + 16LL);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v11,
        (struct DXGDEVICE *)v8);
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, v9, 0LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL) >= 0 && (*(_BYTE *)(v8 + 1917) & 1) == 0 )
      {
        LOBYTE(v10) = v5;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 736LL) + 8LL)
                                                        + 160LL))(
          *(_QWORD *)(v8 + 800),
          *((unsigned int *)this + 104),
          v10);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11);
    }
    *((_QWORD *)this + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
