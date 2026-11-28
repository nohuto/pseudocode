/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800541C8
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180054A40 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v7; // r15d
  __int64 v8; // rbx
  struct IObjectArray *v9; // rsi
  int v10; // r12d
  DWORD CurrentThreadId; // r14d
  _QWORD *v12; // rax
  __int64 v13; // rdi
  struct IObjectArray *v14; // rcx
  struct IObjectArray *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h]
  __int64 v19; // [rsp+90h] [rbp+50h]

  v19 = a3;
  v18 = a2;
  v15 = 0LL;
  result = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 128), &v15);
  if ( (int)result >= 0 )
  {
    v17 = 0;
    result = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v15->lpVtbl->GetCount)(v15, &v17);
    if ( (int)result >= 0 )
    {
      if ( v17 )
      {
        v7 = *(_DWORD *)(a1 + 112);
        v8 = *(_QWORD *)(a1 + 120);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v9 = v15;
        if ( v15 )
          ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->AddRef)(v15);
        v10 = v17;
        CurrentThreadId = GetCurrentThreadId();
        v12 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = (__int64)v12;
        if ( v12 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v12);
          *(_DWORD *)(v13 + 20) = v18;
          *(_QWORD *)(v13 + 24) = v19;
          *(_DWORD *)(v13 + 16) = v7;
          *(_DWORD *)(v13 + 32) = a4;
          *(_QWORD *)(v13 + 40) = v9;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v13 + 40));
          *(_DWORD *)(v13 + 48) = v10;
          *(_QWORD *)v13 = &off_1803C9E68;
        }
        else
        {
          v13 = 0LL;
        }
        v16 = v13;
        SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId);
        result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( v9 )
          result = ((__int64 (__fastcall *)(struct IObjectArray *))v9->lpVtbl->Release)(v9);
        if ( v8 )
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  v14 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    return ((__int64 (__fastcall *)(struct IObjectArray *))v14->lpVtbl->Release)(v14);
  }
  return result;
}
