/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18030DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800B7670 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180126C40 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E1C88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F1EC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803057B8 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___ @ 0x180309A4C (Microsoft--WRL--Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf1426.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___ @ 0x18030A164 (DirectUI--SimpleTimer--SetHandler__lambda_019cae0209290942815451ddb5a78d90___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___ @ 0x18030A1CC (DirectUI--SimpleTimer--SetHandler__lambda_0c271beba109ed0c7a41f71032016369___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___ @ 0x18030A234 (DirectUI--SimpleTimer--SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18030B6D4 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18030BE70 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18030CBB0 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x18030F0B0 (WPP_SF_qdd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  signed int StringWithSourceTitle; // edi
  int *v7; // r8
  volatile signed __int32 *v8; // rax
  volatile int *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  CSafeElementProxy *v13; // [rsp+40h] [rbp-C0h] BYREF
  volatile int *v14; // [rsp+48h] [rbp-B8h] BYREF
  CSafeElementProxy *v15; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v17[256]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v13 = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_019cae0209290942815451ddb5a78d90___(
                              (__int64)this + 520,
                              &v13);
    if ( StringWithSourceTitle >= 0 )
    {
      v16 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_c4e7f4527b7252cab6b9452148d0a9cb___(
                                (__int64)this + 544,
                                &v16);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v7) )
          *((_DWORD *)this + 146) = 1202241536;
        v14 = (volatile int *)this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_0c271beba109ed0c7a41f71032016369___(
                                  (__int64)this + 568,
                                  &v14);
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
                                    v17);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v17, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v15 = (CSafeElementProxy *)v8;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v13 = v15;
                  _InterlockedIncrement(v8 + 8);
                }
                else
                {
                  v13 = 0LL;
                }
                Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___(&v14);
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v13);
                v9 = v14;
                if ( v14 )
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, volatile int *))(**((_QWORD **)this + 27)
                                                                                            + 176LL))(
                                            *((_QWORD *)this + 27),
                                            v14);
                else
                  StringWithSourceTitle = -2147024882;
                if ( v9 )
                  (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v11, this, StringWithSourceTitle, *((_DWORD *)this + 82));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
