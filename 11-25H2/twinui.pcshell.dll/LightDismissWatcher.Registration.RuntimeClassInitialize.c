/*
 * XREFs of ?RuntimeClassInitialize@Registration@LightDismissWatcher@@QEAAJPEAUIServiceProvider@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VRegistration@LightDismissWatcher@@V12@AEAPEAUIServiceProvider@@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVRegistration@LightDismissWatcher@@AEAPEAUIServiceProvider@@$$QEAU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callees:
 *     ??$Make@VNotification@LightDismissWatcher@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNotification@LightDismissWatcher@@@12@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LightDismissWatcher::Registration::RuntimeClassInitialize(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  HRESULT ApartmentType; // eax
  unsigned __int32 v8; // edi
  DWORD CurrentThreadId; // eax
  __int64 (__fastcall *v10)(__int64, GUID *, GUID *, __int64); // rdi
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  volatile int *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  APTTYPEQUALIFIER pAptQualifier; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 pAptType; // [rsp+68h] [rbp+10h] BYREF
  int v26; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    LODWORD(pAptType) = 0;
    pAptQualifier = APTTYPEQUALIFIER_NONE;
    ApartmentType = CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier);
    v8 = ApartmentType;
    if ( ApartmentType >= 0 )
    {
      if ( !(_DWORD)pAptType || (_DWORD)pAptType == 3 )
      {
        CurrentThreadId = GetCurrentThreadId();
        *(_DWORD *)(a1 + 40) = CurrentThreadId;
      }
      try
      {
        v10 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64))(*(_QWORD *)a2 + 24LL);
        v11 = *(_QWORD **)(a1 + 16);
        *(_QWORD *)(a1 + 16) = 0LL;
        if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v11 + 16LL))(v11, *v11);
        }
        v12 = v10(
                a2,
                &IID_IActiveZBandNotificationForMonitorService,
                &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
                a1 + 16);
        v13 = v12;
        if ( v12 >= 0 )
        {
          v16 = *Microsoft::WRL::Details::Make<LightDismissWatcher::Notification,winrt::weak_ref<LightDismissWatcher> const &>(
                   v23,
                   a3);
          v17 = *(_QWORD *)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v16;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
          }
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          v18 = v23[0];
          if ( v23[0] )
          {
            v23[0] = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *>,Microsoft::WRL::FtmBase>::Release(
              v18,
              v15);
          }
          v19 = *(_QWORD *)(a1 + 24);
          if ( v19 )
          {
            v26 = 0;
            v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 16) + 24LL))(
                    *(_QWORD *)(a1 + 16),
                    v19,
                    &v26);
            v21 = v20;
            if ( v20 >= 0 )
            {
              LODWORD(pAptType) = v26;
              BYTE4(pAptType) = 1;
              *(_QWORD *)(a1 + 32) = pAptType;
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                65LL,
                (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
                (const char *)(unsigned int)v20);
              result = v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              63LL,
              (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
              (const char *)0x8007000ELL);
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            61LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
            (const char *)(unsigned int)v12);
          result = v13;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x45,
                               (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
                               v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        56LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
        (const char *)(unsigned int)ApartmentType);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
