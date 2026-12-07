/*
 * XREFs of ?_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplicationArray@@W4WINDOW_PRESENTED_OVERRIDE@@@Z
 * Callers:
 *     ?Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_497cdd3be1990e13318bbe793e150545___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, AgileRegistrationList **); // rbx
  __int64 result; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, struct IObjectArray **); // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct IObjectArray *v12; // rcx
  AgileRegistrationList *v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectArray *v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  struct IObjectArray *v17; // [rsp+70h] [rbp+20h] BYREF
  AgileRegistrationList *v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0LL;
  v5 = *(_QWORD *)(a1 + 256);
  v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, AgileRegistrationList **))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  result = v6(v5, &SID_ImmersiveApplicationListeners, &GUID_747669b9_e53c_46ce_b0d5_6629c216fafc, &v18);
  if ( (int)result >= 0 )
  {
    v17 = 0LL;
    v8 = (RTL_SRWLOCK *)v18;
    v9 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IObjectArray **))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( v9 == AgileRegistrationList::GetCallbackArray )
    {
      result = AgileRegistrationList::GetCallbackArray(v8, &v17);
    }
    else
    {
      result = v9(v8, &v17);
    }
    if ( (int)result >= 0 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v14 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      v15 = v17;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v16 = (a3 != 2) + 13;
      Windows::Internal::ComTaskPool::QueueTask__lambda_497cdd3be1990e13318bbe793e150545___(
        v11,
        v10,
        (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr,
        (__int64)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( a2 )
      {
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      }
    }
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      result = ((__int64 (__fastcall *)(struct IObjectArray *))v12->lpVtbl->Release)(v12);
    }
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    return (*(__int64 (__fastcall **)(AgileRegistrationList *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
