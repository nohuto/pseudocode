/*
 * XREFs of _lambda_c577ba1f9eb318f18bab3b4a06832320_::operator() @ 0x180204FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::Run @ 0x18020A880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800F92B0 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106EC0 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18010E09C (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x1801A3A1C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G$$T$$T@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1$$QEA$$T2@Z @ 0x18020252C (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180202B8C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020B020 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18032E580 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  DWORD v15; // edx
  int v16; // r8d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, const unsigned __int16 **); // rdi
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  const unsigned __int16 *v22; // rbx
  __int64 (__fastcall *v23)(const unsigned __int16 *, int *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64); // rdi
  __int64 v29; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  const unsigned __int16 *v31; // [rsp+40h] [rbp-69h] BYREF
  __int64 v32; // [rsp+48h] [rbp-61h] BYREF
  int v33[2]; // [rsp+50h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v34; // [rsp+58h] [rbp-51h] BYREF
  RTL_SRWLOCK *v35; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v36[3]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-9h]
  int v38; // [rsp+A8h] [rbp-1h]
  __int64 v39; // [rsp+B0h] [rbp+7h]
  char v40; // [rsp+B8h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v42; // [rsp+D8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((unsigned __int64)&stru_1804D1620 & -(__int64)(TryAcquireSRWLockExclusive(&stru_1804D1620) != 0));
  v35 = v2;
  v3 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v36,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v36, 0, sizeof(v36));
    v37 = 0LL;
    v38 = 0;
    v39 = 0LL;
    v40 = 0;
  }
  if ( !v2 )
  {
    v29 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.TargetedContent.TargetedContentContainer",
      0x3Au,
      0x39u);
    v7 = v42;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    ActivationFactory = RoGetActivationFactory(v7, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v29);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v30 = 0LL;
      v9 = v29;
      v10 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v29 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 168, v11);
      v13 = v10(v9, v12[1].Reserved.Reserved1, &v30);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v32 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v14 = v30;
        v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
               v30,
               v15,
               v16);
        if ( v5 >= 0 )
          v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v14)[8])(
                 v14,
                 &v32);
        if ( v5 >= 0 )
        {
          v31 = 0LL;
          v17 = v32;
          v18 = *(__int64 (__fastcall **)(__int64, PVOID, const unsigned __int16 **))(*(_QWORD *)v32 + 80LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 424, v19);
          v21 = v18(v17, v20[1].Reserved.Reserved1, &v31);
          v5 = v21;
          if ( v21 >= 0 )
          {
            *(_QWORD *)v33 = 0LL;
            v22 = v31;
            v23 = *(__int64 (__fastcall **)(const unsigned __int16 *, int *))(*(_QWORD *)v31 + 64LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
            v24 = v23(v22, v33);
            v5 = v24;
            if ( v24 >= 0 )
            {
              v26 = *(_QWORD *)v33;
              v27 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v33 + 64LL);
              v42 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"busy", 5u, 4u);
              v24 = v27(v26, v42);
              v5 = v24;
              if ( v24 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                goto LABEL_31;
              }
              v25 = 712LL;
            }
            else
            {
              v25 = 711LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v25,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2C5,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C3,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C1,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BF,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_32;
  }
  v34 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v34);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256],std::nullptr_t,std::nullptr_t>(
         &v34,
         (const unsigned __int16 *)a1 + 168,
         (const unsigned __int16 *)a1 + 424,
         &v31,
         (Windows::Internal::UI::WindowsTip **)v33);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(v34);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 698LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v34);
LABEL_31:
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1);
    v5 = 0;
    goto LABEL_32;
  }
  v6 = 697LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v34);
LABEL_32:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v36);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v35);
  return (unsigned int)v5;
}
