/*
 * XREFs of ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x18036D138
 * Callers:
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18006A02C (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18006A2BC (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1800F2D68 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F49E0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _PropVariantFromFilterCondition(struct IFilterCondition *a1, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  int v7; // r14d
  int v8; // edi
  struct ICondition *v10; // [rsp+20h] [rbp-39h] BYREF
  void *v11; // [rsp+28h] [rbp-31h] BYREF
  struct ICondition *v12; // [rsp+30h] [rbp-29h] BYREF
  struct IEnumUnknown *v13; // [rsp+38h] [rbp-21h] BYREF
  int v14; // [rsp+40h] [rbp-19h] BYREF
  struct _tagpropertykey rguid2; // [rsp+48h] [rbp-11h] BYREF
  struct _tagpropertykey rguid1; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+1Fh] BYREF

  v10 = 0LL;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v10);
  if ( v4 >= 0 )
  {
    v14 = 0;
    v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v10->lpVtbl->GetConditionType)(v10, &v14);
    if ( v4 >= 0 )
    {
      if ( v14 == 1 )
      {
        v5 = *(_QWORD *)a1;
        memset(&rguid2, 0, sizeof(rguid2));
        v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct _tagpropertykey *))(v5 + 80))(a1, &rguid2);
        if ( v4 >= 0 )
        {
          v6 = IsMultiValueProperty(&rguid2);
          v11 = 0LL;
          v7 = v6;
          v4 = CMultipleValues_CreateInstance(0LL, &rguid2, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v11);
          if ( v4 >= 0 )
          {
            v13 = 0LL;
            v4 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v10->lpVtbl->GetSubConditions)(
                   v10,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v13);
            if ( v4 >= 0 )
            {
              v8 = 0;
              v12 = 0LL;
              do
              {
                if ( v8
                  || (int)SHNextObjectFromEnumUnknown(v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12) < 0 )
                {
                  break;
                }
                memset(&rguid1, 0, sizeof(rguid1));
                memset(&pvar, 0, sizeof(pvar));
                v4 = SHGetComparisonInfo(v12, &rguid1, 0LL, &pvar);
                if ( v4 >= 0 )
                {
                  if ( rguid1.pid == rguid2.pid && IsEqualGUID(&rguid1.fmtid, &rguid2.fmtid) )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v11 + 72LL))(v11, &pvar);
                    LOBYTE(v8) = v7 == 0;
                  }
                  PropVariantClear(&pvar);
                }
                ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
              }
              while ( v4 >= 0 );
              ((void (__fastcall *)(struct IEnumUnknown *))v13->lpVtbl->Release)(v13);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(v11, a2);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      else if ( v14 == 3 )
      {
        v4 = SHGetComparisonInfo(v10, 0LL, 0LL, a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v4;
}
