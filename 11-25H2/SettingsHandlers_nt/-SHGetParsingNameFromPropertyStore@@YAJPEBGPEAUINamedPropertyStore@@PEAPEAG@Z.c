/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18017ACD0
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1801800E0 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18017F160 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180180390 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18027938C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180279424 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18027948C (-Reset@ShStrW@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        LPWSTR *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edi
  PWSTR bstrVal; // rcx
  unsigned int v9; // r8d
  __int64 v11; // [rsp+30h] [rbp-D0h]
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  LONG rgIndices[2]; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR pv; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v18[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+110h] [rbp+10h]
  _WORD v21[68]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v22; // [rsp+1A8h] [rbp+A8h]
  int v23; // [rsp+1B0h] [rbp+B0h]
  wchar_t Buffer; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v25; // [rsp+1C2h] [rbp+C2h]
  __int16 v26; // [rsp+1CAh] [rbp+CAh]

  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v12);
  if ( v5 >= 0 )
  {
    v18[0] = 0;
    psz = v18;
    v20 = 65;
    ShStrW::Append(
      (ShStrW *)v18,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
      v6);
    v7 = 0;
    if ( v12 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
          goto LABEL_24;
        bstrString = 0LL;
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v7,
               &bstrString);
        if ( v5 >= 0 )
          break;
LABEL_21:
        if ( ++v7 >= v12 )
        {
          if ( v5 < 0 )
            goto LABEL_24;
          goto LABEL_23;
        }
      }
      memset(&propvar, 0, sizeof(propvar));
      v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2,
             bstrString,
             &propvar);
      if ( v5 < 0 )
      {
LABEL_20:
        SysFreeString(bstrString);
        goto LABEL_21;
      }
      Buffer = 0;
      v25 = 0LL;
      v26 = 0;
      bstrVal = 0LL;
      pv = 0LL;
      ppszOut = 0LL;
      if ( propvar.vt == 31 || propvar.vt == 8 )
      {
        rgIndices[0] = 0;
        v5 = -2147024809;
        if ( (propvar.vt & 0xFFF) != 0x1F && (propvar.vt & 0xFFF) != 8 )
          goto LABEL_13;
        bstrVal = propvar.bstrVal;
        v5 = 0;
      }
      else
      {
        LODWORD(v11) = propvar.vt;
        StringCchPrintfExW(&Buffer, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v11);
        v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
        bstrVal = ppszOut;
      }
      pv = bstrVal;
LABEL_13:
      if ( v5 >= 0 )
      {
        *(_QWORD *)rgIndices = 0LL;
        v5 = _EscapeField((const unsigned __int16 *)bstrVal, (LPWSTR *)rgIndices);
        if ( v5 >= 0 )
        {
          v21[0] = 0;
          v22 = v21;
          v23 = 65;
          v5 = ShStrW::Printf((ShStrW *)v21, L"%s%s=%s&", bstrString, &Buffer, *(_QWORD *)rgIndices);
          if ( v5 >= 0 )
            v5 = ShStrW::Append((ShStrW *)v18, v22, v9);
          CoTaskMemFree(*(LPVOID *)rgIndices);
          ShStrW::Reset((ShStrW *)v21);
        }
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
      goto LABEL_20;
    }
LABEL_23:
    v5 = SHStrDupW(psz, a3);
LABEL_24:
    ShStrW::Reset((ShStrW *)v18);
  }
  return (unsigned int)v5;
}
