/*
 * XREFs of ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCortanaSharedExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCortanaPositionerSelector@Cortana@TwinUI@@AEAPEAUIServiceProvider@@PEAVCortanaExperienceManagerNotification@@@wil@@YA?AV?$unique_ptr@VCortanaPositionerSelector@Cortana@TwinUI@@U?$default_delete@VCortanaPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@AEAPEAUIServiceProvider@@$$QEAPEAVCortanaExperienceManagerNotification@@@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??0CortanaExperienceManagerNotification@@QEAA@PEAVCortanaSharedExperienceManager@@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1CortanaPositionerSelector@Cortana@TwinUI@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@V?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaSharedExperienceManager::RuntimeClassInitialize(
        CortanaSharedExperienceManager *this,
        struct IServiceProvider *a2)
{
  CortanaExperienceManagerNotification *v4; // rbx
  TwinUI::Cortana::CortanaPositionerSelector *v5; // rax
  __int64 v6; // rdi
  __int64 *v7; // rax
  TwinUI::Cortana::CortanaPositionerSelector *v8; // rbx
  void **v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  TwinUI::Cortana::CortanaPositionerSelector *v14; // [rsp+50h] [rbp+30h] BYREF
  void *v15; // [rsp+58h] [rbp+38h] BYREF
  CortanaExperienceManagerNotification *v16; // [rsp+60h] [rbp+40h]
  CortanaExperienceManagerNotification *v17; // [rsp+68h] [rbp+48h] BYREF

  v15 = a2;
  v4 = 0LL;
  v16 = 0LL;
  v5 = (TwinUI::Cortana::CortanaPositionerSelector *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v4 = CortanaExperienceManagerNotification::CortanaExperienceManagerNotification(v5, this);
    v16 = v4;
    v14 = 0LL;
    v6 = (__int64)v4;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v14);
  v17 = v4;
  v7 = wil::make_unique_nothrow<TwinUI::Cortana::CortanaPositionerSelector,IServiceProvider * &,CortanaExperienceManagerNotification *>(
         &v14,
         (__int64 *)&v15,
         &v17);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v15, v7);
  v8 = v14;
  v14 = 0LL;
  if ( v8 )
  {
    TwinUI::Cortana::CortanaPositionerSelector::~CortanaPositionerSelector(v8);
    operator delete(v8, (const struct std::nothrow_t *)0x30);
  }
  v9 = (void **)wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
                  &v17,
                  (__int64 *)&v15);
  v10 = CortanaSharedExperienceManager::RuntimeClassInitialize(
          this,
          (__int64)a2,
          (__int64 (__fastcall ***)(_QWORD, GUID *, char *))((v6 + 8) & -(__int64)(v6 != 0)),
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( v15 )
    {
      operator delete(v15, (const struct std::nothrow_t *)8);
    }
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Release(v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    if ( v15 )
    {
      operator delete(v15, (const struct std::nothrow_t *)8);
    }
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Release(v6);
    }
    return v11;
  }
}
