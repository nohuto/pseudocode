/*
 * XREFs of ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callers:
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     _lambda_0ed677524a6dc3cf61a74a5bf9087e56_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationActivationHistory@@UIImmersiveWindowManager@@UIImmersiveMonitorNotification@@UIImmersiveWindowManagerInternal@@UIObjectProvider@@UIPresentedWindowOverride@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseVisibilityChanged@ObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@IEAAJE@Z
 *     ?Release@?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959_____lambda_4a1e629a3f6d640c418a20f257a85959___
 */

// Hidden C++ exception states: #wind=9
void __fastcall CImmersiveApp::_ScheduleApplicationNotifications(
        CImmersiveApp *this,
        const struct APP_CHANGE_INFO *const a2,
        unsigned __int64 a3)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  void *v8; // rcx
  struct IUnknown *v9; // rdi
  char v10; // al
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int Interface; // eax
  int v13; // ebx
  void *v14; // rcx
  volatile signed __int32 *v15; // rcx
  unsigned __int64 v16; // rdx
  const struct APP_CHANGE_INFO *v17; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  _BYTE *v20; // rax
  _BYTE *v21; // r15
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  const struct APP_CHANGE_INFO *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r13
  const struct std::nothrow_t *v27; // rdx
  _QWORD *v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  char v31; // bl
  unsigned int Ptr; // r14d
  volatile signed __int32 **v33; // rax
  __int64 v34; // rbx
  volatile signed __int32 *v35; // rcx
  void (*v36)(void); // rax
  __int64 (__fastcall *v37)(volatile signed __int32 *, const struct std::nothrow_t *); // rax
  __int64 v38; // rsi
  unsigned __int8 (__fastcall *v39)(CImmersiveApp *); // rax
  char *i; // rbx
  __int64 v41; // r8
  unsigned __int64 j; // rdx
  void *v43; // [rsp+30h] [rbp-40h] BYREF
  char v44; // [rsp+38h] [rbp-38h]
  volatile signed __int32 *v45[2]; // [rsp+40h] [rbp-30h] BYREF
  void *v46; // [rsp+50h] [rbp-20h]
  __int64 v47; // [rsp+58h] [rbp-18h]
  unsigned __int64 v48; // [rsp+60h] [rbp-10h] BYREF
  __int64 v49; // [rsp+68h] [rbp-8h] BYREF
  int v50; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp+58h] BYREF

  v6 = (RTL_SRWLOCK *)((char *)this + 48);
  v43 = 0LL;
  v50 = 2;
  v7 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this + 6) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
  if ( v7 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v6, &GUID_00000000_0000_0000_c000_000000000046, &v43);
  }
  else
  {
    v7(v6, &GUID_00000000_0000_0000_c000_000000000046, &v43);
  }
  v8 = v43;
  v9 = (struct IUnknown *)v43;
  v45[1] = (volatile signed __int32 *)v43;
  if ( v43 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 8LL))(v43);
    v8 = v43;
  }
  if ( v8 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 )
  {
    if ( *((_BYTE *)this + 792) )
    {
      if ( (*((_BYTE *)this + 568) & 1) != 0 )
      {
        if ( *((_QWORD *)this + 57) )
        {
          v23 = 0LL;
          v24 = a2;
          while ( v23 < a3 )
          {
            if ( *(_DWORD *)v24 == 8 )
            {
              goto LABEL_40;
            }
            ++v23;
            v24 = (const struct APP_CHANGE_INFO *)((char *)v24 + 16);
          }
        }
      }
      else
      {
LABEL_40:
        CImmersiveApp::_ClearForegroundBoostHintedProcess((void **)this);
        *((_BYTE *)this + 792) = 0;
      }
    }
    if ( BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
    {
      v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 14) + 392LL))((char *)this + 112);
      Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility::RaiseVisibilityChanged(
        (CImmersiveApp *)((char *)this + 128),
        v10 != 0);
      v50 = 0;
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v51 = 0LL;
      v45[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v45);
      v45[0] = 0LL;
      v43 = 0LL;
      QueryInterface = v9->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationActivationHistory,IImmersiveWindowManager,IImmersiveMonitorNotification,IImmersiveWindowManagerInternal,IObjectProvider,IPresentedWindowOverride>>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationActivationHistory,IImmersiveWindowManager,IImmersiveMonitorNotification,IImmersiveWindowManagerInternal,IObjectProvider,IPresentedWindowOverride>>::QueryInterface(
                      v9,
                      &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                      (__int64 *)&v43);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
                      v9,
                      &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                      &v43);
      }
      v13 = Interface;
      if ( Interface >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, SID *, GUID *, volatile signed __int32 **))(*(_QWORD *)v43 + 24LL))(
                v43,
                &SID_ImmersiveApplicationListeners,
                &GUID_747669b9_e53c_46ce_b0d5_6629c216fafc,
                v45);
      }
      v14 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v45[0] + 24LL))(v45[0], &v51);
      }
      v15 = v45[0];
      if ( v45[0] )
      {
        v45[0] = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v13 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 24LL))(v51, &v50) >= 0 && v50 )
      {
        v16 = a3;
        if ( a3 )
        {
          v17 = a2;
          v18 = a3;
          do
          {
            v16 += qword_18093B0F0[4 * *(int *)v17 + 2];
            v17 = (const struct APP_CHANGE_INFO *)((char *)v17 + 16);
            --v18;
          }
          while ( v18 );
        }
        v19 = 16 * v16;
        if ( !is_mul_ok(v16, 0x10uLL) )
        {
          v19 = -1LL;
        }
        v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
        v21 = v20;
        if ( v20 )
        {
          for ( i = v20; a3; --a3 )
          {
            *(_OWORD *)i = *(_OWORD *)a2;
            if ( *(_DWORD *)i != 6 && *(_DWORD *)i != 12 && !*((_QWORD *)i + 1) )
            {
              *((_QWORD *)i + 1) = CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp *)((char *)this + 288));
            }
            v38 = 4LL * *(int *)a2;
            if ( qword_18093B0F0[v38 + 1] )
            {
              v39 = (unsigned __int8 (__fastcall *)(CImmersiveApp *))qword_18093B0F0[v38 + 3];
              if ( !v39 || v39(this) )
              {
                v41 = *((_QWORD *)i + 1);
                for ( j = 0LL; j < qword_18093B0F0[v38 + 2]; ++j )
                {
                  i += 16;
                  *(_DWORD *)i = *(_DWORD *)(qword_18093B0F0[v38 + 1] + 4 * j);
                  *((_QWORD *)i + 1) = v41;
                }
              }
            }
            i += 16;
            a2 = (const struct APP_CHANGE_INFO *const)((char *)a2 + 16);
          }
          v25 = (i - v21) >> 4;
          v26 = v51;
          v46 = v21;
          v47 = v25;
          v48 = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
          v49 = v26;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v49);
          v28 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v28 )
          {
            v28[3] = 0LL;
            v28[4] = 0LL;
            v28[1] = v21;
            v28[2] = v25;
            v48 = 0LL;
            v29 = v28[3];
            if ( v29 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
            v28[3] = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
            v49 = 0LL;
            v30 = v28[4];
            if ( v30 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
            v28[4] = v26;
            v21 = 0LL;
            v46 = 0LL;
            v47 = 0LL;
            *v28 = &CRefCountedObject<APP_NOTIFICATION_DATA>::`vftable';
            *((_DWORD *)v28 + 10) = 0;
          }
          else
          {
            v28 = 0LL;
          }
          if ( v28 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v28 + 8LL))(v28);
            v31 = *((_BYTE *)this + 743);
            v43 = v28;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v43);
            v44 = v31;
            Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr;
            v33 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959_____lambda_4a1e629a3f6d640c418a20f257a85959___(
                    v45,
                    (__int64)&v43);
            v34 = (__int64)*v33;
            *v33 = 0LL;
            v35 = v45[0];
            if ( v45[0] )
            {
              v45[0] = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v35);
            }
            SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, v34, 0LL);
            if ( v34 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            }
            if ( v43 )
            {
              v36 = *(void (**)(void))(*(_QWORD *)v43 + 16LL);
              if ( (char *)v36 == (char *)CRefCountedObject<APP_NOTIFICATION_DATA>::Release )
              {
                CRefCountedObject<APP_NOTIFICATION_DATA>::Release((volatile signed __int32 *)v43, v27);
              }
              else
              {
                v36();
              }
            }
          }
          if ( v28 )
          {
            v37 = *(__int64 (__fastcall **)(volatile signed __int32 *, const struct std::nothrow_t *))(*v28 + 16LL);
            if ( v37 == CRefCountedObject<APP_NOTIFICATION_DATA>::Release )
            {
              CRefCountedObject<APP_NOTIFICATION_DATA>::Release((volatile signed __int32 *)v28, v27);
            }
            else
            {
              ((void (__fastcall *)(_QWORD *))v37)(v28);
            }
          }
          operator delete(v21, v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
        }
      }
      v22 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
  if ( v9 )
  {
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
}
