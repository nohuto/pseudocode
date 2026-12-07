/*
 * XREFs of InternalSetProp
 * Callers:
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _SetBrokeredForeground
 *     _SetTargetingWindowValue
 *     _SetTouchWindowFlags
 *     FeedbackClearWindowSetting
 *     FeedbackSetWindowSetting
 *     NtUserfnDDEINIT
 *     NtUserSetAppImeLevel
 *     NtUserSetProp
 *     NtUserSetProp2
 *     NtUserShutdownBlockReasonCreate
 *     SetDisplayAffinity
 *     SetRedrawProp
 *     UserAssociateHwnd
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     SetSharedPropForFilteredProcesses
 *     UserGetGlobalAtomTableOfWindow
 */

__int64 __fastcall InternalSetProp(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  unsigned int v11; // ebx
  __int64 v13; // rax
  int v14; // ebx
  __int64 GlobalAtomTableOfWindow; // rax
  _BYTE v16[16]; // [rsp+20h] [rbp-49h] BYREF
  tagObjLock *v17; // [rsp+30h] [rbp-39h]
  char v18; // [rsp+40h] [rbp-29h]
  char v19; // [rsp+48h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-19h] BYREF

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v16,
    *(tagObjLock **)(a1 + 144));
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( !*(_WORD *)(UserSessionState + 56700) )
  {
    GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(a1);
    if ( GlobalAtomTableOfWindow )
    {
      *(_WORD *)(UserSessionState + 56700) = UserFindAtomFromAtomTable(
                                               GlobalAtomTableOfWindow,
                                               (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
    }
  }
  if ( (a4 & 1) != 0 )
  {
    goto LABEL_3;
  }
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(UserSessionState + 56700) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = a3;
LABEL_3:
    v11 = RealInternalSetProp(*(_QWORD *)(a1 + 144), a2, a3, a4);
    if ( v18 && v19 )
    {
      if ( v17 )
      {
        tagObjLock::UnLockExclusive(v17);
      }
    }
    return v11;
  }
  if ( (*(_BYTE *)(a1 + 384) & 1) == 0 )
  {
    goto LABEL_3;
  }
  v13 = *(_QWORD *)(a1 + 16);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(**(PRKPROCESS **)(v13 + 464), &ApcState);
  v14 = SetSharedPropForFilteredProcesses(a1, a2, a3);
  KeUnstackDetachProcess(&ApcState);
  if ( v14 != 1 )
  {
    goto LABEL_3;
  }
  if ( v18 && v19 && v17 )
  {
    tagObjLock::UnLockExclusive(v17);
  }
  return 1LL;
}
