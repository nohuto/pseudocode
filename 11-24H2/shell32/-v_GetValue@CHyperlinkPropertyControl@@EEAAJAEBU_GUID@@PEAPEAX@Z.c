/*
 * XREFs of ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410230
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016608 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_GetValue(LARGE_INTEGER *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // r8d
  LARGE_INTEGER v7; // rcx
  LARGE_INTEGER v8; // rax
  struct tagPROPVARIANT v10; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v11; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    v7 = this[11];
    memset(&v11, 0, sizeof(v11));
    if ( v7.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v7.QuadPart + 24LL))(v7, &v11);
    v8 = this[43];
    memset(&v10, 0, sizeof(v10));
    if ( v8.QuadPart )
      v10.vt = 31;
    v10.hVal = v8;
    return (unsigned int)CreatePropertyValue(&v10, &v11, a2, a3);
  }
  return v6;
}
