/*
 * XREFs of ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 * Callers:
 *     ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?AddUnghostWindowCallbackTrigger@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUHWND__@@PEAUIAsyncCallback@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppViewManager::_AddPresentedWindowCallbackTrigger(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64),
        __int64 a4,
        IUnknown *a5,
        int *a6)
{
  int *v9; // r15
  _DWORD *v10; // rax
  __int64 v11; // rsi
  int v12; // ebp
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64); // rdi
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, const wchar_t **); // rbx
  int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+28h] [rbp-50h]
  const wchar_t *v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+40h] [rbp-38h]

  v9 = a6;
  *a6 = 0;
  v10 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v10[2] = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    v10[10] = 0;
    *(_QWORD *)v10 = &CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>::`vftable';
    v10[12] = 0;
  }
  else
  {
    v11 = 0LL;
  }
  a6 = (int *)v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a6);
  if ( v11 )
  {
    v12 = CMarshaledInterface::Marshal((__int64 *)(v11 + 24), &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, a5, 2);
    if ( v12 >= 0 )
    {
      v13 = **a3;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v11 + 16));
      v12 = v13(a3, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v11 + 16);
      if ( v12 >= 0 )
      {
        *(_DWORD *)(v11 + 8) = a2;
        *(_QWORD *)(v11 + 32) = a4;
        *(_DWORD *)(v11 + 40) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
        v12 = 0;
        v15 = *(_QWORD *)(a1 + 96);
        if ( v15 != *(_QWORD *)(a1 + 112)
          || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>>::_EnsureCapacity(
                      (_QWORD *)(a1 + 88),
                      v15 + 1,
                      v14),
              v12 >= 0) )
        {
          v16 = *(_QWORD *)(a1 + 96);
          *(_QWORD *)(a1 + 96) = v16 + 1;
          v17 = (__int64 *)(*(_QWORD *)(a1 + 88) + 8 * v16);
          if ( v17 )
          {
            *v17 = v11;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
          }
        }
        if ( v12 >= 0 )
        {
          *v9 = *(_DWORD *)(v11 + 40);
          if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0 )
          {
            v23 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            v18 = *(_QWORD *)(v11 + 16);
            v19 = *(int (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v18 + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            v24 = -1LL;
            v25 = -1LL;
            if ( v19(v18, &v23) >= 0
              && (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
              && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
            {
              v22 = *v9;
              v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*a3)[20])(a3);
              WPP_SF_Sdd(
                *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
                0x1Eu,
                &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
                v23,
                v21,
                v22);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          }
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v12;
}
