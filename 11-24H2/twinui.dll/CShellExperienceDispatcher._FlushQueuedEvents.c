/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // r15
  RTL_SRWLOCK *v4; // r14
  PendingQueuedEvent *Ptr; // rbx
  PendingQueuedEvent *v6; // rdi
  PendingQueuedEvent **v7; // r13
  PendingQueuedEvent *v8; // r12
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall ***v12)(__int64, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-88h]
  PendingQueuedEvent *v17; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-78h]
  PendingQueuedEvent **v21; // [rsp+48h] [rbp-70h]
  __int64 v23; // [rsp+50h] [rbp-68h]
  RTL_SRWLOCK *v24; // [rsp+58h] [rbp-60h] BYREF
  __int128 v25; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  RTL_SRWLOCK *v28; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [rsp+C8h] [rbp+10h]
  PendingQueuedEvent *v30; // [rsp+D0h] [rbp+18h]
  PendingQueuedEvent *v31; // [rsp+D8h] [rbp+20h]

  v29 = a2;
  v28 = this;
  v2 = this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v15 = v3;
  v25 = 0LL;
  v26 = 0LL;
  wil::AcquireSRWLockExclusive(&v24, v2 + 38);
  v4 = v2 + 33;
  v19 = v2 + 33;
  v23 = (__int64)&v2[33];
  Ptr = (PendingQueuedEvent *)v2[33].Ptr;
  v30 = Ptr;
  v6 = Ptr;
  v31 = Ptr;
  v7 = (PendingQueuedEvent **)&v2[34];
  v21 = (PendingQueuedEvent **)&v2[34];
  v8 = (PendingQueuedEvent *)v2[34].Ptr;
  v17 = v8;
  while ( v6 != v8 )
  {
    if ( *(_QWORD *)v6 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back((__int64 *)&v25, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x415,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          v9);
        v2 = v28;
        v3 = v15;
        Ptr = v30;
        v6 = v31;
        v8 = v17;
        v4 = v19;
        v7 = v21;
      }
    }
    else
    {
      v10 = (__int64)Ptr;
      Ptr = (PendingQueuedEvent *)((char *)Ptr + 24);
      v30 = Ptr;
      PendingQueuedEvent::operator=(v10, v6);
    }
    v6 = (PendingQueuedEvent *)((char *)v6 + 24);
    v31 = v6;
  }
  std::vector<PendingQueuedEvent>::erase(v23, (PendingQueuedEvent **)&v28, Ptr, *v7);
  if ( v4->Ptr == v4[1].Ptr )
  {
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
  {
    v11 = v25 + 8;
    v12 = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v29;
    do
    {
      v13 = CShellExperienceDispatcher::_NotifyListener((__int64)v2, v12, 2, *(HSTRING *)v11, *(_QWORD *)(v11 + 8));
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1069LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v13);
      }
      v11 += 24LL;
    }
    while ( v11 - 8 != *((_QWORD *)&v25 + 1) );
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64)&v25);
  return 0LL;
}
