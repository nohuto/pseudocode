/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___
 *     DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___
 *     DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___
 *     Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___
 *     WPP_SF_qdd
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rdx
  int StringWithSourceTitle; // edi
  int *v7; // r8
  volatile signed __int32 *v8; // rax
  volatile int *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h]
  CSafeElementProxy *v15; // [rsp+40h] [rbp-C0h] BYREF
  volatile int *v16; // [rsp+48h] [rbp-B8h] BYREF
  CSafeElementProxy *v17; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v19[256]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID((__int64)L"eBlank");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v15 = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___(
                              (__int64)this + 520,
                              &v15);
    if ( StringWithSourceTitle >= 0 )
    {
      v18 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___(
                                (__int64)this + 544,
                                &v18);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v7) )
        {
          *((_DWORD *)this + 146) = 1202241536;
        }
        v16 = (volatile int *)this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___(
                                  (__int64)this + 568,
                                  &v16);
        if ( StringWithSourceTitle >= 0 )
        {
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
          StringWithSourceTitle = GenerateStringWithSourceTitle(
                                    *((_DWORD *)this + 82),
                                    *((const WCHAR **)this + 33),
                                    *((HWND *)this + 30),
                                    0,
                                    0x2539u,
                                    v19);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v19, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v17 = (CSafeElementProxy *)v8;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v15 = v17;
                  _InterlockedIncrement(v8 + 8);
                }
                else
                {
                  v15 = 0LL;
                }
                Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___(
                  &v16,
                  &v15);
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
                v9 = v16;
                if ( v16 )
                {
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, volatile int *))(**((_QWORD **)this + 27)
                                                                                            + 176LL))(
                                            *((_QWORD *)this + 27),
                                            v16);
                }
                else
                {
                  StringWithSourceTitle = -2147024882;
                }
                if ( v9 )
                {
                  (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
                }
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v17);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, (unsigned int)StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    LODWORD(v14) = *((_DWORD *)this + 82);
    LODWORD(v13) = StringWithSourceTitle;
    WPP_SF_qdd(WPP_GLOBAL_Control[2].Logger, v10, v11, this, v13, v14);
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
  {
    return 0;
  }
  return (unsigned int)StringWithSourceTitle;
}
