/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019C580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2D88 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1800F2ED8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  struct _tagpropertykey v15; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  memset(&v15, 0, sizeof(v15));
  v6 = *((_QWORD *)this + 11);
  if ( !v6
    || (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, &v15),
        v8 = v7,
        v7 >= 0) )
  {
    pvar.vt = 0;
    v9 = (const WCHAR *)*((_QWORD *)this + 41);
    if ( v9 && *v9 )
    {
      PropVariantClear(&pvar);
      v10 = SHStrDupW(v9, &pvar.bstrVal);
      v8 = v10;
      if ( v10 < 0 )
      {
        v12 = (unsigned int)v10;
        v13 = 162LL;
        goto LABEL_14;
      }
      pvar.vt = 31;
    }
    if ( (GetPropertyTypeFlags(&v15, 1u) & 1) != 0 )
      v11 = CMultipleValues_CreateInstance(&pvar, &v15, a2, a3);
    else
      v11 = CPropertyValue_CreateInstance(&pvar, &v15, a2, a3);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v8 = 0;
      goto LABEL_16;
    }
    v12 = (unsigned int)v11;
    v13 = 164LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (int)"shell\\shell32\\pathcontrol.cpp", (const char *)v12);
LABEL_16:
    PropVariantClear(&pvar);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9C,
    (int)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
