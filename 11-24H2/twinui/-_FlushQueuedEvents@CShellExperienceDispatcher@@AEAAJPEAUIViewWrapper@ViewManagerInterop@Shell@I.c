/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180120414
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FE78 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18009E6E4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180030840 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BE0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800BA65C (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x18010E55C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18011F288 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x1801206D4 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180120758 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // r15
  RTL_SRWLOCK *v4; // r14
  _QWORD *Ptr; // rbx
  _QWORD *v6; // rdi
  RTL_SRWLOCK *v7; // r13
  _QWORD *v8; // r12
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-88h]
  _QWORD *v17; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-78h]
  RTL_SRWLOCK *v21; // [rsp+48h] [rbp-70h]
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp-68h]
  RTL_SRWLOCK *v24; // [rsp+58h] [rbp-60h] BYREF
  __int128 v25; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  CShellExperienceDispatcher *v28; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [rsp+C8h] [rbp+10h]
  _QWORD *v30; // [rsp+D0h] [rbp+18h]
  _QWORD *v31; // [rsp+D8h] [rbp+20h]

  v29 = a2;
  v28 = this;
  v2 = (RTL_SRWLOCK *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v15 = v3;
  v25 = 0LL;
  v26 = 0LL;
  wil::AcquireSRWLockExclusive(&v24, v2 + 38);
  v4 = v2 + 33;
  v19 = v2 + 33;
  v23 = v2 + 33;
  Ptr = v2[33].Ptr;
  v30 = Ptr;
  v6 = Ptr;
  v31 = Ptr;
  v7 = v2 + 34;
  v21 = v2 + 34;
  v8 = v2[34].Ptr;
  v17 = v8;
  while ( v6 != v8 )
  {
    if ( *v6 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&v25, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x415,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          v9);
        v2 = (RTL_SRWLOCK *)v28;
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
      Ptr += 3;
      v30 = Ptr;
      PendingQueuedEvent::operator=(v10, v6);
    }
    v6 += 3;
    v31 = v6;
  }
  std::vector<PendingQueuedEvent>::erase(v23, &v28, Ptr, v7->Ptr);
  if ( v4->Ptr == v4[1].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
  {
    v11 = v25 + 8;
    v12 = (__int64)v29;
    do
    {
      v13 = CShellExperienceDispatcher::_NotifyListener((__int64)v2, v12, 2, *(HSTRING *)v11, *(_QWORD *)(v11 + 8));
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x42D,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v13);
      v11 += 24LL;
    }
    while ( v11 - 8 != *((_QWORD *)&v25 + 1) );
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64)&v25);
  return 0LL;
}
