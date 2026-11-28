/*
 * XREFs of _lambda_539c6cd0fe0c557f6e6340e8916f36c1_::operator() @ 0x1802D8704
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x1802E4B10 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_539c6cd0fe0c557f6e6340e8916f36c1_::operator()(__int64 a1)
{
  HWND *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int (__fastcall *v6)(LONGLONG, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, SID *, GUID *, IRawElementProviderSimple **); // rdi
  __int64 (__fastcall *v9)(LONGLONG, GUID *, IRawElementProviderSimple **); // rbx
  int v10; // eax
  __int64 v11; // rdx
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rax
  _BYTE v14[20]; // [rsp+38h] [rbp-39h]
  __int128 v15; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+7h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+98h] [rbp+27h] BYREF
  void *ppvObject; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v2 = *(HWND **)a1;
  v3 = AccessibleObjectFromWindow(**(HWND **)a1, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v4 = v3;
  if ( v3 >= 0 )
  {
    VariantInit(&pvarg);
    pvarg.vt = 3;
    pvarg.lVal = 0;
    v5 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4038,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v5);
LABEL_5:
      VariantClear(&pvarg);
      goto LABEL_22;
    }
    if ( pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, *v2, -4, pvarg.lVal);
      **(_BYTE **)(a1 + 8) = 1;
LABEL_21:
      VariantClear(&pvarg);
      v4 = 0;
      goto LABEL_22;
    }
    if ( pvarg.vt != 9 )
      goto LABEL_21;
    v19 = 0LL;
    v6 = **(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))pvarg.llVal;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( v6(pvarg.llVal, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v19) >= 0 )
    {
      pProvider = 0LL;
      v7 = v19;
      v8 = *(int (__fastcall **)(__int64, SID *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)v19 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      if ( v8(v7, &SID_IsUIAutomationObject, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &pProvider) >= 0 )
      {
        UiaRaiseAutomationEvent(pProvider, 20005);
        **(_BYTE **)(a1 + 8) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
    }
    if ( !**(_BYTE **)(a1 + 8) )
    {
      pProvider = 0LL;
      v9 = **(__int64 (__fastcall ***)(LONGLONG, GUID *, IRawElementProviderSimple **))pvarg.llVal;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      v10 = v9(pvarg.llVal, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &pProvider);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 16462LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_5;
      }
      *(_DWORD *)v14 = 3;
      *(_OWORD *)&v14[4] = 0LL;
      lpVtbl = pProvider->lpVtbl;
      v15 = *(_OWORD *)v14;
      v16 = 0LL;
      v10 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, __int64, __int128 *))lpVtbl[3].QueryInterface)(
              pProvider,
              1LL,
              &v15);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 16464LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4034,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v3);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return v4;
}
