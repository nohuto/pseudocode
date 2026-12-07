/*
 * XREFs of ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@$$QEAUSwitchItemElementInitializeArgs@CSwitchItemElement@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ItemInitTelemetry@SwitchItemTelemetry@@YAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchItemElementFactory::CreateElementForObject(
        CSwitchItemElementFactory *this,
        struct IUnknown *a2,
        struct ISwitchThumbnailFactory *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // eax
  int inited; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+28h] [rbp-41h] BYREF
  __int64 v20; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v21[4]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h]
  __int64 v23; // [rsp+50h] [rbp-19h]
  int v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+5Ch] [rbp-Dh]
  char *v26; // [rsp+60h] [rbp-9h] BYREF
  int v27; // [rsp+68h] [rbp-1h]
  int v28; // [rsp+6Ch] [rbp+3h]
  _DWORD *v29; // [rsp+70h] [rbp+7h]
  __int64 v30; // [rsp+78h] [rbp+Fh]
  __int64 v31; // [rsp+80h] [rbp+17h]
  __int64 v32; // [rsp+88h] [rbp+1Fh]
  __int64 v33; // [rsp+90h] [rbp+27h]
  struct ISwitchThumbnailFactory *v34; // [rsp+98h] [rbp+2Fh]
  int v35; // [rsp+A0h] [rbp+37h]
  int v36; // [rsp+A4h] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  __int64 (__fastcall ***v38)(_QWORD, const struct _GUID *, void **); // [rsp+D0h] [rbp+67h] BYREF

  v19 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a2,
          &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
          &v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v14 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 40LL))(v19);
    if ( !v14 )
    {
      v11 = -2147418113;
      v12 = 2147549183LL;
      v13 = 104LL;
      goto LABEL_5;
    }
    DwmpQueryWindowThumbnailSourceSize(v14, 0LL, (__int64)&v20);
    v38 = 0LL;
    v26 = (char *)this + 16;
    v27 = *((_DWORD *)this + 74);
    v28 = 0;
    v21[0] = *((_DWORD *)this + 17)
           + *((_DWORD *)this + 26)
           + *((_DWORD *)this + 27)
           + *((_DWORD *)this + 30)
           + *((_DWORD *)this + 31);
    v21[1] = *((_DWORD *)this + 4);
    v21[2] = *((_DWORD *)this + 24) + *((_DWORD *)this + 25);
    v22 = *((_QWORD *)this + 7);
    v23 = v20;
    v24 = 0;
    v25 = 0;
    v29 = v21;
    v30 = v19;
    v31 = *((_QWORD *)this + 41);
    v32 = *((_QWORD *)this + 38);
    v33 = *((_QWORD *)this + 42);
    v34 = a3;
    v35 = *((_DWORD *)this + 86);
    v36 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v15 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElement,IMultitaskingViewElement,CSwitchItemElement::SwitchItemElementInitializeArgs>(
            &v38,
            (const struct CSwitchItemElement::SwitchItemElementInitializeArgs *)&v26);
    inited = SwitchItemTelemetry::ItemInitTelemetry((SwitchItemTelemetry *)v15);
    v11 = inited;
    if ( inited >= 0 )
    {
      inited = (**v38)(v38, a4, a5);
      v11 = inited;
      if ( inited >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        goto LABEL_12;
      }
      v17 = 122LL;
    }
    else
    {
      v17 = 121LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_11;
  }
  v12 = (unsigned int)v10;
  v13 = 99LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
    (const char *)v12);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v11;
}
