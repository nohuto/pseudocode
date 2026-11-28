/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800E4020
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_SetValue(LPVOID *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  const WCHAR *bstrVal; // rdx
  const WCHAR *v7; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)PropVariant);
  }
  else
  {
    bstrVal = pvar.bstrVal;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart || pvar.vt == 8 )
    {
      if ( pvar.vt != 31 )
      {
        v7 = &pszStart;
        if ( pvar.hVal.QuadPart )
          v7 = pvar.bstrVal;
        bstrVal = v7;
      }
    }
    else
    {
      bstrVal = &pszStart;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      this + 41,
      (__int64)bstrVal,
      0xFFFFFFFFFFFFFFFFuLL);
    v4 = 0;
  }
  PropVariantClear(&pvar);
  return v4;
}
