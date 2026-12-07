/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  int v3; // r15d
  __int64 (__fastcall ***v6)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // rbx
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-19h] BYREF
  HANDLE v18; // [rsp+48h] [rbp-11h] BYREF
  HWND v19; // [rsp+50h] [rbp-9h] BYREF
  struct BroadcastDVRActiveAppInfo *v20; // [rsp+58h] [rbp-1h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp+7h]
  __int16 v22; // [rsp+68h] [rbp+Fh] BYREF
  int v23; // [rsp+6Bh] [rbp+12h]
  int v24; // [rsp+70h] [rbp+17h]
  __int64 v25; // [rsp+78h] [rbp+1Fh]
  __int64 v26; // [rsp+80h] [rbp+27h]
  HSTRING v27; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 dwProcessId; // [rsp+C0h] [rbp+67h] BYREF
  __int64 (__fastcall ***v30)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a3;
  v6 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 38);
  v30 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v20, (_QWORD *)this + 39);
  v7 = v20;
  if ( v20 && *((_BYTE *)v20 + 16) && (*(HWND *)v20 == hWnd || *((HWND *)v20 + 1) == hWnd) )
  {
LABEL_10:
    *((_DWORD *)v7 + 6) = 2 * v3 + 1;
    if ( (_BYTE)v3 )
    {
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      LOBYTE(dwProcessId) = 0;
      v17 = 0LL;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (__int64)this,
        v6,
        (__int64)&v22,
        (char *)&dwProcessId,
        &v19,
        &v18,
        (void **)&v17);
      v10 = GameConfigInfo::CopyTo((GameConfigInfo *)&v22, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2789LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v10);
      }
      BroadcastDVRComponent::EvaluateAppForGameMode(this, (struct IApplicationView *)v6, (HWND *)v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
      Windows::Internal::String::~String(&v27);
      goto LABEL_24;
    }
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId);
    if ( !(_DWORD)dwProcessId )
    {
      goto LABEL_24;
    }
    v17 = 0LL;
    v18 = OpenProcess(0x1000u, 0, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)&v17,
      &v18);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
    v12 = v17;
    if ( !v17 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB02,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v11);
      goto LABEL_23;
    }
    v13 = RmGameModeDisableForRegisteredProcess(v17);
    v15 = retaddr;
    if ( v13 >= 0 )
    {
      v13 = RmGameModeUnregisterProcess(v12);
      v15 = retaddr;
      if ( v13 >= 0 )
      {
        *((_DWORD *)this + 114) = 0;
        std::vector<Windows::Internal::String>::clear((__int64)this + 352);
        goto LABEL_23;
      }
      v16 = 2808LL;
    }
    else
    {
      v16 = 2804LL;
    }
    wil::details::in1diag3::_Log_NtStatus(v15, (void *)v16, v14, (const char *)(unsigned int)v13);
LABEL_23:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v17);
    goto LABEL_24;
  }
  v8 = **((_QWORD **)this + 33);
  dwProcessId = v8;
  while ( v8 != *((_QWORD *)this + 33) )
  {
    v9 = (_QWORD *)(v8 + 32);
    std::shared_ptr<FlyoutView>::operator=(&v20, (_QWORD *)(v8 + 40));
    v7 = v20;
    if ( *(HWND *)v20 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v30, v9);
      v6 = v30;
      goto LABEL_10;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&dwProcessId);
    v8 = dwProcessId;
  }
LABEL_24:
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
}
