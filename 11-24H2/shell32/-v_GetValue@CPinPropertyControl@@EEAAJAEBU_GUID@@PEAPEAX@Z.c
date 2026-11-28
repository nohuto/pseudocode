/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016608 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl::v_GetValue(CPinPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-68h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  memset(&v12, 0, sizeof(v12));
  v6 = *((_QWORD *)this + 11);
  if ( v6
    && (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, &v12),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    pvar.vt = 11;
    if ( *((_BYTE *)this + 328) )
      pvar.iVal = -1;
    else
      pvar.iVal = 0;
    v9 = CreatePropertyValue(&pvar, &v12, a2, a3);
    v8 = v9;
    if ( v9 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (int)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)v9);
    PropVariantClear(&pvar);
  }
  return v8;
}
