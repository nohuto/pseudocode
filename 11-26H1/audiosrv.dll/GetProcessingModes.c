/*
 * XREFs of ?GetProcessingModes@@YAJPEAUIPropertyStore@@U_tagpropertykey@@PEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetProcessingModes(
        struct IPropertyStore *a1,
        struct _tagpropertykey *a2,
        unsigned int *a3,
        struct _GUID **a4)
{
  __int64 v6; // r8
  const char *v7; // r9
  struct _GUID *v8; // rbx
  __int64 i; // rsi
  HRESULT v10; // eax
  unsigned int v11; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( ((int (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         a2,
         &pvar) >= 0
    && pvar.vt == 4127
    && pvar.lVal )
  {
    wil::make_unique_cotaskmem_nothrow<_GUID [0]>(pv, pvar.ulVal, v6, v7);
    v8 = (struct _GUID *)pv[0];
    if ( pv[0] )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= pvar.lVal )
        {
          *a3 = pvar.ulVal;
          *a4 = v8;
          goto LABEL_10;
        }
        v10 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[8 * i], &v8[(unsigned int)i]);
        v11 = v10;
        if ( v10 < 0 )
        {
          break;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        293LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
        (const char *)(unsigned int)v10);
      CoTaskMemFree(v8);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
LABEL_10:
    v11 = 0;
  }
  PropVariantClear(&pvar);
  return v11;
}
