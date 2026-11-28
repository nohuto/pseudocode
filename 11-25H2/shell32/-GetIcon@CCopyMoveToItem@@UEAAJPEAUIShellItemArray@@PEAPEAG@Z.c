/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804DCF10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180134A00 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  LPBC v7; // rbx
  void *v8; // rax
  CDummyUnknown *v9; // r8
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, LPBC, const GUID *, GUID *, int *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int16 *v17; // rbx
  int v18; // eax
  HRESULT v19; // edi
  int v21[2]; // [rsp+20h] [rbp-E0h]
  int v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+64h] [rbp-9Ch]
  _BYTE v29[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    pv = (LPVOID)16;
    v27 = 0;
    v28 = 0;
    v5 = ((__int64 (__fastcall *)(LPBC, LPVOID *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pv);
    if ( v5 < 0 )
    {
      SafeRelease<IViewSettings>((__int64 *)&ppbc);
LABEL_5:
      v6 = 937LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_26;
    }
  }
  if ( v5 < 0 )
    goto LABEL_5;
  v7 = ppbc;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv = v8;
  if ( !v8 || (v9 = CDummyUnknown::CDummyUnknown((CDummyUnknown *)v8), (pv = v9) == 0LL) )
  {
    v5 = -2147024882;
    goto LABEL_24;
  }
  v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->lpVtbl->RegisterObjectParam)(
         v7,
         L"GetAsyncHandler",
         v9);
  SafeRelease<CDummyUnknown>((_DWORD **)&pv);
  if ( v5 < 0 )
  {
LABEL_24:
    v6 = 938LL;
    goto LABEL_25;
  }
  *(_QWORD *)v22 = 0LL;
  v10 = *((_QWORD *)this + 2);
  v11 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)v10 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  v12 = v11(v10, ppbc, &BHID_SFUIObject, &GUID_000214fa_0000_0000_c000_000000000046, v22);
  v5 = v12;
  if ( v12 < 0 )
  {
    v13 = 941LL;
LABEL_11:
    v14 = (unsigned int)v12;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)v14);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    goto LABEL_26;
  }
  v25 = 0;
  v24 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, int *, int *))(**(_QWORD **)v22 + 24LL))(
          *(_QWORD *)v22,
          2LL,
          v29,
          260LL,
          &v25,
          &v24);
  v5 = v12;
  if ( v12 < 0 )
  {
    v13 = 946LL;
    goto LABEL_11;
  }
  if ( (v24 & 8) != 0 )
  {
    v5 = -2147467263;
    v14 = 2147500033LL;
    v13 = 948LL;
    goto LABEL_12;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v16 = _AllocArray<unsigned short,CTCoAllocPolicy>(v15, 1, 0x118uLL, &pv);
  v5 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B8,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v16);
    CoTaskMemFree(pv);
    goto LABEL_13;
  }
  v21[0] = v25;
  v17 = (unsigned __int16 *)pv;
  v18 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v29, *(_QWORD *)v21);
  v19 = v18;
  if ( v18 >= 0 )
  {
    *a3 = v17;
    CoTaskMemFree(0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B9,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v18);
    CoTaskMemFree(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    v5 = v19;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v5;
}
