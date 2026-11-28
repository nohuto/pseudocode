/*
 * XREFs of ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B990
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016608 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x18041BF84 (-PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18041C470 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CRatingsControl::GetValue(CRatingsControl *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  HRESULT v9; // eax
  _DWORD *v10; // rax
  unsigned int v11; // ecx
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  *a3 = 0LL;
  v6 = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    memset(&propvar, 0, sizeof(propvar));
    v6 = PropVariantFromRatingValue((CRatingsControl *)((char *)this + 200), &propvar);
    if ( v6 < 0 )
      goto LABEL_15;
    v9 = CreatePropertyValue(&propvar, (const struct _tagpropertykey *)((char *)this + 56), a2, a3);
LABEL_9:
    v6 = v9;
    PropVariantClear(&propvar);
    goto LABEL_15;
  }
  if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    memset(&propvar, 0, sizeof(propvar));
    v6 = PropVariantFromRatingValue((CRatingsControl *)((char *)this + 200), &propvar);
    if ( v6 < 0 )
      goto LABEL_15;
    v9 = PSCreateSimplePropertyChange(PKA_SET, &PKEY_Rating, &propvar, a2, a3);
    goto LABEL_9;
  }
  if ( IsEqualGUID(a2, &IID_IFilterCondition) )
  {
    v10 = &unk_18068F274;
    v11 = 5;
    do
    {
      if ( *((_DWORD *)this + 50) >= *v10 )
        break;
      --v11;
      --v10;
    }
    while ( v11 );
    v6 = SimpleRatingToFilterCondition(v11, *((enum PROPDESC_FORMAT_FLAGS *)this + 48), (struct IFilterCondition **)a3);
  }
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Properties_RatingsControl_SetValue_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  return (unsigned int)v6;
}
