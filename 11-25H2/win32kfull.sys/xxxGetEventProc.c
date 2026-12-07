/*
 * XREFs of ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@@QEAA@XZ
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_WINEVENT@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline
 *     MakeExportSuppressedPfnValid
 *     xxxLoadHmodIndex
 */

void (*__fastcall xxxGetEventProc(
        ULONG_PTR BugCheckParameter2,
        __int64 a2))(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int)
{
  struct tagTHREADINFO *v4; // rsi
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v6; // rbx
  __int64 CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  PERESOURCE v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[48]; // [rsp+38h] [rbp-40h] BYREF

  v13 = *(PERESOURCE *)(W32GetUserSessionState(BugCheckParameter2, a2) + 43520);
  LockAssertOwned(&v13);
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v14);
  if ( (*(_BYTE *)(_HMPheFromObject(BugCheckParameter2) + 25) & 1) != 0 )
  {
    goto LABEL_2;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v14);
  v4 = PtiCurrent();
  if ( *(_DWORD *)(BugCheckParameter2 + 72) != -1 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
    {
      BugCheckParameter4 = *((_QWORD *)v4 + 58);
      v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 464LL);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v6 + 296, BugCheckParameter4 + 296) )
      {
        KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, v6, BugCheckParameter4);
      }
    }
    CurrentProcess = PsGetCurrentProcess();
    if ( (unsigned int)PsIsProtectedProcess(CurrentProcess) )
    {
      return 0LL;
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v14);
    if ( !xxxLoadHmodIndex(*(unsigned int *)(BugCheckParameter2 + 72), v8) )
    {
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v14);
      return 0LL;
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v14);
  }
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v14);
  if ( (*(_BYTE *)(_HMPheFromObject(BugCheckParameter2) + 25) & 1) != 0 )
  {
LABEL_2:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v14);
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v14);
  if ( *(_DWORD *)(BugCheckParameter2 + 72) == -1 )
  {
    return *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(BugCheckParameter2 + 64);
  }
  v10 = PtiCurrent();
  v11 = *(int *)(BugCheckParameter2 + 72);
  v12 = *((_QWORD *)v10 + 58);
  v9 = *(_QWORD *)(BugCheckParameter2 + 64) + *(_QWORD *)(v12 + 8 * v11 + 408);
  if ( (_DWORD)v11 != -1 )
  {
    MakeExportSuppressedPfnValid(*(_QWORD *)(BugCheckParameter2 + 64) + *(_QWORD *)(v12 + 8 * v11 + 408));
  }
  return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))v9;
}
