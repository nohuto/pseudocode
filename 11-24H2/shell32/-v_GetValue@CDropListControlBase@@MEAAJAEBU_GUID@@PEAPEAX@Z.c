/*
 * XREFs of ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804100C0
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804101C0 (-v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016608 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropListControlBase::v_GetValue(CDropListControlBase *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v10; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    v7 = *((_QWORD *)this + 11);
    memset(&v10, 0, sizeof(v10));
    if ( v7 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    memset(&pvar, 0, sizeof(pvar));
    if ( !*((_DWORD *)this + 89)
      || (v6 = (*(__int64 (__fastcall **)(CDropListControlBase *, _QWORD, PROPVARIANT *))(*(_QWORD *)this + 240LL))(
                 this,
                 *((unsigned int *)this + 88),
                 &pvar),
          v6 >= 0) )
    {
      v6 = CreatePropertyValue(&pvar, &v10, a2, a3);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v6;
}
