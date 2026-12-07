/*
 * XREFs of ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIXamlSnapAssistViewHostInternal@@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@ABI@@U5@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIXamlSnapAssistViewHostInternal@@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@ABI@@U5@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMultitaskingViewManager::GetMultitaskingView(__int64 a1, int a2, _DWORD *a3, _QWORD *a4)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // r13d
  _QWORD **v8; // rcx
  char v9; // r15
  unsigned __int64 v10; // r12
  __int64 v11; // rdi
  int MTVHostType; // eax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 (__fastcall *v16)(__int64, _DWORD *, _QWORD *); // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20[2]; // [rsp+20h] [rbp-28h] BYREF
  int v21; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  int v23; // [rsp+90h] [rbp+48h] BYREF
  int v24; // [rsp+98h] [rbp+50h]
  _DWORD *v25; // [rsp+A0h] [rbp+58h]
  _QWORD *v26; // [rsp+A8h] [rbp+60h]

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)((a1 + 40) & -(__int64)(a1 != 0));
  v20[1] = (__int64)v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v21 = v7;
  *a4 = 0LL;
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  v8 = 0LL;
  v20[0] = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  while ( v10 < *(_QWORD *)(a1 + 296) )
  {
    if ( v9 )
    {
      goto LABEL_14;
    }
    MTVHostType = CMultitaskingViewManager::s_GetMTVHostType(*(__int64 **)(v11 + *(_QWORD *)(a1 + 288)));
    if ( (v24 & MTVHostType) != 0
      && (v14 = *(_QWORD *)(v11 + *(_QWORD *)(a1 + 288)),
          v23 = 0,
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v23),
          v23) )
    {
      v9 = 1;
      v15 = (__int64 *)(v11 + *(_QWORD *)(a1 + 288));
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalAddRef(v15);
      v8 = (_QWORD **)*v15;
      v20[0] = *v15;
    }
    else
    {
      v8 = (_QWORD **)v20[0];
    }
    ++v10;
    v11 += 16LL;
  }
  if ( !v9 )
  {
    if ( v8 )
    {
      v20[0] = 0LL;
      ((void (__fastcall *)(_QWORD **))(*v8)[2])(v8);
    }
    if ( v7 >= 0 )
    {
      LeaveCriticalSection(v6);
    }
    return 2147647531LL;
  }
LABEL_14:
  v16 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v8;
  if ( v16 == Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IXamlSnapAssistViewHostInternal,ABI::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost,IXamlSnapAssistViewHostInternal,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>> )
  {
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IXamlSnapAssistViewHostInternal,ABI::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost,IXamlSnapAssistViewHostInternal,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>>(
            (__int64)v8,
            v25,
            v26);
  }
  else
  {
    v17 = v16((__int64)v8, v25, v26);
  }
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      489LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)v17);
  }
  v19 = v20[0];
  if ( v20[0] )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v7 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
  return v18;
}
