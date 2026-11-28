/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180171620
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18016F5A0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1800B8098 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x18010B020 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x18016A9A0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016CB40 (--0-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CE28 (--1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x18016F9C4 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x18016FD24 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18017285C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180172B34 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this)
{
  PCWSTR *v1; // rsi
  HRESULT SelectedHandler; // edi
  bool v4; // r14
  const WCHAR *v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  const WCHAR *v8; // r8
  struct IAutoplayHandler *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT v12; // eax
  _WORD *v13; // rax
  unsigned int *v14; // r12
  const WCHAR *v15; // r8
  struct IAutoplayHandler *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  _BOOL8 v19; // rbx
  struct IAutoplayHandler *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v23[42]; // [rsp+48h] [rbp-C0h] BYREF

  v1 = (PCWSTR *)((char *)this + 344);
  SelectedHandler = 0;
  ppv = 0LL;
  v4 = 1;
  *((_DWORD *)this + 100) = 1;
  if ( !*((_QWORD *)this + 43) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, &ppv);
    if ( SelectedHandler >= 0 )
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v1);
  }
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v5 = *v1;
  v23[0] = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity((AutoplayUITelemetry::InvokeAutoplayHandler *)v23, v5);
  if ( SelectedHandler < 0 )
    goto LABEL_55;
  if ( !*((_QWORD *)this + 55) )
  {
    if ( *((_QWORD *)this + 42) )
    {
      v6 = *((_QWORD *)this + 52);
      if ( v6 )
      {
        v7 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
        (*(void (__fastcall **)(__int64, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v6 + 104LL))(v6, 0LL, *v1, v7);
        if ( *((_DWORD *)this + 74) )
        {
          v8 = *v1;
        }
        else
        {
          if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
            goto LABEL_18;
          v8 = L"MSPromptEachTime";
        }
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          v8,
          v7);
      }
LABEL_18:
      if ( !StrCmpW(*v1, L"MSTakeNoAction") )
        goto LABEL_55;
      v9 = ppv;
      if ( !ppv )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        SelectedHandler = CoCreateInstance(
                            &CLSID_AutoplayHandler,
                            0LL,
                            3u,
                            &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                            (LPVOID *)&ppv);
        if ( SelectedHandler < 0 )
          goto LABEL_55;
        SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(
                            ppv,
                            *v1);
        if ( SelectedHandler < 0 )
          goto LABEL_55;
        v9 = ppv;
      }
      v10 = *((unsigned int *)this + 83);
      v11 = *((_QWORD *)this + 42);
      goto LABEL_21;
    }
    v13 = (_WORD *)*((_QWORD *)this + 54);
    if ( v13 && *v13 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        0LL,
        *v1);
      if ( *((_DWORD *)this + 74) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          *v1);
        v14 = (unsigned int *)((char *)this + 332);
      }
      else
      {
        v14 = (unsigned int *)((char *)this + 332);
        if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
          (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
            *((_QWORD *)this + 51),
            1LL,
            L"MSPromptEachTime");
      }
      if ( !StrCmpW(*v1, L"MSTakeNoAction") )
        goto LABEL_55;
      v9 = ppv;
      if ( !ppv )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        SelectedHandler = CoCreateInstance(
                            &CLSID_AutoplayHandler,
                            0LL,
                            3u,
                            &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                            (LPVOID *)&ppv);
        if ( SelectedHandler < 0 )
          goto LABEL_55;
        SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(
                            ppv,
                            *v1);
        if ( SelectedHandler < 0 )
          goto LABEL_55;
        v9 = ppv;
      }
      v10 = *v14;
      v11 = *((_QWORD *)this + 54);
LABEL_21:
      v12 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 192LL))(
              v9,
              v11,
              *((unsigned int *)this + 88),
              v10);
LABEL_54:
      SelectedHandler = v12;
      goto LABEL_55;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      0LL,
      *v1);
    if ( *((_DWORD *)this + 74) )
    {
      v15 = *v1;
    }
    else
    {
      if ( *((_DWORD *)this + 83) || (*((_BYTE *)this + 328) & 1) != 0 )
      {
LABEL_44:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
        if ( !StrCmpW(*v1, L"MSTakeNoAction") )
          goto LABEL_55;
        v16 = ppv;
        if ( !ppv )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          SelectedHandler = CoCreateInstance(
                              &CLSID_AutoplayHandler,
                              0LL,
                              3u,
                              &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                              (LPVOID *)&ppv);
          if ( SelectedHandler < 0 )
            goto LABEL_55;
          SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(
                              ppv,
                              *v1);
          if ( SelectedHandler < 0 )
            goto LABEL_55;
          SelectedHandler = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv);
          if ( SelectedHandler < 0 )
            goto LABEL_55;
          v16 = ppv;
        }
        if ( *((_DWORD *)this + 83) )
        {
LABEL_53:
          v12 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v16 + 184LL))(
                  v16,
                  *((_QWORD *)this + 28));
          goto LABEL_54;
        }
        CAutoplayDialog::_UpdateConsent(this, v16);
LABEL_52:
        v16 = ppv;
        goto LABEL_53;
      }
      v15 = L"MSPromptEachTime";
    }
    (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      1LL,
      v15);
    goto LABEL_44;
  }
  SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
                      ppv,
                      *((_QWORD *)this + 2));
  if ( SelectedHandler >= 0 )
  {
    SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 136LL))(
                        ppv,
                        *((_QWORD *)this + 55));
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, char *))(*(_QWORD *)ppv + 144LL))(
                          ppv,
                          (char *)this + 112);
      if ( SelectedHandler >= 0 )
        goto LABEL_52;
    }
  }
LABEL_55:
  v22 = 0LL;
  if ( !ppv
    || ((*(void (__fastcall **)(struct IAutoplayHandler *, char *, __int64 *, _QWORD))(*(_QWORD *)ppv + 216LL))(
          ppv,
          (char *)&v22 + 4,
          &v22,
          0LL),
        !(_DWORD)v22) )
  {
    v4 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)v23,
    *v1,
    SelectedHandler,
    HIDWORD(v22) != 0,
    v4);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this, v17, v18);
  v19 = CAutoPlayHandlerChooser::OnCancel(this);
  AutoplayUITelemetry::InvokeAutoplayHandler::~InvokeAutoplayHandler((AutoplayUITelemetry::InvokeAutoplayHandler *)v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v19;
}
