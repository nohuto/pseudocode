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
        ULONG_PTR BugCheckParameter2))(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v11; // rbx
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  PERESOURCE v20; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v21[48]; // [rsp+38h] [rbp-40h] BYREF

  v20 = *(PERESOURCE *)(W32GetUserSessionState(BugCheckParameter2) + 43520);
  LockAssertOwned(&v20);
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v21);
  if ( (*(_BYTE *)(_HMPheFromObject(BugCheckParameter2) + 25) & 1) != 0 )
  {
    goto LABEL_2;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v21);
  v5 = PtiCurrent(v4, v3);
  if ( *(_DWORD *)(BugCheckParameter2 + 72) != -1 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
    {
      BugCheckParameter4 = *((_QWORD *)v5 + 58);
      v11 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 464LL);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v11 + 296, BugCheckParameter4 + 296) )
      {
        KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, v11, BugCheckParameter4);
      }
    }
    CurrentProcess = PsGetCurrentProcess(v7, v6, v8, v9);
    if ( (unsigned int)PsIsProtectedProcess(CurrentProcess) )
    {
      return 0LL;
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v21);
    if ( !xxxLoadHmodIndex(*(unsigned int *)(BugCheckParameter2 + 72), v13) )
    {
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v21);
      return 0LL;
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v21);
  }
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v21);
  if ( (*(_BYTE *)(_HMPheFromObject(BugCheckParameter2) + 25) & 1) != 0 )
  {
LABEL_2:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v21);
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v21);
  if ( *(_DWORD *)(BugCheckParameter2 + 72) == -1 )
  {
    return *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(BugCheckParameter2 + 64);
  }
  v17 = PtiCurrent(v15, v14);
  v18 = *(int *)(BugCheckParameter2 + 72);
  v19 = *((_QWORD *)v17 + 58);
  v16 = *(_QWORD *)(BugCheckParameter2 + 64) + *(_QWORD *)(v19 + 8 * v18 + 408);
  if ( (_DWORD)v18 != -1 )
  {
    MakeExportSuppressedPfnValid(*(_QWORD *)(BugCheckParameter2 + 64) + *(_QWORD *)(v19 + 8 * v18 + 408));
  }
  return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))v16;
}
