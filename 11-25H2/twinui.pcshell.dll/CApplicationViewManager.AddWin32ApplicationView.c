/*
 * XREFs of ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     _lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationViewManager::AddWin32ApplicationView(
        RTL_SRWLOCK *this,
        struct IClassicWindowExternal *a2,
        struct IApplicationView **a3)
{
  int v6; // ebp
  CWin32ApplicationView *v7; // rbx
  CWin32ApplicationView *v8; // rax
  CWin32ApplicationView *v9; // r14
  CWin32ApplicationView *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // r8
  CWin32ApplicationView *v14; // rsi
  PVOID Ptr; // rdx
  PVOID v16; // rdx
  int *v17; // rax
  int v19[2]; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  v7 = 0LL;
  v8 = (CWin32ApplicationView *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>(v8);
    *(_QWORD *)v9 = &CWin32ApplicationView::`vftable'{for `IApplicationView'};
    *((_QWORD *)v9 + 1) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationView2,IApplicationViewBase,IApplicationViewWithEnterpriseId>'};
    *((_QWORD *)v9 + 2) = &CWin32ApplicationView::`vftable'{for `IApplicationViewBase'};
    *((_QWORD *)v9 + 3) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationViewWithEnterpriseId>'};
    *((_QWORD *)v9 + 18) = &CWin32ApplicationView::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v9 + 19) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v9 + 20) = &CWin32ApplicationView::`vftable'{for `IAppSizeConstraintsCallback'};
    *((_QWORD *)v9 + 21) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v9 + 27) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IClassicWindowExternal *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    *((_QWORD *)v9 + 28) = 0LL;
    *((_QWORD *)v9 + 29) = 0LL;
    *((_QWORD *)v9 + 30) = 0LL;
    *((_QWORD *)v9 + 31) = 0LL;
    *((_QWORD *)v9 + 32) = 0LL;
    *((_QWORD *)v9 + 33) = 0LL;
    v7 = v9;
    v10 = v9;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CWin32ApplicationView::RuntimeClassInitialize(v7);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        516LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v11);
      if ( v9 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release(v9);
      }
      return v12;
    }
    else
    {
      v20 = this + 49;
      AcquireSRWLockExclusive(this + 49);
      v14 = v9;
      *(_QWORD *)v19 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      Ptr = this[51].Ptr;
      if ( Ptr != this[53].Ptr
        || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::_EnsureCapacity(
                   (__int64)&this[50],
                   (unsigned __int64)Ptr + 1,
                   v13),
            v6 >= 0) )
      {
        v16 = this[51].Ptr;
        this[51].Ptr = (char *)v16 + 1;
        v17 = (int *)((char *)this[50].Ptr + 8 * (_QWORD)v16);
        if ( v17 )
        {
          *(_QWORD *)v17 = 0LL;
          if ( v17 != v19 )
          {
            *(_QWORD *)v17 = v9;
            v14 = 0LL;
          }
        }
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          520LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v6);
        if ( this != (RTL_SRWLOCK *)-392LL )
        {
          ReleaseSRWLockExclusive(this + 49);
        }
        if ( v7 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release(v7);
        }
        return (unsigned int)v6;
      }
      else
      {
        CApplicationViewManager::RaiseApplicationViewChanged(this, v9, 0, 0LL);
        if ( this != (RTL_SRWLOCK *)-392LL )
        {
          ReleaseSRWLockExclusive(this + 49);
        }
        *a3 = v7;
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      515LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)0x8007000ELL);
    if ( v9 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release(v9);
    }
    return 2147942414LL;
  }
}
