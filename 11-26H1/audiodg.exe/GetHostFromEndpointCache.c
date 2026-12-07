/*
 * XREFs of ?GetHostFromEndpointCache@@YAXPEAUIPropertyStore@@U_tagpropertykey@@1PEAPEAGPEAI@Z
 * Callers:
 *     ?GetPathToKsFilter@@YAXPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAGPEAI@Z
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?KsFilterPathFromPnpDeviceId@@YAJPEBGPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall GetHostFromEndpointCache(
        struct IPropertyStore *a1,
        struct _tagpropertykey *a2,
        struct _tagpropertykey *a3,
        unsigned __int16 **a4,
        unsigned int *a5)
{
  int v8; // eax
  int v9; // eax
  int v10; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  memset(&pvar, 0, sizeof(pvar));
  v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         a3,
         &pvar);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      160LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v8,
      *(int *)&pvar.vt);
  }
  if ( pvar.vt != 19 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      161LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)0x80070490LL,
      *(int *)&pvar.vt);
  }
  *a5 = pvar.uiVal;
  PropVariantClear(&pvar);
  memset(&pvar, 0, sizeof(pvar));
  v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         a2,
         &pvar);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      169LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v9,
      *(int *)&pvar.vt);
  }
  if ( pvar.vt != 31 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      170LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)0x80070490LL,
      *(int *)&pvar.vt);
  }
  v10 = KsFilterPathFromPnpDeviceId(pvar.bstrVal, a4);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      171LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v10,
      *(int *)&pvar.vt);
  }
  PropVariantClear(&pvar);
}
