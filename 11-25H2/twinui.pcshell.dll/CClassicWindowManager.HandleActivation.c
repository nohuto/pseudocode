/*
 * XREFs of ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CClassicWindowManager::HandleActivation(_QWORD *a1, HWND a2, char a3)
{
  HWND v4; // rsi
  RTL_SRWLOCK *v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  __int64 v10; // r9
  const void **p_Ptr; // rbx
  HWND ShellWindow; // rax
  HWND v13; // r12
  __int64 v14; // rsi
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v16)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v17)(__int64, __int64, CClassicWindow **); // rax
  int v18; // eax
  bool (__fastcall *v19)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v21; // r12d
  CClassicWindow *v22; // rcx
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rdi
  void (__fastcall *v26)(__int64, HWND, GUID *, GUID *, CClassicWindow **); // rbx
  CClassicWindow *v27; // rdi
  CClassicWindow *v28; // rax
  CClassicWindow *v29; // rbx
  void (*v30)(void); // rax
  CClassicWindow *v31; // rcx
  __int64 v32; // rcx
  char v33; // al
  __int64 (__fastcall ***v35)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v36)(__int64, __int64, CClassicWindow **); // rax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // [rsp+30h] [rbp-59h] BYREF
  __int64 v40; // [rsp+38h] [rbp-51h]
  char v41; // [rsp+40h] [rbp-49h]
  __int64 v42; // [rsp+48h] [rbp-41h] BYREF
  __int64 v43; // [rsp+50h] [rbp-39h]
  char v44; // [rsp+58h] [rbp-31h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-29h]
  __int64 v46[3]; // [rsp+68h] [rbp-21h] BYREF
  int v47; // [rsp+80h] [rbp-9h]
  __int64 v48; // [rsp+88h] [rbp-1h]
  __int64 v49; // [rsp+90h] [rbp+7h]
  CClassicWindow *v50; // [rsp+F0h] [rbp+67h] BYREF
  HWND v51; // [rsp+F8h] [rbp+6Fh]
  int v52; // [rsp+100h] [rbp+77h]
  CClassicWindow *v53; // [rsp+108h] [rbp+7Fh] BYREF

  v51 = a2;
  v4 = a2;
  v6 = (RTL_SRWLOCK *)(a1 - 9);
  lpCriticalSection = (LPCRITICAL_SECTION)((unsigned __int64)(a1 + 8) & -(__int64)(a1 != (_QWORD *)72));
  v46[2] = (__int64)lpCriticalSection;
  v47 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)lpCriticalSection, 1);
  v52 = a3 & 3;
  if ( v52 == 3 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      v8);
  }
  v44 = 0;
  v9 = 0;
  LOBYTE(v7) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  p_Ptr = (const void **)&v6->Ptr;
  if ( (a3 & 1) != 0 )
  {
    ShellWindow = GetShellWindow();
    v13 = v51;
    if ( ShellWindow == v51 )
    {
      v4 = v51;
    }
    else
    {
      v50 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      v50 = 0LL;
      v48 = 0LL;
      v14 = 0LL;
      for ( i = 0LL; i < a1[16]; ++i )
      {
        v49 = 0LL;
        v16 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(a1[15] + 8 * i);
        v46[0] = (__int64)v16;
        if ( v16 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **), __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v16)[1])(
            v16,
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
        }
        v53 = 0LL;
        v17 = **v16;
        if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
        {
          v18 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                  (__int64)v16,
                  (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                  &v53);
        }
        else
        {
          v18 = v17((__int64)v16, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v53);
        }
        if ( v18 >= 0
          && ((v19 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v53 + 192LL), v19 != CClassicWindow::IsEqualByHWND)
            ? (IsEqualByHWND = v19((HWND *)v53, v13))
            : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v53, v13)),
              IsEqualByHWND) )
        {
          v21 = 0;
        }
        else
        {
          v21 = -1;
        }
        v22 = v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v16)[2])(v16);
        v23 = v21 == 0;
        v13 = v51;
        if ( v23 )
        {
          v14 = i;
          v24 = 0;
          goto LABEL_22;
        }
      }
      v24 = -2147319765;
LABEL_22:
      if ( v24 < 0
        || ((v35 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(a1[15] + 8 * v14),
             v36 = **v35,
             (char *)v36 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
          ? (v37 = v36((__int64)v35, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v50))
          : (v37 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                     (__int64)v35,
                     (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                     &v50)),
            v37 < 0) )
      {
        v53 = 0LL;
        if ( v52 == 3 && (int)CClassicWindowManager::_EnsureMonitorManager(v6) >= 0 )
        {
          v25 = a1[25];
          v26 = *(void (__fastcall **)(__int64, HWND, GUID *, GUID *, CClassicWindow **))(*(_QWORD *)v25 + 88LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
          v26(v25, v13, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v53);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        v27 = v53;
        v50 = 0LL;
        v28 = (CClassicWindow *)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
        v29 = v28;
        if ( v28 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v28);
          *(_QWORD *)v29 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow>::`vftable';
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v30 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
            if ( (char *)v30 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
            {
              Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
            }
            else
            {
              v30();
            }
          }
          *(_QWORD *)v29 = &CClassicWindow::`vftable';
          *((_QWORD *)v29 + 2) = v13;
          *((_QWORD *)v29 + 3) = v27;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v29 + 3);
          *((_QWORD *)v29 + 5) = 0LL;
          *((_QWORD *)v29 + 6) = 0LL;
          *((_QWORD *)v29 + 7) = 0LL;
          *((_QWORD *)v29 + 8) = 0LL;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v29 + 8);
          *((_QWORD *)v29 + 9) = 0LL;
          *((_QWORD *)v29 + 10) = 0LL;
          *((_QWORD *)v29 + 4) = 0LL;
          v50 = v29;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v29 + 8LL))(v29);
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::Release(v29);
          v9 = (*(__int64 (__fastcall **)(_QWORD *, CClassicWindow **))(a1[14] + 8LL))(a1 + 14, &v50);
        }
        else
        {
          v9 = -2147024882;
        }
        v31 = v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      else
      {
        v38 = (__int64)v50;
        v50 = 0LL;
        v46[1] = v14;
        v46[0] = 0LL;
        v40 = v14;
        v41 = 1;
        v42 = v38;
        v39 = 0LL;
        v43 = v14;
        v44 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
      }
      v32 = (__int64)v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      p_Ptr = (const void **)(a1 - 9);
      v4 = v51;
    }
  }
  v33 = v44;
  if ( v44 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      v10);
    v33 = v44;
  }
  if ( v9 >= 0 )
  {
    v41 = 0;
    if ( v33 )
    {
      v39 = v42;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
      v40 = v43;
      v41 = 1;
    }
    v9 = CClassicWindowManager::_HandleActivation(p_Ptr, v4, (__int64)&v39, v10);
    v33 = v44;
  }
  if ( v33 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  }
  if ( v47 >= 0 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return (unsigned int)v9;
}
