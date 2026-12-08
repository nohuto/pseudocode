/*
 * XREFs of ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ShellPositionerManager::GetViewsForPositioner(
        __int64 a1,
        int a2,
        struct IApplicationView *a3,
        _QWORD *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, CEnumerableObjectCollection **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  CEnumerableObjectCollection *v12; // rcx
  int v14; // eax
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int i; // edi
  CEnumerableObjectCollection *v19; // rbx
  __int64 (__fastcall *v20)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rsi
  __int64 *v21; // r9
  int v22; // eax
  struct IImmersiveMonitor *v23; // r8
  struct IShellPositionerPriority *v24; // rcx
  ApplicationViewHelpers *v25; // rcx
  int v26; // eax
  void *v27; // rcx
  CEnumerableObjectCollection *v28; // rcx
  void *v29; // [rsp+30h] [rbp-20h] BYREF
  ApplicationViewHelpers *v30; // [rsp+38h] [rbp-18h] BYREF
  struct IShellPositionerPriority *v31[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v33; // [rsp+90h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v34; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  v34 = 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  v9 = *(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v10 = v9(v8, &v34);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      416LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v10);
    v12 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v11;
  }
  v33 = 0;
  v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v33);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      419LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    return v11;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v17 = CEnumerableObjectCollection::CreateInstance(v16, v15, &v29);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      422LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    goto LABEL_31;
  }
  for ( i = 0; i < v33; ++i )
  {
    v30 = 0LL;
    v19 = v34;
    v20 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v34 + 32LL);
    v21 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v30);
    if ( v20 == CEnumerableObjectCollection::GetAt )
    {
      v22 = CEnumerableObjectCollection::GetAt(v19, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)v21);
    }
    else
    {
      v22 = v20(v19, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)v21);
    }
    if ( v22 >= 0 && (!a3 || ApplicationViewHelpers::IsViewOnMonitor(v30, a3, v23)) )
    {
      v31[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
      if ( (int)ShellPositionerManager::GetPositionerPriorityForView(
                  (ShellPositionerManager *)(a1 - 88),
                  (RTL_SRWLOCK *)v30,
                  v31) >= 0
        && (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v31[0] + 24LL))(v31[0]) == a2 )
      {
        (*(void (__fastcall **)(void *, ApplicationViewHelpers *))(*(_QWORD *)v29 + 40LL))(v29, v30);
      }
      v24 = v31[0];
      if ( v31[0] )
      {
        v31[0] = 0LL;
        (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    v25 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  v26 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v29)(v29, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, a4);
  v11 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      442LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v26);
  }
  v27 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v11;
}
