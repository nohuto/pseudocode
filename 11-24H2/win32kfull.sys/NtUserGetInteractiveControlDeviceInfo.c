/*
 * XREFs of NtUserGetInteractiveControlDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetDeviceInfo@InteractiveControlManager@@QEAAJKPEAUtagINTERACTIVECTRL_DEVICE_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlDeviceInfo(int a1, volatile void *Address)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v9; // rcx
  InteractiveControlManager *v10; // rax
  __int64 v11; // r9
  __int64 v13[3]; // [rsp+38h] [rbp-50h] BYREF
  _OWORD Source[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+70h] [rbp-18h]

  memset(Source, 0, sizeof(Source));
  v15 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v13, 1LL);
  v5 = 0;
  if ( Address )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v4);
    ProbeForWrite(Address, 0x28uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v10 = InteractiveControlManager::Instance(v9);
    if ( (int)InteractiveControlManager::GetDeviceInfo(v10, a1, (struct tagINTERACTIVECTRL_DEVICE_INFO *)Source, v11) >= 0 )
    {
      if ( (unsigned __int64)Address >= MmUserProbeAddress )
      {
        Address = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(Address, Source, 0x28uLL);
      v5 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
