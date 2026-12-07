/*
 * XREFs of ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 * Callers:
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusOpenKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateKeyedMutex2
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendOpenKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGKEYEDMUTEX::Open(DXGKEYEDMUTEX *this, unsigned int *a2, char *a3, unsigned int a4, bool a5)
{
  SIZE_T v5; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // r15
  _QWORD *v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // edx
  unsigned int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // r14
  PVOID v20; // r9
  __int64 CurrentProcess; // rax
  struct DXGGLOBAL *Global; // rax
  int v23; // ebx
  _BYTE v24[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-48h] BYREF

  v5 = a4;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(3LL, (__int64)a2, CurrentProcess);
    WdLogGlobalForLineNumber = 4278;
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v24, this);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
  if ( !(_DWORD)v5 )
  {
    if ( !a3 )
    {
      goto LABEL_5;
    }
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 4348;
    goto LABEL_17;
  }
  v17 = *((_DWORD *)this + 42);
  if ( v17 )
  {
    if ( v17 != (_DWORD)v5 )
    {
      WdLogSingleEntry4(3LL, (__int64)this, v5, v17, -1073741811LL);
      WdLogGlobalForLineNumber = 4340;
LABEL_17:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
      return 3221225485LL;
    }
  }
  else
  {
    if ( !a3 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 4330;
      goto LABEL_17;
    }
    if ( *((_QWORD *)this + 20) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4297;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPrivateRuntimeData == NULL",
        4297LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v19 = v5;
    v20 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 20) = v20;
    if ( !v20 )
    {
      v18 = -1073741801;
      WdLogSingleEntry3(6LL, (__int64)this, v19, -1073741801LL);
      WdLogGlobalForLineNumber = 4306;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"KeyedMutex 0x%I64x: Out of memory allocating m_PrivateRuntimeData of size 0x%I64x, returning 0x%I64x",
        (__int64)this,
        v19,
        -1073741801LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
      return v18;
    }
    *((_DWORD *)this + 42) = v5;
    if ( &a3[v5] < a3 || (unsigned __int64)&a3[v5] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v20, a3, v5);
  }
LABEL_5:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  DXGKEYEDMUTEX::AcquireReference(this);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v25,
    (struct _KTHREAD **)Current);
  v12 = (_QWORD *)((char *)Current + 280);
  v13 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)this, 9, 0, 0);
  if ( !v13 )
  {
    v18 = -1073741801;
    WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 4363;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"pKeyedMutex 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
      (__int64)this,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    DXGKEYEDMUTEX::ReleaseReference(this);
LABEL_20:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
    return v18;
  }
  if ( *((_BYTE *)this + 176) )
  {
    if ( !a5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4374;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OpenForUserMode == true", 4374LL, 0LL, 0LL, 0LL, 0LL);
    }
    Global = DXGGLOBAL::GetGlobal();
    v23 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenKeyedMutex(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 210),
            Current,
            this,
            v13);
    if ( v23 < 0 )
    {
      DXGPROCESS::FreeResourceHandleNoRefSafe(Current, v13);
      v18 = v23;
      goto LABEL_20;
    }
  }
  if ( a5 )
  {
    v14 = (v13 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v14 < *((_DWORD *)Current + 74) )
    {
      v15 = *(_DWORD *)(*v12 + 16 * v14 + 8);
      if ( ((v13 >> 25) & 0x60) == (*(_BYTE *)(*v12 + 16 * v14 + 8) & 0x60) && (v15 & 0x2000) == 0 && (v15 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v12 + 16 * (((unsigned __int64)v13 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
  *a2 = v13;
  return 0LL;
}
