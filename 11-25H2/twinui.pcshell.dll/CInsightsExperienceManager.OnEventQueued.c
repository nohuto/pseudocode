/*
 * XREFs of ?OnEventQueued@CInsightsExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloseExperienceIfRunning@CInsightsExperienceManager@@AEAAXXZ
 *     ?CreateAltTabProxyWindow@CInsightsExperienceManager@@AEAAXXZ
 *     ?DestroyExperience@CInsightsExperienceManager@@AEAAJXZ
 *     ?HandleNotifyWindowName@CInsightsExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RegisterWithLightDismiss@CInsightsExperienceManager@@AEAAXPEAVCSingleViewShellExperience@@@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CInsightsExperienceManager::OnEventQueued(
        HWND *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3),
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const struct _tlgProvider_t *v8; // rsi
  __int64 v9; // r9
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  HSTRING_HEADER *v13; // rax
  HSTRING_HEADER *v14; // rax
  HSTRING_HEADER *v15; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // rdx
  HWND v17; // rcx
  HSTRING_HEADER *v18; // rax
  HSTRING v20; // [rsp+30h] [rbp-48h] BYREF
  int v21[2]; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v22; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v20 = a3;
  v8 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v8 > 5u )
  {
    *(_QWORD *)v21 = WindowsGetStringRawBuffer(a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v8,
      byte_18087295E,
      0LL,
      v9,
      (const WCHAR **)v21);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D8108);
  if ( Microsoft::WRL::Wrappers::operator==(&v20, (__int64)v10) )
  {
    v11 = CInsightsExperienceManager::DestroyExperience(this - 7);
    if ( v11 < 0 )
    {
      v12 = 349LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\insightsexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else
  {
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D80F8);
    if ( Microsoft::WRL::Wrappers::operator==(&v20, (__int64)v13) )
    {
      v11 = CInsightsExperienceManager::HandleNotifyWindowName((CInsightsExperienceManager *)(this - 7), a4);
      if ( v11 < 0 )
      {
        v12 = 353LL;
        goto LABEL_9;
      }
    }
    else
    {
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D8100);
      if ( Microsoft::WRL::Wrappers::operator==(&v20, (__int64)v14) )
      {
        CInsightsExperienceManager::CloseExperienceIfRunning(this - 7);
      }
      else
      {
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D80E8);
        if ( Microsoft::WRL::Wrappers::operator==(&v20, (__int64)v15) )
        {
          if ( *((_BYTE *)this + 248) )
          {
            SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)(this + 29));
            *((_BYTE *)this + 248) = 0;
          }
          if ( !this[34] )
          {
            CInsightsExperienceManager::CreateAltTabProxyWindow((CInsightsExperienceManager *)(this - 7), v16);
            v17 = this[34];
            if ( v17 )
            {
              ShowWindow(v17, 4);
            }
          }
        }
        else
        {
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D80E0);
          if ( Microsoft::WRL::Wrappers::operator==(&v20, (__int64)v18) && !*((_BYTE *)this + 248) )
          {
            CInsightsExperienceManager::RegisterWithLightDismiss((CInsightsExperienceManager *)(this - 7), a2);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::operator=(this + 34);
            *((_BYTE *)this + 248) = 1;
          }
        }
      }
    }
  }
  return 0LL;
}
