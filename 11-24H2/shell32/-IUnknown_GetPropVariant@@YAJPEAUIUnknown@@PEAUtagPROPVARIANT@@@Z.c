/*
 * XREFs of ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C
 * Callers:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1800160C0 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800E4020 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180125670 (-v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z @ 0x180181D60 (-SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801D1AE0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1804097F0 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x18040A764 (-_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEA.c)
 *     ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z @ 0x18040D6B0 (-SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x18040D740 (-SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180410600 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804107D0 (-v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804108B0 (-v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180415938 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x18041AE20 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x18041C2B0 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1804B3AC0 (CreateSimplePropertyChangeFromUnknown.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003B950 (-QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180365BA8 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetPropVariant(struct IUnknown *this, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v6; // eax
  int v8; // eax
  void *v9; // rcx
  void *v10; // [rsp+20h] [rbp-50h] BYREF
  struct ICondition *v11; // [rsp+28h] [rbp-48h] BYREF
  struct IFilterCondition *v12; // [rsp+30h] [rbp-40h] BYREF
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-30h] BYREF
  enum tagCONDITION_OPERATION v15; // [rsp+44h] [rbp-2Ch] BYREF
  struct _tagpropertykey v16; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = 1;
  if ( this )
  {
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    QueryInterface = this->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CMultipleValues::QueryInterface )
      v6 = CMultipleValues::QueryInterface((CMultipleValues *)this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v10);
    else
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
             this,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v10);
    if ( v6 < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))this->lpVtbl->QueryInterface)(
             this,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v12) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ICondition **))this->lpVtbl->QueryInterface)(
               this,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v11) < 0 )
        {
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))this->lpVtbl->QueryInterface)(
                 this,
                 &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 &v13);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v4 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v13 + 128LL))(
                 v13,
                 &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                 &v10);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(v10, a2);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v9 = v13;
        }
        else
        {
          v14 = 0;
          v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v11->lpVtbl->GetConditionType)(v11, &v14);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( v14 == 3 )
            {
              v15 = COP_IMPLICIT;
              memset(&v16, 0, sizeof(v16));
              v4 = SHGetComparisonInfo(v11, &v16, &v15, a2);
            }
          }
          v9 = v11;
        }
      }
      else
      {
        v8 = _PropVariantFromFilterCondition(v12, a2);
        v9 = v12;
        v4 = v8;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      return (unsigned int)v4;
    }
    v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(v10, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
