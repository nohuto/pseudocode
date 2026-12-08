/*
 * XREFs of ?_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b9e009682738098b72449fb04d8aa113___::Run
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall CImmersiveMode::_OnLauncherVisibilityChanged(CImmersiveMode *this)
{
  __int64 (__fastcall *v2)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v3; // r8
  RTL_SRWLOCK *v4; // rcx
  bool v5; // bl
  IUnknown *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 i; // r14
  __int64 v10; // rdi
  int v11; // ebx
  void *v12; // rcx
  __int64 v13; // rcx
  void *v14; // rbx
  void (__fastcall *v15)(void *, __int64 *); // rdi
  int v16; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+48h] BYREF

  v16 = 0;
  v18 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  v16 = 2;
  v2 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this + 4) + 32LL);
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
  v4 = (RTL_SRWLOCK *)((char *)this + 32);
  if ( v2 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)v3);
  }
  else
  {
    v2(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)v3);
  }
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &ppvOut) >= 0;
  v6 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v5 )
  {
    v16 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v16) >= 0 )
    {
      if ( v16 )
      {
        v14 = ppvOut;
        v15 = *(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v15(v14, &v18);
      }
    }
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = v18;
  if ( *((_QWORD *)this + 46) != v18 )
  {
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    }
    v8 = *((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = v7;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 53); ++i )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 52) + 8 * i);
    v11 = *((_DWORD *)this + 80);
    *(_BYTE *)(v10 + 13) = (unsigned int)SHIsSameObject(*(struct IUnknown **)v10, *((struct IUnknown **)this + 46)) != 0;
    CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(v10, v11);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
