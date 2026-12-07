/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z
 * Callees:
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?GetPersistedPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionerPriority_CreateInstance@@YAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct _GUID *a3,
        char **a4)
{
  __int64 (__fastcall *v8)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, PVOID *); // rbx
  int PositionerPriority; // eax
  void *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  IUnknown *v16; // rsi
  __int64 (__fastcall *v17)(__int64, int, struct _GUID *, char **); // rax
  int Positioner; // eax
  void *v19; // rcx
  IUnknown *v20; // rcx
  ShellPositionerManager *v22; // rcx
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // eax
  void *v26; // rcx
  IUnknown *v27; // rcx
  IUnknown *v28; // rcx
  __int64 (__fastcall *v29)(RTL_SRWLOCK *, struct IShellPositionerPriority *); // rax
  int v30; // eax
  void *v31; // rcx
  IUnknown *v32; // rcx
  HRESULT Service; // eax
  HRESULT v34; // esi
  void *v35; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  punk = 0LL;
  v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL);
  if ( v8 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(a2, (struct IImmersiveMonitor **)&punk);
  }
  else
  {
    Monitor = v8(a2, (struct IImmersiveMonitor **)&punk);
  }
  v10 = Monitor;
  if ( Monitor < 0 )
  {
    v28 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
    }
    return v10;
  }
  v35 = 0LL;
  ppvOut = 0LL;
  v11 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID *))(*(_QWORD *)a2 + 264LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v11 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority((RTL_SRWLOCK *)a2, &ppvOut);
  }
  else
  {
    PositionerPriority = v11((RTL_SRWLOCK *)a2, &ppvOut);
  }
  if ( PositionerPriority < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( (int)ShellPositionerManager::GetPersistedPositionerPriority(
                v22,
                (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                (struct IShellPositionerPriority **)&ppvOut) >= 0
      || ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut),
           !*((_DWORD *)this + 15))
        ? (v24 = *((_DWORD *)this + 14) == 1)
        : (v24 = 2),
          v25 = PositionerPriority_CreateInstance(v24, v23, &ppvOut),
          v10 = v25,
          v25 >= 0) )
    {
      v29 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IShellPositionerPriority *))(*(_QWORD *)a2 + 272LL);
      if ( v29 == CApplicationViewBase::SetPositionerPriority )
      {
        v30 = CApplicationViewBase::SetPositionerPriority((RTL_SRWLOCK *)a2, (struct IShellPositionerPriority *)ppvOut);
      }
      else
      {
        v30 = v29((RTL_SRWLOCK *)a2, (struct IShellPositionerPriority *)ppvOut);
      }
      v10 = v30;
      if ( v30 >= 0 )
      {
        goto LABEL_7;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1178LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1174LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v25);
      v26 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1150LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v10);
    v27 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v27->lpVtbl->Release)(v27);
    }
    return v10;
  }
LABEL_7:
  v13 = ppvOut;
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
    v13 = ppvOut;
  }
  v35 = v13;
  if ( v13 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    v13 = v35;
  }
  v14 = (*(int (__fastcall **)(void *))(*(_QWORD *)v13 + 24LL))(v13);
  v15 = (__int64)v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = punk;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         v16,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &ppvOut) >= 0 )
  {
    v17 = *(__int64 (__fastcall **)(__int64, int, struct _GUID *, char **))(*(_QWORD *)ppvOut + 24LL);
    if ( v17 == PerMonitorShellPositionerManager::GetPositioner )
    {
      Positioner = PerMonitorShellPositionerManager::GetPositioner((__int64)ppvOut, v14, a3, a4);
    }
    else
    {
      Positioner = v17((__int64)ppvOut, v14, a3, a4);
    }
    v10 = Positioner;
    if ( Positioner >= 0 )
    {
      goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1423LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Positioner);
    v31 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
    }
    goto LABEL_40;
  }
  Service = IUnknown_QueryService(v16, &c_positionersSIDs + v14, a3, (void **)a4);
  v34 = Service;
  if ( Service < 0 )
  {
    v10 = -2147467262;
    if ( Service == -2147467262 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1431LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v10 = v34;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      402LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v10);
    v32 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v32->lpVtbl->Release)(v32);
    }
    return v10;
  }
LABEL_17:
  v19 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
  }
  return 0LL;
}
