/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        int a2,
        int a3)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  _DWORD *v6; // r8
  int v7; // eax
  int v8; // r14d
  __int64 v9; // rcx
  HRESULT v10; // eax
  unsigned __int32 v11; // edi
  int v13; // eax
  volatile int **v14; // rcx
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v16[3]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  char v20; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HSTRING newString; // [rsp+A0h] [rbp+20h] BYREF
  int v23; // [rsp+A8h] [rbp+28h] BYREF

  if ( a2 == *((_DWORD *)this + 6) )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 && *(_DWORD *)(v4 + 264) == a3 )
    {
      v5 = (__int64 *)((char *)this + 80);
      v6 = (_DWORD *)*((_QWORD *)this + 44);
      if ( *v6 == 1 )
      {
        wil::ActivityThreadWatcher::ActivityThreadWatcher(
          (wil::ActivityThreadWatcher *)v16,
          (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80),
          (const struct wil::details::StoredCallContextInfo *)(v6 + 10));
      }
      else
      {
        memset(v16, 0, sizeof(v16));
        v17 = 0LL;
        v18 = 0;
        v19 = 0LL;
        v20 = 0;
      }
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 9,
        0LL);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
      v8 = v7;
      v9 = *((_QWORD *)this + 6);
      if ( (*(_BYTE *)(v9 + 252) & 2) != 0 || (*(_BYTE *)(v9 + 196) & 2) != 0 || !v7 )
      {
        v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v9);
        if ( v13 != -2147319765 && v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            341LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)(unsigned int)v13);
        }
      }
      else
      {
        newString = 0LL;
        v10 = WindowsDuplicateString(*(HSTRING *)(v9 + 48), &newString);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            347LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)(unsigned int)v10);
          Windows::Internal::String::~String(&newString);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
          return v11;
        }
        v23 = v8;
        StringRawBuffer = WindowsGetStringRawBuffer(newString, 0LL);
        SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(&StringRawBuffer, &v23);
        Windows::Internal::String::~String(&newString);
      }
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
    }
  }
  else if ( a2 == *((_DWORD *)this + 8) )
  {
    v14 = (volatile int **)((char *)this + 48);
    if ( *v14 )
    {
      if ( a3 == *((_DWORD *)*v14 + 66) )
      {
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(v14);
      }
    }
  }
  return 0LL;
}
