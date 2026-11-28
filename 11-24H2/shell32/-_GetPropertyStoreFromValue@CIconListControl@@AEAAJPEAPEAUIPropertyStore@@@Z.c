/*
 * XREFs of ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003B4CC
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003A828 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003B950 (-QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180365BA8 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconListControl::_GetPropertyStoreFromValue(CIconListControl *this, struct IPropertyStore **a2)
{
  CMultipleValues *v3; // rdi
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(CMultipleValues *__hidden, const struct _GUID *, void **); // rax
  int v6; // eax
  void *v7; // rcx
  void *v9; // [rsp+20h] [rbp-60h] BYREF
  struct IFilterCondition *v10; // [rsp+28h] [rbp-58h] BYREF
  void *v11; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+40h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v14; // [rsp+44h] [rbp-3Ch] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  struct _tagpropertykey v16; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (CMultipleValues *)*((_QWORD *)this + 46);
  memset(&pvar, 0, sizeof(pvar));
  v4 = 1;
  if ( v3 )
  {
    v9 = 0LL;
    v10 = 0LL;
    ppv = 0LL;
    v11 = 0LL;
    v5 = **(__int64 (__fastcall ***)(CMultipleValues *__hidden, const struct _GUID *, void **))v3;
    if ( v5 == CMultipleValues::QueryInterface )
      v6 = CMultipleValues::QueryInterface(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v9);
    else
      v6 = v5(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v9);
    if ( v6 < 0 )
    {
      if ( (**(int (__fastcall ***)(CMultipleValues *, GUID *, struct IFilterCondition **))v3)(
             v3,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v10) < 0 )
      {
        if ( (**(int (__fastcall ***)(CMultipleValues *, GUID *, void **))v3)(
               v3,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &ppv) < 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(CMultipleValues *, GUID *, void **))v3)(
                 v3,
                 &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 &v11);
          if ( v4 < 0 )
            goto LABEL_7;
          v4 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v11 + 128LL))(
                 v11,
                 &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                 &v9);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, &pvar);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v7 = v11;
        }
        else
        {
          v13 = 0;
          v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 64LL))(ppv, &v13);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( v13 == 3 )
            {
              memset(&v16, 0, sizeof(v16));
              v14 = COP_IMPLICIT;
              v4 = SHGetComparisonInfo((struct ICondition *)ppv, &v16, &v14, &pvar);
            }
          }
          v7 = ppv;
        }
      }
      else
      {
        v4 = _PropVariantFromFilterCondition(v10, &pvar);
        v7 = v10;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, &pvar);
      v7 = v9;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_7:
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
               ppv,
               pvar.bstrblobVal.pData,
               pvar.ulVal);
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                 ppv,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 a2);
      }
      if ( ppv )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
