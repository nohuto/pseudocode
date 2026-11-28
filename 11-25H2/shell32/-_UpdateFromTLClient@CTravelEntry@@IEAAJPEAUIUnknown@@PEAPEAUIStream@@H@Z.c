/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18012A3B8
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18012A234 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800231CC (GetUrlSchemeW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsSpecialUrl @ 0x18002444C (IsSpecialUrl.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18012A7E8 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  unsigned int StreamOnHGlobal; // edi
  LPSTREAM v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  LPCITEMIDLIST *v15; // r15
  ITEMIDLIST *v16; // rcx
  LPITEMIDLIST v17; // rax
  const ITEMIDLIST *v18; // rbx
  int IsSearchUrl; // eax
  int v20; // ecx
  unsigned int v21; // ecx
  void *v22; // rcx
  void *v23; // rcx
  _OWORD *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  unsigned __int16 v34; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[4174]; // [rsp+D2h] [rbp-2Eh] BYREF
  unsigned __int16 v36[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  pszSrch = 0LL;
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v25 = 0LL;
  v26 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  *(_OWORD *)pidl = 0LL;
  *(_OWORD *)pv = 0LL;
  v31 = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v25);
  if ( StreamOnHGlobal )
    goto LABEL_2;
  if ( a4 )
  {
    StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                        a2,
                        &GUID_0000010c_0000_0000_c000_000000000046,
                        &v26);
    if ( StreamOnHGlobal )
      goto LABEL_2;
    StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v26 + 24LL))(v26, &v31);
    if ( StreamOnHGlobal )
      goto LABEL_2;
    v24 = operator new(0x10uLL);
    if ( v24 )
      *v24 = v31;
    else
      v24 = 0LL;
    *((_QWORD *)this + 5) = v24;
    if ( !v24 )
    {
      StreamOnHGlobal = -2147024882;
      goto LABEL_2;
    }
  }
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
  if ( StreamOnHGlobal )
    goto LABEL_2;
  StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v25 + 32LL))(v25, *a3, pidl);
  if ( StreamOnHGlobal )
    goto LABEL_2;
  v15 = (LPCITEMIDLIST *)((char *)this + 56);
  v16 = (ITEMIDLIST *)*((_QWORD *)this + 7);
  *((_DWORD *)this + 18) = pidl[0];
  ILFree(v16);
  if ( pidl[1] )
  {
    v17 = ILClone(pidl[1]);
    v34 = 0;
    *v15 = v17;
    v18 = v17;
    memset_0(v35, 0, 0x1046uLL);
    SHGetNameAndFlagsW(v18, 0x8000u, &v34, 0x824u, 0LL);
    if ( (unsigned int)GetUrlSchemeW(&v34) - 15 <= 2 )
    {
LABEL_18:
      StreamOnHGlobal = -2146697202;
      goto LABEL_2;
    }
  }
  else
  {
    StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv[0], 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
    if ( StreamOnHGlobal )
      goto LABEL_2;
    if ( IsSpecialUrl((const WCHAR *)pv[0]) )
      goto LABEL_18;
  }
  if ( (int)SHGetNameAndFlagsW(*v15, 0x8000u, v36, 0x824u, 0LL) >= 0 )
  {
    IsSearchUrl = CTravelEntry::_IsSearchUrl(v36);
    v20 = *((_DWORD *)this + 34);
    if ( IsSearchUrl )
      v21 = v20 | 4;
    else
      v21 = v20 & 0xFFFFFFFB;
    *((_DWORD *)this + 34) = v21;
  }
  v22 = (void *)*((_QWORD *)this + 11);
  if ( v22 )
  {
    LocalFree(v22);
    *((_QWORD *)this + 11) = 0LL;
  }
  if ( pv[1] && *(_WORD *)pv[1] )
    *((_QWORD *)this + 11) = StrDupW((PCWSTR)pv[1]);
  v23 = (void *)*((_QWORD *)this + 10);
  if ( v23 )
  {
    LocalFree(v23);
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( pszSrch )
    *((_QWORD *)this + 10) = StrDupW(pszSrch);
LABEL_2:
  ILFree(pidl[1]);
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree((LPVOID)pszSrch);
  v11 = *a3;
  if ( *a3 )
  {
    memset_0(v32, 0, 0x50uLL);
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v11->lpVtbl->Stat)(v11, v32, 1LL) >= 0 && !v33 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v12 = v25;
  v25 = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = v26;
  v26 = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return StreamOnHGlobal;
}
