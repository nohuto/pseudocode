/*
 * XREFs of IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b___ @ 0x18022FCE8
 * Callers:
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18003B970 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005CF18 (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1801573CC (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     _lambda_693ee892deb68ca33e4d7d3e0cac940b_::operator() @ 0x18023272C (_lambda_693ee892deb68ca33e4d7d3e0cac940b_--operator().c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b_(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  const struct tagPROPVARIANT *v10; // r8
  __int64 v11; // rdx
  unsigned int i; // ebx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             *(_QWORD *)(a1 + 16),
             *(unsigned int *)(a1 + 8));
      v4 = v5;
      if ( v5 >= 0 )
      {
        v16 = 0LL;
        v7 = Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
               &v16);
        v4 = v7;
        if ( v7 >= 0 )
        {
          pvar.vt = 0;
          v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 &PKEY_ItemCustomState_StateList,
                 &pvar);
          v4 = v8;
          if ( v8 >= 0 )
          {
            v8 = wil::PropVariant::ChangeType(&pvar, v9, v10);
            v4 = v8;
            if ( v8 >= 0 )
            {
              for ( i = 0; i < pvar.lVal; ++i )
              {
                v17 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                v13 = CustomStatePropertyDescription_CreateWithItemPropertyStore(
                        v16,
                        i,
                        &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                        &v17);
                if ( v13 < 0 )
                {
                  v14 = 101LL;
                  goto LABEL_23;
                }
                v13 = lambda_693ee892deb68ca33e4d7d3e0cac940b_::operator()(a2, &v17);
                if ( v13 < 0 )
                {
                  v14 = 103LL;
LABEL_23:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v14,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
                    (const char *)(unsigned int)v13);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                  PropVariantClear(&pvar);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                  v4 = v13;
                  goto LABEL_25;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              }
              PropVariantClear(&pvar);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              v4 = 0;
              goto LABEL_25;
            }
            v11 = 95LL;
          }
          else
          {
            v11 = 94LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v8);
          PropVariantClear(&pvar);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5B,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v4;
      }
      v6 = 88LL;
    }
    else
    {
      v6 = 87LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      (const char *)(unsigned int)v5);
    goto LABEL_25;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
    (const char *)0x8000FFFFLL);
  return v4;
}
