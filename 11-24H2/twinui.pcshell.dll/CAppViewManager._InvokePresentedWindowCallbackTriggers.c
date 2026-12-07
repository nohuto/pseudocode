/*
 * XREFs of ?_InvokePresentedWindowCallbackTriggers@CAppViewManager@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     ?ApplicationChanged@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface@@J@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
void __fastcall CAppViewManager::_InvokePresentedWindowCallbackTriggers(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  struct IUnknown *v4; // r15
  __int64 *v6; // r12
  __int64 v7; // r14
  RTL_SRWLOCK *v8; // rdi
  __int64 v9; // rsi
  _QWORD *v10; // rax
  int v11; // edi
  __int64 v12; // rbx
  int v13; // r15d
  char v14; // r13
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  unsigned __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF
  PSRWLOCK v25; // [rsp+40h] [rbp-38h]
  PSRWLOCK v26; // [rsp+48h] [rbp-30h]
  __int64 *v27; // [rsp+50h] [rbp-28h] BYREF
  __int64 v28; // [rsp+58h] [rbp-20h]
  __int64 v29; // [rsp+60h] [rbp-18h]
  __int64 v30; // [rsp+68h] [rbp-10h]
  struct IImmersiveApplicationInternal *v31; // [rsp+C0h] [rbp+48h] BYREF
  struct IUnknown *v32; // [rsp+C8h] [rbp+50h]
  int v33; // [rsp+D0h] [rbp+58h]
  __int64 v34; // [rsp+D8h] [rbp+60h]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v4 = a2;
  v6 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v8 = CApplicationManagerUtility::g_pIAMGlobals;
  v25 = CApplicationManagerUtility::g_pIAMGlobals;
  v26 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v9 = *(_QWORD *)(a1 + 96);
  v21 = v9;
  if ( v9 )
  {
    v10 = (_QWORD *)(a1 + 88);
    v23 = (_QWORD *)(a1 + 88);
    v11 = v33;
    while ( 1 )
    {
      v24 = *(_QWORD *)(*v10 + 8 * v9 - 8);
      v12 = v24;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
      if ( (unsigned int)SHIsSameObject(v4, *(struct IUnknown **)(v12 + 16)) )
      {
        break;
      }
LABEL_32:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v21 = --v9;
      v10 = v23;
      if ( !v9 )
      {
        v8 = v25;
        goto LABEL_2;
      }
    }
    v13 = -2147467260;
    v14 = 0;
    if ( v11 != 6 )
    {
      if ( *(_DWORD *)(v12 + 8) == 1 )
      {
        if ( v11 != 8 )
        {
          goto LABEL_31;
        }
        v31 = 0LL;
        QueryInterface = v32->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct IImmersiveApplicationInternal **))QueryInterface)(
               v32,
               &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
               &v31) >= 0
          && !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v31 + 472LL))(v31) )
        {
          v14 = 1;
          v13 = v34 != *(_QWORD *)(v12 + 32) ? 0x80004004 : 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v9 = v21;
        if ( !v14 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        if ( *(_DWORD *)(v12 + 8) != 2 || v34 != *(_QWORD *)(v12 + 32) )
        {
LABEL_31:
          v4 = v32;
          goto LABEL_32;
        }
        v13 = v11 != 8 ? 0x80004004 : 0;
      }
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IImmersiveApplicationInternal **))(v12 + 16))(
           *(_QWORD *)(v12 + 16),
           &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
           &v31) >= 0 )
    {
      CAppViewManager::_s_QueueCallback(v31, (struct CMarshaledInterface *)(v12 + 24), v13);
      if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
        && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
      {
        WPP_SF_d(
          *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
          0x1Fu,
          &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
          *(_DWORD *)(v12 + 40));
      }
    }
    v22 = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
    v17 = 0;
    if ( v7 == v30 )
    {
      v17 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>>::_EnsureCapacity(
              &v27,
              v7 + 1,
              v16);
      v7 = v28;
      v6 = v27;
    }
    v18 = v12;
    if ( v17 >= 0 )
    {
      v28 = ++v7;
      v19 = &v6[v7 - 1];
      if ( v19 )
      {
        *v19 = 0LL;
        if ( v19 != &v22 )
        {
          *v19 = v12;
          v18 = 0LL;
        }
      }
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>>>>::RemoveAt(
      v23,
      v9 - 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_31;
  }
LABEL_2:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  if ( v6 )
  {
    if ( v7 )
    {
      v20 = v6;
      do
      {
        Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'(v20++);
        --v7;
      }
      while ( v7 );
    }
    CTContainer_PolicyLocalMem::DestroyMem(v6);
  }
}
