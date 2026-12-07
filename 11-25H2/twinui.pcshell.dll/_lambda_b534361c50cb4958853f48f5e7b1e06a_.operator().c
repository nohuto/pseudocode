/*
 * XREFs of _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b534361c50cb4958853f48f5e7b1e06a___::Run
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()(__int64 a1)
{
  _DWORD *v2; // r8
  int v3; // ebx
  int WindowService; // eax
  int v5; // eax
  DWORD v6; // edx
  __int64 v7; // rcx
  void *v8; // rcx
  int v10; // eax
  void *v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  _OWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  void *v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+28h] BYREF

  v2 = *(_DWORD **)(a1 + 312);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v14,
      (struct wil::details::IFailureCallback *)(a1 + 40),
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v15,
      0LL,
      0LL,
      0);
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v17 = 0LL;
    if ( *(_QWORD *)(a1 + 32)
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17),
          v10 = CMarshaledInterface::_Unmarshal(
                  (CMarshaledInterface *)(a1 + 32),
                  &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                  &v17,
                  1),
          v3 = v10,
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        195LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        (const char *)(unsigned int)v10);
      v11 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      WindowService = CoreQueryWindowService(
                        *(_QWORD *)a1,
                        (__int64)&GUID_db37659c_5741_4985_a443_dda995e92f5f,
                        (__int64)&GUID_c1635471_1417_4750_811f_a6122953c5a3,
                        (__int64)&v18);
      v3 = WindowService;
      if ( WindowService < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          199LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)WindowService);
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v13 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v18 + 48LL))(
               v18,
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 24),
               v17);
        v3 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            200LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
            (const char *)(unsigned int)v5);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
        else
        {
          wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (SingleViewExperienceTelemetry::Reactivate *)(a1 + 40),
            v6);
          v7 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          v8 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v3 = 0;
        }
      }
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  return (unsigned int)v3;
}
