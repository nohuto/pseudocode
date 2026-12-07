/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_____lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  __int64 v8; // rdx
  TabletModeHelpers *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r9d
  int v12; // eax
  int CallbackArray; // eax
  unsigned int v14; // esi
  volatile signed __int32 **v15; // rax
  __int64 v16; // rbx
  volatile signed __int32 *v17; // rcx
  int v18; // esi
  volatile signed __int32 *v19; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v20[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IObjectArray *v21; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IObjectArray *v24; // [rsp+88h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 704) )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      589LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return v6;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 760) = a3;
    if ( a2 == 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"TabletModeActivated",
        1);
    }
    if ( a3 == 4
      && TabletModeHelpers::HasConvertibleSlateModeChanged(v9, v8, v10, v11)
      && !GetSystemMetrics(8195)
      && a2 != 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"ExitedTabletModeWhileCSMActive",
        1);
    }
    v12 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        610LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v12);
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 624), &v24);
    v6 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        613LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      return v6;
    }
    v19 = (volatile signed __int32 *)a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
    v20[0] = a2;
    v20[1] = a3;
    v21 = v24;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
    v22 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    v14 = *(_DWORD *)(a1 + 224);
    v15 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_____lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___(
            &v19,
            v20);
    v16 = (__int64)*v15;
    *v15 = 0LL;
    v17 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v17);
    }
    v18 = SHTaskPoolQueueTask(3LL, 2LL, v14, 0LL, v16, 0LL);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_((__int64)v20);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        639LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      v6 = v18;
      goto LABEL_23;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  }
  return 0LL;
}
