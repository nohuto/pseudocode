/*
 * XREFs of ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     DxgkCreateKeyedMutex
 *     DxgkCreateKeyedMutex2
 *     DxgkOpenKeyedMutex
 *     DxgkOpenKeyedMutex2
 *     DxgkOpenKeyedMutexFromNtHandle
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeHostHandle@DXGKEYEDMUTEX@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGKEYEDMUTEX@@QEAAII@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendDestroyKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGKEYEDMUTEX::DestroyHandle(unsigned int a1)
{
  struct DXGPROCESS *Current; // rbx
  _QWORD *v3; // r8
  unsigned int v4; // eax
  DXGKEYEDMUTEX *v5; // rdi
  int HostHandle; // ebp
  int v8; // ebx
  struct DXGGLOBAL *Global; // rax
  _BYTE v10[32]; // [rsp+50h] [rbp-28h] BYREF

  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4409;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 4409LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v10,
    (struct _KTHREAD **)Current);
  v3 = (_QWORD *)((char *)Current + 280);
  v4 = (a1 >> 6) & 0xFFFFFF;
  if ( v4 < *((_DWORD *)Current + 74)
    && ((a1 >> 25) & 0x60) == (*(_BYTE *)(*v3 + 16LL * v4 + 8) & 0x60)
    && (*(_DWORD *)(*v3 + 16LL * v4 + 8) & 0x1F) == 9
    && (v5 = *(DXGKEYEDMUTEX **)(*v3 + 16LL * v4)) != 0LL )
  {
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)Current + 280), a1);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    if ( *((_BYTE *)v5 + 176) )
    {
      HostHandle = DXGKEYEDMUTEX::GetHostHandle(v5, a1);
      if ( HostHandle )
      {
        v8 = *((_DWORD *)Current + 122);
        Global = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyKeyedMutex(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 210), v8, HostHandle);
        DXGKEYEDMUTEX::FreeHostHandle(v5, a1);
      }
    }
    DXGKEYEDMUTEX::ReleaseReference(v5);
    return 1;
  }
  else
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
}
