/*
 * XREFs of ?CreateRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?CreateRemoteDesktop@CVirtualDesktopManager@@WBI@EAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIRemoteSessionWindowManager@Shell@Internal@Windows@@P83456@EAAJPEAU?$IEventHandler@PEAVRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Foundation@6@PEAUEventRegistrationToken@@@ZP83456@EAAJU9@@ZPEAU786@@details@wil@@YA?AV?$unique_winrt_event_token@UIRemoteSessionWindowManager@Shell@Internal@Windows@@@1@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@P83456@EAAJPEAU?$IEventHandler@PEAVRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Foundation@6@PEAUEventRegistrationToken@@@ZP83456@EAAJU9@@Z1@Z
 *     ??$MakeAgileCallback@U?$IEventHandler@PEAVRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Foundation@Windows@@PEAVCVirtualDesktopManager@@P84@EAAJPEAUIInspectable@@PEAUIRemoteDesktopConnectedEventArgs@Shell@Internal@3@@Z@wil@@YA?AV?$ComPtr@U?$IEventHandler@PEAVRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCVirtualDesktopManager@@$$QEAP84@EAAJPEAUIInspectable@@PEAUIRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Z@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_winrt_event_token@UIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?reset@?$unique_winrt_event_token@UIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::CreateRemoteDesktop(
        CVirtualDesktopManager *this,
        HSTRING a2,
        struct IVirtualDesktop **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, HSTRING, struct IVirtualDesktop **); // rbx
  int v13; // eax
  struct IVirtualDesktop *v14; // rax
  __int64 *v15; // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  __int64 v17; // r9
  __int64 *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v25[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v26[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  char v28; // [rsp+A0h] [rbp+30h] BYREF
  struct IVirtualDesktop *v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+48h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19), v25);
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( *((_DWORD *)this + 49) )
  {
    v6 = -2147019873;
    v7 = 2147947423LL;
    v8 = 281LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v7);
    goto LABEL_19;
  }
  v28 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 56LL))(*((_QWORD *)this + 27), &v28);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 287LL;
    goto LABEL_7;
  }
  LOBYTE(v10) = v28 != 0;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 128LL))(*((_QWORD *)this + 12), v10);
  v29 = 0LL;
  v11 = *((_QWORD *)this + 12);
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IVirtualDesktop **))(*(_QWORD *)v11 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v13 = v12(v11, a2, &v29);
  v6 = v13;
  if ( v13 >= 0 )
  {
    if ( a3 )
    {
      v14 = v29;
      v29 = 0LL;
      *a3 = v14;
    }
    v15 = (__int64 *)((char *)this + 272);
    if ( !*((_QWORD *)this + 34) && !v28 )
    {
      *(_QWORD *)&v24 = CVirtualDesktopManager::OnRemoteDesktopConnected;
      DWORD2(v24) = 0;
      v26[0] = v24;
      *(_QWORD *)&v24 = (char *)this - 8;
      wil::MakeAgileCallback<Windows::Foundation::IEventHandler<Windows::Internal::Shell::RemoteDesktopConnectedEventArgs *>,CVirtualDesktopManager *,long (CVirtualDesktopManager::*)(IInspectable *,Windows::Internal::Shell::IRemoteDesktopConnectedEventArgs *)>(
        &v30,
        (__int64 *)&v24,
        v26);
      v18 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::Internal::Shell::IRemoteSessionWindowManager,long (Windows::Internal::Shell::IRemoteSessionWindowManager::*)(Windows::Foundation::IEventHandler<Windows::Internal::Shell::RemoteDesktopConnectedEventArgs *> *,EventRegistrationToken *),long (Windows::Internal::Shell::IRemoteSessionWindowManager::*)(EventRegistrationToken),Windows::Foundation::IEventHandler<Windows::Internal::Shell::RemoteDesktopConnectedEventArgs *> *>(
              v26,
              *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 27),
              v16,
              v17,
              v30);
      if ( v15 != v18 )
      {
        wil::unique_winrt_event_token<Windows::Internal::Shell::IRemoteSessionWindowManager>::reset((__int64)v15);
        v19 = *v15;
        *v15 = *v18;
        *v18 = v19;
        v20 = v15[1];
        v15[1] = 0LL;
        *(_QWORD *)&v24 = v20;
        wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
          v15 + 1,
          v18 + 1);
        wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
          v18 + 1,
          (__int64 *)&v24);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
        v21 = v15[2];
        v15[2] = v18[2];
        v18[2] = v21;
      }
      wil::unique_winrt_event_token<Windows::Internal::Shell::IRemoteSessionWindowManager>::~unique_winrt_event_token<Windows::Internal::Shell::IRemoteSessionWindowManager>((__int64)v26);
      v22 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      291LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v25);
  return v6;
}
