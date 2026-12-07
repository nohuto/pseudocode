/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v6; // r15
  struct IApplicationView **v7; // rsi
  __int64 v8; // rdi
  int v9; // edx
  struct wil::details::IFailureCallback *v10; // rax
  int v11; // edx
  int v12; // r13d
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, int *); // rsi
  __int64 (__fastcall *v18)(_QWORD, GUID *, int *); // rdi
  int v19; // edi
  __int64 v20; // rdx
  int v21; // edx
  __int64 *v22; // rcx
  __int64 v23; // rdi
  int v24; // eax
  struct IInAppBackHandlerNotifications *v25; // rdx
  int v26; // eax
  int v27[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v28[42]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v29[42]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v2 = a1 - 88;
  if ( *(_DWORD *)(a1 + 456) <= 1u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      245LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 544);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 544));
  v7 = (struct IApplicationView **)(a1 + 536);
  v8 = *(_QWORD *)(a1 + 536);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"HandlingInvocation");
  v9 = *(_DWORD *)(a1 + 464);
  v28[0] = (volatile signed __int32 *)&BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity((__int64)v28, v9, v8, a2);
  if ( *(_BYTE *)(a1 + 460) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v28);
    v22 = (__int64 *)v28;
    goto LABEL_46;
  }
  v10 = BackTelemetry::HandlingInvocation::TransferToMember((__int64)v28, (struct wil::details::IFailureCallback *)v29);
  BackTelemetry::HandlingInvocation::operator=(a1 + 96, (__int64)v10);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v29);
  v11 = *(_DWORD *)(a1 + 464);
  *(_BYTE *)(a1 + 460) = 1;
  v12 = *(_DWORD *)(a1 + 456);
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96, v11);
      v13 = *(_DWORD *)(a1 + 464);
      v14 = 0;
      if ( v13 == 2 )
      {
        if ( *(_DWORD *)(a1 + 456) != 2 || *(_QWORD *)(a1 + 64) )
        {
          goto LABEL_13;
        }
        v14 = 2;
      }
      else
      {
        if ( v13 != 5 )
        {
          goto LABEL_13;
        }
        v15 = *(_QWORD *)(a1 + 64);
        if ( v15 >= 2 )
        {
          v16 = *(_QWORD *)(a1 + 56);
          if ( !*(_DWORD *)(v16 + 24 * v15 - 16) && *(_DWORD *)(v16 + 24 * v15 - 40) == 1 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v16 + 24 * v15 - 48) + 80LL))(
                    *(_QWORD *)(v16 + 24 * v15 - 48),
                    5LL) == 2;
          }
        }
        if ( !v14 )
        {
          goto LABEL_13;
        }
      }
      v21 = *(_DWORD *)(a1 + 464);
      if ( v21 == 2 )
      {
        if ( v14 == 2 )
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_22:
          BackTracker::ResetInAppBackState((BackTracker *)v2);
          v22 = (__int64 *)(v2 + 184);
          *(_BYTE *)(v2 + 548) = 0;
LABEL_46:
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
          goto LABEL_47;
        }
      }
      else if ( v21 == 5 && v14 == 1 )
      {
        BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(a1 + 96, 5, 1);
        *(_QWORD *)v27 = *(_QWORD *)(a1 + 480);
        v23 = *(_QWORD *)v27;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v27);
        v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, 13LL, 4LL);
        v19 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            284LL,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
          goto LABEL_27;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
        goto LABEL_22;
      }
LABEL_13:
      v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1 + 488);
      *(_QWORD *)v27 = 0LL;
      v18 = **v17;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v27);
      v19 = v18(v17, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5, v27);
      if ( v19 < 0 )
      {
        v20 = 296LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v27);
LABEL_27:
        BackTracker::ResetInAppBackState((BackTracker *)v2);
        *(_BYTE *)(v2 + 548) = 0;
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)(v2 + 184));
        BackTelemetry::HandlingInvocation::~HandlingInvocation(v28);
        if ( v6 )
        {
          LeaveCriticalSection(v6);
        }
        return (unsigned int)v19;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v27 + 24LL))(
              *(_QWORD *)v27,
              *(unsigned int *)(a1 + 464));
      if ( v19 < 0 )
      {
        v20 = 297LL;
        goto LABEL_15;
      }
      BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96, *(_DWORD *)(a1 + 464));
      if ( *(_DWORD *)(a1 + 456) == 2 )
      {
        BackStack::HandleInAppBackOnTarget((BackStack *)(a1 + 56), *(_DWORD *)(a1 + 464));
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v27);
      goto LABEL_22;
    }
    if ( *v7 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 528), (_QWORD *)(a1 + 536));
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)(a1 + 96),
        *(struct IApplicationView **)(a1 + 528));
      if ( v2 )
      {
        v25 = (struct IInAppBackHandlerNotifications *)(a1 + 8);
      }
      else
      {
        v25 = 0LL;
      }
      if ( (int)TryBack(*(int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))(a1 + 528), v25) >= 0 )
      {
        goto LABEL_47;
      }
      BackTelemetry::HandlingInvocation::TryInAppFailed((BackTelemetry::HandlingInvocation *)(a1 + 96), *v7);
    }
  }
  if ( v12 != 2 )
  {
    goto LABEL_22;
  }
  BackTracker::ResetInAppBackState((BackTracker *)v2);
  v26 = BackTracker::InvokeSystemBack((BackTracker *)v2);
  v19 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      327LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_27;
  }
LABEL_47:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v28);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
