/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  char PropertyTypeFlags; // al
  PROPVARIANT *v10; // rcx
  struct _tagpropertykey v13; // [rsp+20h] [rbp-38h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  }
  if ( !v7 )
  {
    v8 = *((_QWORD *)this + 11);
    memset(&v13, 0, sizeof(v13));
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        &v13,
        2147500034LL);
    }
    PropertyTypeFlags = GetPropertyTypeFlags(&v13, 1u);
    v10 = (PROPVARIANT *)((char *)this + 328);
    if ( (PropertyTypeFlags & 1) != 0 )
    {
      return (unsigned int)CMultipleValues_CreateInstance(v10, &v13, a2, a3);
    }
    else
    {
      return (unsigned int)CPropertyValue_CreateInstance(v10, &v13, a2, a3);
    }
  }
  return v6;
}
