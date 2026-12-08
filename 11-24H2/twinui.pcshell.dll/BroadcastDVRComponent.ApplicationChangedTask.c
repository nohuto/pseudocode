/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run
 * Callees:
 *     ??$?4$$T$$T$0A@@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z
 *     ??$?4U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@$0A@@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@1@V21@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  struct IApplicationView *v4; // rbx
  struct IApplicationView *v5; // rdi
  __int64 v6; // rax
  bool v7; // r13
  __int64 v8; // r12
  std::_Ref_count_base *v9; // r15
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 (__fastcall *v12)(CWin32ApplicationView *, struct _GUID *, void **); // rsi
  int v13; // eax
  void *v14; // rbx
  int (__fastcall *v15)(void *, __int64 *); // rsi
  __int64 v16; // rsi
  int (__fastcall *v17)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v18; // rax
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v20; // rcx
  int (__fastcall *v21)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v22; // rax
  __int64 *v23; // rax
  struct BroadcastDVRActiveAppInfo *v24; // rbx
  int v25; // r10d
  char v26; // dl
  int v27; // ecx
  int v28; // r8d
  int v29; // edx
  int v30; // ecx
  unsigned int v31; // r9d
  __int64 *v32; // rsi
  __int64 v33; // r12
  void *v34; // rbx
  int (__fastcall *v35)(void *, __int64 *); // rdi
  struct BroadcastDVRActiveAppInfo *v36; // rbx
  char v37; // cl
  int v38; // r10d
  _BOOL8 v39; // rax
  int v40; // ecx
  int v41; // edx
  int v42; // r8d
  int v43; // ecx
  unsigned int v44; // r9d
  __int64 v45; // [rsp+30h] [rbp-39h] BYREF
  void *v46; // [rsp+38h] [rbp-31h] BYREF
  struct IUnknown v47; // [rsp+40h] [rbp-29h] BYREF
  struct IApplicationView *v48; // [rsp+48h] [rbp-21h] BYREF
  struct BroadcastDVRActiveAppInfo *v49; // [rsp+50h] [rbp-19h] BYREF
  std::_Ref_count_base *v50; // [rsp+58h] [rbp-11h]
  __int64 *v51; // [rsp+60h] [rbp-9h] BYREF
  __int64 v52[11]; // [rsp+68h] [rbp-1h] BYREF
  __int64 *v53; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v54; // [rsp+D8h] [rbp+6Fh]
  int v55; // [rsp+E0h] [rbp+77h]
  int v56; // [rsp+E8h] [rbp+7Fh] BYREF

  v55 = a3;
  v54 = a2;
  v46 = 0LL;
  v45 = 0LL;
  v4 = *(struct IApplicationView **)(a1 + 304);
  v5 = v4;
  v48 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v6 = *(_QWORD *)(a1 + 320);
  v7 = 1;
  if ( v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
    v5 = v48;
  }
  v8 = *(_QWORD *)(a1 + 312);
  v49 = (struct BroadcastDVRActiveAppInfo *)v8;
  v9 = *(std::_Ref_count_base **)(a1 + 320);
  v50 = v9;
  v56 = 0;
  if ( v4
    && ((v12 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v5,
         Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46),
         v12 != CWin32ApplicationView::QueryInterface)
      ? (v13 = v12(v4, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v46))
      : (v13 = CWin32ApplicationView::QueryInterface(v4, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v46)),
        v13 >= 0
     && (v14 = v46,
         v15 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v46 + 24LL),
         Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45),
         v15(v14, &v45) >= 0)
     && (v16 = v54, (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v45 + 104LL))(v45, v54, &v56) >= 0)
     && v56) )
  {
    if ( v55 == 8 )
    {
      v51 = 0LL;
      v47.lpVtbl = 0LL;
      v17 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
      v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v47);
      if ( v17(v16, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v18) >= 0
        && (*((int (__fastcall **)(IUnknownVtbl *, __int64 **))v47.lpVtbl->QueryInterface + 4))(v47.lpVtbl, &v51) >= 0
        && v8
        && v51 != *(__int64 **)v8 )
      {
        *(_QWORD *)v8 = v51;
        v21 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
        v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v47);
        if ( v21(v16, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v22) >= 0 )
        {
          v53 = 0LL;
          (*((void (__fastcall **)(IUnknownVtbl *, __int64 **))v47.lpVtbl->QueryInterface + 4))(v47.lpVtbl, &v53);
          *(_QWORD *)(v8 + 8) = v53;
        }
        if ( *(_BYTE *)(v8 + 16) )
        {
          v23 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                  v52,
                  (__int64 *)&v48,
                  (__int64 *)&v49);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>,0>(
            (__int64 *)(a1 + 280),
            v23);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v52);
          v24 = v49;
          v25 = *((_DWORD *)v49 + 14);
          LOBYTE(v53) = (v25 & 2) != 0;
          v26 = *((_BYTE *)v49 + 16);
          if ( !v26 || (v25 & 2) != 0 )
          {
            v7 = 0;
          }
          v27 = (v26 != 0) | 0x40;
          if ( !*((_BYTE *)v49 + 18) )
          {
            v27 = v26 != 0;
          }
          v28 = v27 | 2;
          if ( (v25 & 8) == 0 )
          {
            v28 = v27;
          }
          v29 = v28 | 4;
          if ( (v25 & 0x10) == 0 )
          {
            v29 = v28;
          }
          v30 = v29 | 8;
          if ( (v25 & 0x20) == 0 )
          {
            v30 = v29;
          }
          v31 = v30 | 0x10;
          if ( (*((_BYTE *)v49 + 56) & 0x40) == 0 )
          {
            v31 = v30;
          }
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2, v49, v31, v7, &v53);
          if ( (_BYTE)v53 )
          {
            *((_DWORD *)v24 + 14) |= 2u;
          }
          v5 = v48;
          BroadcastDVRComponent::EvaluateAppForGameMode((BroadcastDVRComponent *)a1, v48, (HWND *)v24);
          if ( (*((_DWORD *)v24 + 14) & 0x104) == 0 )
          {
            BroadcastDVRComponent::AddGameToMruList((BroadcastDVRComponent *)a1, v24);
          }
          v9 = v50;
        }
      }
      lpVtbl = v47.lpVtbl;
      if ( v47.lpVtbl )
      {
        v47.lpVtbl = 0LL;
        (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
      }
    }
    else if ( v55 == 6 )
    {
      v32 = **(__int64 ***)(a1 + 264);
      v53 = v32;
      v33 = v54;
      while ( 1 )
      {
        if ( v32 == *(__int64 **)(a1 + 264) )
        {
          v5 = v48;
          goto LABEL_28;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v48, v32 + 4);
        if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v48, &v46) >= 0 )
        {
          LODWORD(v47.lpVtbl) = 0;
          v34 = v46;
          v35 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v46 + 24LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
          if ( v35(v34, &v45) >= 0
            && (*(int (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v45 + 104LL))(v45, v33, &v47) >= 0
            && LODWORD(v47.lpVtbl) )
          {
            break;
          }
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v53);
        v32 = v53;
      }
      std::shared_ptr<FlyoutView>::operator=(&v49, v32 + 5);
      v36 = v49;
      if ( *(_QWORD *)v49 )
      {
        v37 = *((_BYTE *)v49 + 16);
        if ( v37 || (*((_BYTE *)v49 + 56) & 2) != 0 )
        {
          v38 = *((_DWORD *)v49 + 14);
          LOBYTE(v53) = (v38 & 2) != 0;
          v39 = v37 != 0;
          v40 = (v37 != 0) | 0x40;
          if ( !*((_BYTE *)v49 + 18) )
          {
            v40 = v39;
          }
          v41 = v40 | 2;
          if ( (v38 & 8) == 0 )
          {
            v41 = v40;
          }
          v42 = v41 | 4;
          if ( (v38 & 0x10) == 0 )
          {
            v42 = v41;
          }
          v43 = v42 | 8;
          if ( (v38 & 0x20) == 0 )
          {
            v43 = v42;
          }
          v44 = v43 | 0x10;
          if ( (v38 & 0x40) == 0 )
          {
            v44 = v43;
          }
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1, v49, v44, 0, &v53);
        }
      }
      v5 = v48;
      if ( v48 == *(struct IApplicationView **)(a1 + 280) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t,0>((__int64 *)(a1 + 280));
      }
      if ( v5 == *(struct IApplicationView **)(a1 + 304) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t,0>((__int64 *)(a1 + 304));
      }
      if ( *((_BYTE *)v36 + 20) )
      {
        --*(_DWORD *)(a1 + 460);
      }
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>>,0>(
        (_QWORD *)(a1 + 264),
        &v51,
        v32);
      v9 = v50;
    }
LABEL_28:
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v20 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  else
  {
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v10 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
