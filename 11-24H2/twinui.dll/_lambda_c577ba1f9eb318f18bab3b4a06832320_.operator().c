/*
 * XREFs of _lambda_c577ba1f9eb318f18bab3b4a06832320_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::Run
 * Callees:
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G$$T$$T@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1$$QEA$$T2@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_c577ba1f9eb318f18bab3b4a06832320_::operator()(struct wil::details::IFailureCallback *a1)
{
  RTL_SRWLOCK *v2; // rbx
  _DWORD *v3; // r8
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  DWORD v14; // edx
  int v15; // r8d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, const unsigned __int16 **); // rdi
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  const unsigned __int16 *v20; // rbx
  __int64 (__fastcall *v21)(const unsigned __int16 *, int *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64); // rdi
  __int64 v27; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  const unsigned __int16 *v29; // [rsp+40h] [rbp-69h] BYREF
  __int64 v30; // [rsp+48h] [rbp-61h] BYREF
  int v31[2]; // [rsp+50h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v32; // [rsp+58h] [rbp-51h] BYREF
  RTL_SRWLOCK *v33; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v34[3]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-9h]
  int v36; // [rsp+A8h] [rbp-1h]
  __int64 v37; // [rsp+B0h] [rbp+7h]
  char v38; // [rsp+B8h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((unsigned __int64)&stru_1804D1620 & -(__int64)(TryAcquireSRWLockExclusive(&stru_1804D1620) != 0));
  v33 = v2;
  v3 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v34,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v34, 0, sizeof(v34));
    v35 = 0LL;
    v36 = 0;
    v37 = 0LL;
    v38 = 0;
  }
  if ( !v2 )
  {
    v27 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.TargetedContent.TargetedContentContainer",
      0x3Au,
      0x39u);
    v7 = v40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    ActivationFactory = RoGetActivationFactory(v7, (__int64)&GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, (__int64)&v27);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v28 = 0LL;
      v9 = v27;
      v10 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v27 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 168);
      v12 = v10(v9, v11[1].Reserved.Reserved1, &v28);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v13 = v28;
        v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
               v28,
               v14,
               v15);
        if ( v5 >= 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v13)[8])(
                 v13,
                 &v30);
        }
        if ( v5 >= 0 )
        {
          v29 = 0LL;
          v16 = v30;
          v17 = *(__int64 (__fastcall **)(__int64, PVOID, const unsigned __int16 **))(*(_QWORD *)v30 + 80LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 424);
          v19 = v17(v16, v18[1].Reserved.Reserved1, &v29);
          v5 = v19;
          if ( v19 >= 0 )
          {
            *(_QWORD *)v31 = 0LL;
            v20 = v29;
            v21 = *(__int64 (__fastcall **)(const unsigned __int16 *, int *))(*(_QWORD *)v29 + 64LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
            v22 = v21(v20, v31);
            v5 = v22;
            if ( v22 >= 0 )
            {
              v24 = *(_QWORD *)v31;
              v25 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v31 + 64LL);
              v40 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"busy", 5u, 4u);
              v22 = v25(v24, v40);
              v5 = v22;
              if ( v22 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                goto LABEL_31;
              }
              v23 = 712LL;
            }
            else
            {
              v23 = 711LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v23,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              709LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            707LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          705LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        703LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_32;
  }
  v32 = 0LL;
  *(_QWORD *)v31 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v32);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256],std::nullptr_t,std::nullptr_t>(
         &v32,
         (const unsigned __int16 *)a1 + 168,
         (const unsigned __int16 *)a1 + 424,
         &v29,
         (Windows::Internal::UI::WindowsTip **)v31);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(v32);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 698LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v32);
LABEL_31:
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)a1);
    v5 = 0;
    goto LABEL_32;
  }
  v6 = 697LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v32);
LABEL_32:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v33);
  return (unsigned int)v5;
}
