/*
 * XREFs of ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationFrameService::OnChromeOffsetsChanged(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2)
{
  __int64 v4; // rbx
  unsigned __int64 i; // rcx
  __int64 *v6; // r8
  unsigned __int64 j; // rcx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, GUID *, CImmersiveApp::CImmersiveWindowCollection **); // rbx
  void (*v10)(void); // rax
  CImmersiveApp::CImmersiveWindowCollection *v11; // rcx
  __int64 v12; // rcx
  __int64 *v14; // r8
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  CImmersiveApp::CImmersiveWindowCollection *v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF

  v19 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int128 *))(*(_QWORD *)a2 + 120LL))(a2, &v19) >= 0 )
  {
    v16 = 0;
    if ( (*(int (__fastcall **)(struct IApplicationFrame *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v16) >= 0 )
    {
      v18 = 0LL;
      if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v18) >= 0 )
      {
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v15 = 0LL;
        v4 = v18;
        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v15);
        v15 = 0LL;
        for ( i = 0LL; i < *((_QWORD *)this + 12); ++i )
        {
          v6 = (__int64 *)(*((_QWORD *)this + 11) + 8 * i);
          if ( *(_QWORD *)(*v6 + 80) == v4 )
          {
LABEL_20:
            Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v6);
            v15 = *v14;
            v17 = 0LL;
            v8 = *((_QWORD *)this + 15);
            v9 = *(int (__fastcall **)(__int64, __int64, GUID *, CImmersiveApp::CImmersiveWindowCollection **))(*(_QWORD *)v8 + 48LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            if ( v9(v8, (v15 + 8) & -(__int64)(v15 != 0), &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v17) >= 0 )
            {
              *(_OWORD *)(v15 + 88) = v19;
              *(_DWORD *)(v15 + 104) = v16;
              v10 = *(void (**)(void))(*(_QWORD *)v17 + 488LL);
              if ( (char *)v10 == (char *)CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged )
              {
                CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged(v17);
              }
              else
              {
                v10();
              }
            }
            v11 = v17;
            if ( v17 )
            {
              v17 = 0LL;
              (*(void (__fastcall **)(CImmersiveApp::CImmersiveWindowCollection *))(*(_QWORD *)v11 + 16LL))(v11);
            }
            goto LABEL_14;
          }
        }
        for ( j = 0LL; j < *((_QWORD *)this + 8); ++j )
        {
          v6 = (__int64 *)(*((_QWORD *)this + 7) + 8 * j);
          if ( *(_QWORD *)(*v6 + 80) == v4 )
          {
            goto LABEL_20;
          }
        }
LABEL_14:
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v12 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v12);
        }
      }
    }
  }
  return 0LL;
}
