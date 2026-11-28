/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2AC0
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1800F2970 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18006B0B0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ??0CPropertyValue@@QEAA@XZ @ 0x1800F2E50 (--0CPropertyValue@@QEAA@XZ.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1800F2E90 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  HRESULT v7; // ebx
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  CPropertyValue *v11; // rax
  CPropertyValue *v12; // rax
  PROPERTYKEY *v13; // rdi
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvarSrc; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+40h] [rbp-30h] BYREF
  PROPERTYKEY propkey; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5 && *((_QWORD *)this + 46) && !(unsigned int)CIconListControl::HasVisibleContent((HIMAGELIST *)this + 9) )
  {
    v9 = *((_QWORD *)this + 11);
    memset(&propkey, 0, sizeof(propkey));
    if ( v9 )
      (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v9 + 24LL))(v9, &propkey);
    v10 = *(LARGE_INTEGER *)((char *)this + 360);
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v10.QuadPart )
      pvarSrc.vt = 31;
    v16 = 0;
    ppv = 0LL;
    pvarSrc.hVal = v10;
    if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( (v16 & 1) != 0 )
    {
      return (unsigned int)CMultipleValues_CreateInstance(&pvarSrc, &propkey, a2, a3);
    }
    else
    {
      *a3 = 0LL;
      v11 = (CPropertyValue *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 && (v12 = CPropertyValue::CPropertyValue(v11), (v13 = (PROPERTYKEY *)v12) != 0LL) )
      {
        v7 = PropVariantCopy((PROPVARIANT *)((char *)v12 + 16), &pvarSrc);
        if ( v7 >= 0 )
        {
          v13[2] = propkey;
          v7 = QISearch(v13, &`CPropertyValue::QueryInterface'::`2'::qit, a2, a3);
        }
        CPropertyValue::Release((CPropertyValue *)v13);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v7;
}
