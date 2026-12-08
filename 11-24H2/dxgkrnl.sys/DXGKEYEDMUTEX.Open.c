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
  struct DXGPROCESS *Current; // r15
  _QWORD *v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // rax
  int v13; // edx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // r14
  PVOID v18; // r9
  __int64 CurrentProcess; // rax
  struct DXGGLOBAL *Global; // rax
  int v21; // ebx
  _BYTE v22[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-48h] BYREF

  v5 = a4;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, (__int64)a2, CurrentProcess);
    WdLogGlobalForLineNumber = 4278;
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v22, this);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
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
  v15 = *((_DWORD *)this + 42);
  if ( v15 )
  {
    if ( v15 != (_DWORD)v5 )
    {
      WdLogSingleEntry4(3LL, (__int64)this, v5, v15, -1073741811LL);
      WdLogGlobalForLineNumber = 4340;
LABEL_17:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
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
    v17 = v5;
    v18 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 20) = v18;
    if ( !v18 )
    {
      v16 = -1073741801;
      WdLogSingleEntry3(6LL, (__int64)this, v17, -1073741801LL);
      WdLogGlobalForLineNumber = 4306;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"KeyedMutex 0x%I64x: Out of memory allocating m_PrivateRuntimeData of size 0x%I64x, returning 0x%I64x",
        (__int64)this,
        v17,
        -1073741801LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
      return v16;
    }
    *((_DWORD *)this + 42) = v5;
    if ( &a3[v5] < a3 || (unsigned __int64)&a3[v5] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v18, a3, v5);
  }
LABEL_5:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  DXGKEYEDMUTEX::AcquireReference(this);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v23,
    (struct _KTHREAD **)Current);
  v10 = (_QWORD *)((char *)Current + 280);
  v11 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)this, 9, 0, 0);
  if ( !v11 )
  {
    v16 = -1073741801;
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
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v23);
    return v16;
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
    v21 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenKeyedMutex(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 210),
            Current,
            this,
            v11);
    if ( v21 < 0 )
    {
      DXGPROCESS::FreeResourceHandleNoRefSafe(Current, v11);
      v16 = v21;
      goto LABEL_20;
    }
  }
  if ( a5 )
  {
    v12 = (v11 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v12 < *((_DWORD *)Current + 74) )
    {
      v13 = *(_DWORD *)(*v10 + 16 * v12 + 8);
      if ( ((v11 >> 25) & 0x60) == (*(_BYTE *)(*v10 + 16 * v12 + 8) & 0x60) && (v13 & 0x2000) == 0 && (v13 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v10 + 16 * (((unsigned __int64)v11 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v23);
  *a2 = v11;
  return 0LL;
}
