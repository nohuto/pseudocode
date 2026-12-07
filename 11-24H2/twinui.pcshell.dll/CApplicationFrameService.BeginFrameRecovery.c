/*
 * XREFs of ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@PEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationFrameWrapper@@$$QEAPEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationFrameService::BeginFrameRecovery(CApplicationFrameService *this)
{
  int v2; // esi
  CCriticalFailureHandler *v3; // rcx
  struct IApplicationFrameManager *v4; // rbx
  __int64 (__fastcall *v5)(struct IApplicationFrameManager *, __int64 *); // rdi
  CCriticalFailureHandler *v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  unsigned int i; // r14d
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, GUID *, struct IApplicationFrame **); // rdi
  unsigned __int16 **v11; // r8
  int ImmersiveAppIdFromWindow; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rcx
  HWND PropW; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct IApplicationFrameManager *v21; // [rsp+30h] [rbp-50h] BYREF
  CApplicationFrameWrapper *v22; // [rsp+38h] [rbp-48h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  HWND__ v25[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  struct IApplicationFrame *v28; // [rsp+68h] [rbp-18h] BYREF
  struct IApplicationFrameManager *v29; // [rsp+70h] [rbp-10h] BYREF
  char *v30; // [rsp+78h] [rbp-8h] BYREF
  HWND v31; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+D0h] [rbp+50h] BYREF
  struct IApplicationFrame *v33; // [rsp+D8h] [rbp+58h] BYREF

  v2 = 0;
  if ( FindWindowW(L"ApplicationFrameWindow", 0LL) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v2 = CApplicationFrameService::_EnsureFrameManager((__int64)this - 40, 0, &v21);
    LODWORD(v31) = v2;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v31);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v2 = (int)v31;
    }
    if ( v2 >= 0 )
    {
      goto LABEL_9;
    }
    if ( v2 != -2147024882 && v2 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v3,
        (int *)&v31,
        L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
        536);
      v2 = (int)v31;
    }
    if ( v2 >= 0 )
    {
LABEL_9:
      v24 = 0LL;
      v4 = v21;
      v5 = *(__int64 (__fastcall **)(struct IApplicationFrameManager *, __int64 *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v2 = v5(v4, &v24);
      LODWORD(v31) = v2;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v6, (int *)&v31);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v2 = (int)v31;
      }
      if ( v2 >= 0 )
      {
        goto LABEL_16;
      }
      if ( v2 != -2147024882 && v2 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v6,
          (int *)&v31,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          552);
        v2 = (int)v31;
      }
      if ( v2 >= 0 )
      {
LABEL_16:
        v32 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v32);
        LODWORD(v31) = v2;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v7, (int *)&v31);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v2 = (int)v31;
        }
        if ( v2 >= 0 )
        {
          goto LABEL_23;
        }
        if ( v2 != -2147024882 && v2 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v7,
            (int *)&v31,
            L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
            556);
          v2 = (int)v31;
        }
        if ( v2 >= 0 )
        {
LABEL_23:
          for ( i = 0; i < v32; ++i )
          {
            v33 = 0LL;
            v9 = v24;
            v10 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationFrame **))(*(_QWORD *)v24 + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
            if ( v10(v9, i, &GUID_143715d9_a015_40ea_b695_d5cc267e36ee, &v33) >= 0 )
            {
              hWnd = 0LL;
              if ( (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v33 + 24LL))(v33, &hWnd) < 0 )
              {
                goto LABEL_40;
              }
              *(_QWORD *)&v25[0].unused = 0LL;
              v26 = 0LL;
              v27 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
              v26 = -1LL;
              v27 = -1LL;
              ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((CallerIdentity *)hWnd, v25, v11);
              if ( ImmersiveAppIdFromWindow >= 0 )
              {
                LODWORD(v31) = (unsigned int)GetPropW(hWnd, L"LastSetGlomIdForReconstitution");
                v22 = 0LL;
                v28 = v33;
                v29 = v21;
                v30 = (char *)this - 40;
                Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v22);
                ImmersiveAppIdFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService *,IApplicationFrameManager *,IApplicationFrame *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned long const &>(
                                             (LPVOID **)&v22,
                                             &v30,
                                             &v29,
                                             &v28,
                                             (const unsigned __int16 **)v25,
                                             (unsigned int *)&v31);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                  if ( CApplicationFrameWrapper::IsManagedBy((struct IUnknown **)v22, *((struct IUnknown **)this + 17)) )
                  {
                    ImmersiveAppIdFromWindow = 0;
                    v13 = *((_QWORD *)this + 9);
                    if ( v13 != *((_QWORD *)this + 11)
                      || (ImmersiveAppIdFromWindow = CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::_EnsureCapacity(
                                                       (__int64)this + 64,
                                                       v13 + 1),
                          ImmersiveAppIdFromWindow >= 0) )
                    {
                      v14 = *((_QWORD *)this + 9);
                      *((_QWORD *)this + 9) = v14 + 1;
                      v15 = (__int64 *)(*((_QWORD *)this + 8) + 8 * v14);
                      if ( v15 )
                      {
                        *v15 = (__int64)v22;
                        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v15);
                      }
                    }
                  }
                  else
                  {
                    ImmersiveAppIdFromWindow = -2147024809;
                  }
                  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                }
                Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v22);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  PropW = (HWND)GetPropW(hWnd, L"ModalExperienceWindowProp");
                  if ( PropW )
                  {
                    if ( !IsWindow(PropW) )
                    {
                      v31 = hWnd;
                      Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___(
                        v18,
                        v17,
                        v19,
                        &v31);
                    }
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
              if ( ImmersiveAppIdFromWindow < 0 )
              {
LABEL_40:
                (*(void (__fastcall **)(struct IApplicationFrameManager *, struct IApplicationFrame *))(*(_QWORD *)v21 + 40LL))(
                  v21,
                  v33);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 184) = 1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  return (unsigned int)v2;
}
