/*
 * XREFs of ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?VmBusDestroyKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyKeyedMutex
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGKEYEDMUTEX::DestroyLocal(unsigned int a1)
{
  __int64 v1; // rbx
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v3; // rdi
  unsigned int v4; // ecx
  struct _KTHREAD *v5; // r9
  unsigned int v6; // edx
  int v7; // edx
  DXGKEYEDMUTEX *v8; // rsi
  unsigned int v9; // ecx
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF

  v1 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v3 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4219;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v11, Current);
  v4 = ((unsigned int)v1 >> 6) & 0xFFFFFF;
  if ( v4 >= *((_DWORD *)v3 + 74) )
  {
    goto LABEL_19;
  }
  v5 = v3[35];
  v6 = *((_DWORD *)v5 + 4 * v4 + 2);
  if ( (unsigned int)v1 >> 30 != ((v6 >> 5) & 3) )
  {
    goto LABEL_19;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    goto LABEL_19;
  }
  v7 = v6 & 0x1F;
  if ( !v7 )
  {
    goto LABEL_19;
  }
  if ( v7 != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_19;
  }
  v8 = (DXGKEYEDMUTEX *)*((_QWORD *)v5 + 2 * v4);
  if ( !v8 )
  {
LABEL_19:
    WdLogSingleEntry2(3LL, v1, -1073741811LL);
    WdLogGlobalForLineNumber = 4234;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return 3221225485LL;
  }
  if ( v4 < *((_DWORD *)v3 + 74) )
  {
    v9 = *((_DWORD *)v5 + 4 * v4 + 2);
    if ( (unsigned int)v1 >> 30 == ((v9 >> 5) & 3) && (v9 & 0x2000) == 0 && (v9 & 0x1F) != 0 )
    {
      *((_DWORD *)v5 + 4 * (((unsigned __int64)(unsigned int)v1 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  DXGKEYEDMUTEX::SignalAbandonedInternal(v8, v1, 0);
  if ( !DXGKEYEDMUTEX::DestroyHandle(v1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4247;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 4247LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
