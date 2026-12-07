/*
 * XREFs of ?GetInfo@SensorLocality@CBaseInput@@QEBA?AW4SensorLocalityInfo@@XZ
 * Callers:
 *     ?ExecutingInSensorHostingProcess@CBaseInput@@IEBA_NXZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 *     ?SensorInitialized@CBaseInput@@IEAA_NXZ
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CBaseInput::SensorLocality::GetInfo(__int64 a1)
{
  unsigned int v2; // ebp
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _KPROCESS *CurrentProcess; // rax

  W32AcquirePushLockSharedEx((PULONG_PTR)a1, 0);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v3 = 5;
    if ( (unsigned int)PsGetCurrentThreadId() != *(_DWORD *)(a1 + 12) )
    {
      v3 = 1;
    }
    if ( ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) == *(_DWORD *)(a1 + 8) )
    {
      v4 = v3 | 2;
    }
    else
    {
      v4 = v3;
      if ( (unsigned __int8)KeIsAttachedProcess() )
      {
        CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v6, v5, v7, v8);
        if ( *(_DWORD *)(a1 + 8) == (unsigned int)PsGetProcessId(CurrentProcess) )
        {
          v4 = v3 | 0x12;
        }
      }
    }
    v2 = v4;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
