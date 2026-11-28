/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18039D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18010DD44 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e_____lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x180399A14 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6fe95fbd0e57.c)
 *     ?GetUserOOBEExitReason@@YA?AW4UserOOBEExitReason@@XZ @ 0x18039B968 (-GetUserOOBEExitReason@@YA-AW4UserOOBEExitReason@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  int UserOOBEExitReason; // eax
  void *v3; // rdx
  int v4; // esi
  char v5; // bl
  void *v6; // rdx
  HWND WindowW; // rax
  DWORD CurrentThreadId; // edi
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+10h] BYREF
  UserOobeHostAppManager *v14; // [rsp+60h] [rbp+18h] BYREF

  UserOOBEExitReason = GetUserOOBEExitReason();
  v4 = UserOOBEExitReason;
  if ( UserOOBEExitReason )
  {
    if ( (unsigned int)(UserOOBEExitReason - 1) <= 1 )
LABEL_3:
      wil::details::SetEvent(*((wil::details **)this + 4), v3);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, (RTL_SRWLOCK *)this + 2);
    v5 = *((_BYTE *)this + 24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
    if ( v5 )
    {
      wil::AcquireSRWLockExclusive(&v13, (RTL_SRWLOCK *)this + 2);
      *((_BYTE *)this + 25) = 1;
      wil::details::SetEvent(*((wil::details **)this + 4), v6);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
      goto LABEL_13;
    }
    if ( *((_BYTE *)this + 200) )
      goto LABEL_3;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW || !GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      v14 = this;
      CurrentThreadId = GetCurrentThreadId();
      v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e_____lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
             (volatile signed __int32 **)&v13,
             &v14);
      v10 = *v9;
      *v9 = 0LL;
      v11 = (volatile signed __int32 *)v13;
      if ( v13 )
      {
        v13 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v11);
      }
      SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
      if ( v10 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
LABEL_13:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_3160cf87fdc033f1fabda1333f57d4e3_Traceguids, v4);
  return 0LL;
}
