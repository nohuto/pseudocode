/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_@@@Z
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 *     ?_StartTimers@SettingsController@@AEAAJXZ
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___
 *     shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r15
  signed int v7; // esi
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  bool v10; // cl
  int v11; // edx
  __int64 *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+40h] [rbp-10h]
  int v22; // [rsp+44h] [rbp-Ch]
  SettingsController *v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize((__int64)this, (__int64)a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 184, (__int64)a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             (__int64)a2,
             ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      if ( v7 >= 0 )
      {
        v8 = StrToID((__int64)L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent((__int64)a2, v8);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0 ? 0x80004005 : 0;
      }
    }
  }
  v10 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v10;
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v11 == 1 )
    {
      if ( !v10 )
      {
        if ( (int)SettingsController::_StartTimers((void ***)this) >= 0 )
        {
          v21 = 0;
          v20[1] = SettingsController::OnDismissCommand;
          v22 = (unsigned __int64)SettingsController::OnDismissCommand >> 32;
          v20[0] = this;
          v12 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_,-1,IPopupWindow *>,_lambda_716d7977ff1ef4f8d6e99fc1ee82e789_>(
                  (__int64 *)&v23,
                  (__int64)v20);
          v14 = *v12;
          *v12 = 0LL;
          v15 = (__int64)v23;
          v25 = v14;
          if ( v23 )
          {
            v23 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
              v15,
              v13);
          }
          if ( v14
            && (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), v14) >= 0
            && (v16 = (__int64 *)((char *)this + 200),
                (int)shell::TaskScheduler::CreateInstance(&stru_180443A98, (struct TaskScheduler **)this + 25) >= 0)
            && (v17 = *v16,
                v24 = *((_QWORD *)a3 + 3),
                shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v17, &v24),
                (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (HSTRING_HEADER *)((char *)this + 136),
                       L"ms-windows-store:Review?PFN=%s",
                       *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (HSTRING_HEADER *)((char *)this + 160),
                      L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                      *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)this + 8);
            v18 = *v16;
            v23 = this;
            if ( (int)shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___(v18, &v23) < 0 )
            {
              CSafeElementProxy::Release(this);
            }
            *((_BYTE *)a2 + 240) = 0;
          }
          else
          {
            SettingsController::_StopTimers(this);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        }
        return (unsigned int)v7;
      }
    }
    else if ( !v11 )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    *((_QWORD *)a2 + 31) = *((_QWORD *)this + 16);
  }
  return (unsigned int)v7;
}
