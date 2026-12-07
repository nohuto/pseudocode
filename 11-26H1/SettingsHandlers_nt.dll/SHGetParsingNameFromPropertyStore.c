/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z
 * Callees:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?Append@ShStrW@@QEAAJPEBGK@Z
 *     ?Printf@ShStrW@@QEAAJPEBGZZ
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned __int16 *bstrVal; // rcx
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned int v10; // [rsp+40h] [rbp-C0h] BYREF
  LONG rgIndices[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *pv; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v16[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v18; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v19[17]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v20; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1B0h] [rbp+B0h]
  wchar_t Buffer; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v23; // [rsp+1C2h] [rbp+C2h]
  __int16 v24; // [rsp+1CAh] [rbp+CAh]

  v10 = 0;
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v10);
  if ( v5 >= 0 )
  {
    v16[0] = 0;
    psz = v16;
    v18 = 65;
    ShStrW::Append(
      (ShStrW *)v16,
      (WCHAR *)L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&");
    v6 = 0;
    if ( v10 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
        {
          goto LABEL_24;
        }
        bstrString = 0LL;
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v6,
               &bstrString);
        if ( v5 >= 0 )
        {
          break;
        }
LABEL_21:
        if ( ++v6 >= v10 )
        {
          if ( v5 < 0 )
          {
            goto LABEL_24;
          }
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
      v23 = 0LL;
      v24 = 0;
      bstrVal = 0LL;
      pv = 0LL;
      ppszOut = 0LL;
      if ( propvar.vt == 31 || propvar.vt == 8 )
      {
        rgIndices[0] = 0;
        v5 = -2147024809;
        if ( (propvar.vt & 0xFFF) != 0x1F && (propvar.vt & 0xFFF) != 8 )
        {
          goto LABEL_13;
        }
        bstrVal = propvar.bstrVal;
        v5 = 0;
      }
      else
      {
        LODWORD(v9) = propvar.vt;
        StringCchPrintfExW(&Buffer, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v9);
        v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
        bstrVal = ppszOut;
      }
      pv = bstrVal;
LABEL_13:
      if ( v5 >= 0 )
      {
        *(_QWORD *)rgIndices = 0LL;
        v5 = _EscapeField(bstrVal, (LPWSTR *)rgIndices);
        if ( v5 >= 0 )
        {
          LOWORD(v19[0]) = 0;
          v20 = (unsigned __int16 *)v19;
          v21 = 65;
          v5 = ShStrW::Printf(v19, (size_t *)L"%s%s=%s&", bstrString, &Buffer, *(_QWORD *)rgIndices);
          if ( v5 >= 0 )
          {
            v5 = ShStrW::Append((ShStrW *)v16, v20);
          }
          CoTaskMemFree(*(LPVOID *)rgIndices);
          ShStrW::Reset((ShStrW *)v19);
        }
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
      goto LABEL_20;
    }
LABEL_23:
    v5 = SHStrDupW(psz, a3);
LABEL_24:
    ShStrW::Reset((ShStrW *)v16);
  }
  return (unsigned int)v5;
}
