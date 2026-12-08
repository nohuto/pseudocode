/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a3,
        char *a4,
        HWND *a5,
        void **a6,
        void **a7)
{
  bool v11; // di
  __int64 (__fastcall *v12)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v13; // eax
  void *v14; // rbx
  unsigned __int16 **v15; // r8
  HWND v16; // rdi
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  __int64 **v19; // rcx
  __int64 *v20; // rdx
  __int64 (__fastcall *v21)(RTL_SRWLOCK *, HWND, struct GameConfigInfo *); // rax
  int v22; // eax
  char v23; // bl
  const unsigned __int16 *v24; // rax
  __int64 (__fastcall *v26)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v27; // eax
  void *v28; // rbx
  int (__fastcall *v29)(void *, __int64 *); // rdi
  __int64 v30; // rax
  char v31; // r15
  BroadcastDVRComponent *v32; // rcx
  __int64 v33; // rbx
  int (__fastcall *v34)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 *v35; // rax
  __int64 v36; // rbx
  int (__fastcall *v37)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 *v38; // rax
  __int64 v39; // rbx
  PCWSTR StringRawBuffer; // rax
  void **v41; // rbx
  void *v42; // rdi
  void *v43; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 (__fastcall *v47)(__int64 **, WCHAR *, struct GameConfigInfo *); // rax
  int IsGameFromAppId; // eax
  PCWSTR v49; // rax
  void *v50; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v52; // [rsp+50h] [rbp-30h] BYREF
  struct IUnknown v53; // [rsp+58h] [rbp-28h] BYREF
  void *v54; // [rsp+60h] [rbp-20h] BYREF
  void *v55; // [rsp+68h] [rbp-18h] BYREF
  void *v56[2]; // [rsp+70h] [rbp-10h] BYREF
  bool v57; // [rsp+D0h] [rbp+50h] BYREF
  HWND hwnd; // [rsp+D8h] [rbp+58h] BYREF

  v56[1] = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*a2)[1])(a2);
  }
  v55 = 0LL;
  hwnd = 0LL;
  v56[0] = 0LL;
  v11 = 0;
  *(_WORD *)a3 = 0;
  *(_BYTE *)(a3 + 2) = 0;
  *a4 = 0;
  v12 = **a2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((CWin32ApplicationView **)&v55);
  if ( v12 == CWin32ApplicationView::QueryInterface )
  {
    v13 = CWin32ApplicationView::QueryInterface(
            (CWin32ApplicationView *)a2,
            &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
            &v55);
  }
  else
  {
    v13 = v12((CWin32ApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v55);
  }
  if ( v13 >= 0 )
  {
    v14 = 0LL;
    pv = 0LL;
    if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)v55 + 24LL))(v55, &hwnd) >= 0 )
    {
      v16 = hwnd;
      Ancestor = GetAncestor(hwnd, 2u);
      if ( Ancestor )
      {
        v16 = Ancestor;
      }
      v56[0] = v16;
      v11 = 0;
    }
    if ( !*(_QWORD *)(a1 + 256) )
    {
      goto LABEL_15;
    }
    pv = 0LL;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((CallerIdentity *)hwnd, &pv, v15);
    v19 = *(__int64 ***)(a1 + 256);
    v20 = *v19;
    if ( ImmersiveAppIdFromWindow >= 0 )
    {
      v11 = 1;
      v47 = (__int64 (__fastcall *)(__int64 **, WCHAR *, struct GameConfigInfo *))v20[5];
      v14 = pv;
      if ( v47 == IsGameManager::IsGameFromAppId )
      {
        IsGameFromAppId = IsGameManager::IsGameFromAppId(v19, (WCHAR *)pv, (struct GameConfigInfo *)a3);
      }
      else
      {
        IsGameFromAppId = v47(v19, (WCHAR *)pv, (struct GameConfigInfo *)a3);
      }
      if ( IsGameFromAppId < 0 )
      {
        *(_BYTE *)a3 = 0;
      }
      if ( a7 != &pv )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          a7,
          v14);
        v14 = 0LL;
      }
      goto LABEL_16;
    }
    v21 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct GameConfigInfo *))v20[4];
    v22 = v21 == IsGameManager::IsWin32GameFromHwnd
        ? IsGameManager::IsWin32GameFromHwnd((RTL_SRWLOCK *)v19, hwnd, (struct GameConfigInfo *)a3)
        : v21((RTL_SRWLOCK *)v19, hwnd, (struct GameConfigInfo *)a3);
    v14 = pv;
    if ( v22 < 0 )
    {
LABEL_15:
      *(_BYTE *)a3 = 0;
    }
LABEL_16:
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
    goto LABEL_18;
  }
  v54 = 0LL;
  v52 = 0LL;
  v53.lpVtbl = 0LL;
  v26 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v54);
  if ( v26 == CWin32ApplicationView::QueryInterface )
  {
    v27 = CWin32ApplicationView::QueryInterface(
            (CWin32ApplicationView *)a2,
            &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
            &v54);
  }
  else
  {
    v27 = v26((CWin32ApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v54);
  }
  if ( v27 >= 0 )
  {
    v28 = v54;
    v29 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v54 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
    if ( v29(v28, (__int64 *)&v52) < 0 )
    {
LABEL_39:
      v11 = 0;
      goto LABEL_40;
    }
    v50 = 0LL;
    v30 = *v52;
    v50 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, void **))(v30 + 32))(v52, &v50) < 0 )
    {
      goto LABEL_63;
    }
    v31 = 1;
    *(_BYTE *)(a3 + 3) = 1;
    v32 = *(BroadcastDVRComponent **)(a1 + 256);
    if ( !v32
      || (*(int (__fastcall **)(BroadcastDVRComponent *, void *, __int64))(*(_QWORD *)v32 + 40LL))(v32, v50, a3) < 0 )
    {
      *(_BYTE *)a3 = 0;
    }
    v57 = 0;
    if ( (int)BroadcastDVRComponent::IsExpandedResources(v32, (struct IApplicationView *)a2, &v57) >= 0 && v57 )
    {
      *(_BYTE *)a3 = 1;
    }
    v33 = (__int64)v52;
    v34 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*v52 + 24);
    v35 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v53);
    if ( v34(v33, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v35) >= 0 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *, HWND *))v53.lpVtbl->QueryInterface + 4))(v53.lpVtbl, &hwnd);
    }
    v36 = (__int64)v52;
    v37 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*v52 + 24);
    v38 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v53);
    if ( v37(v36, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v38) >= 0 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *, void **))v53.lpVtbl->QueryInterface + 4))(v53.lpVtbl, v56);
    }
    v39 = (__int64)v50;
    if ( v50 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !(unsigned int)_o__wcsicmp((__int64)StringRawBuffer, v39) )
      {
        goto LABEL_33;
      }
      v39 = (__int64)v50;
    }
    v49 = WindowsGetStringRawBuffer(qword_18095BD70, 0LL);
    if ( (unsigned int)_o__wcsicmp((__int64)v49, v39) )
    {
      v31 = 0;
    }
LABEL_33:
    *a4 = v31;
    v41 = a7;
    if ( a7 != &v50 )
    {
      v42 = v50;
      if ( *a7 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a7);
      }
      *v41 = v42;
      v43 = 0LL;
      v50 = 0LL;
      goto LABEL_37;
    }
LABEL_63:
    v43 = v50;
LABEL_37:
    if ( v43 )
    {
      CoTaskMemFree(v43);
    }
    goto LABEL_39;
  }
LABEL_40:
  lpVtbl = v53.lpVtbl;
  if ( v53.lpVtbl )
  {
    v53.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  v45 = (__int64)v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v46 + 16LL))(v46);
  }
LABEL_18:
  *a6 = v56[0];
  *a5 = hwnd;
  v23 = *a4;
  v24 = WindowsGetStringRawBuffer(*(HSTRING *)(a3 + 32), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v56[0],
    *(_BYTE *)a3,
    *(_BYTE *)(a3 + 1),
    *(_BYTE *)(a3 + 3),
    v24,
    v23,
    v11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((CWin32ApplicationView **)&v55);
  return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*a2)[2])(a2);
}
