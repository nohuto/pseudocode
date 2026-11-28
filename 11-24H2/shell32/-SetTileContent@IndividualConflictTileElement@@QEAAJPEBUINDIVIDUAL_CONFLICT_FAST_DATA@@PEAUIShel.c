/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18049ED50
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18049DC24 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1800D4E7C (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800D524C (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800D52B8 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1800D61BC (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021F954 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     WPP_SF_S @ 0x18025EF80 (WPP_SF_S.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x18049B570 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18049BBD0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18049C084 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x18049E56C (-SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflic.c)
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x18049EA6C (-SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFast.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x1804A3FF0 (-_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NXZ @ 0x1804A443C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NXZ.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x1804A4D18 (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a2,
        struct IUnknown *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  struct IUnknown *v5; // r13
  struct DirectUI::Value *v8; // rdi
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  HRESULT v13; // r12d
  __int64 v14; // rbx
  int SrcDateModifiedOrDefaultAsString; // r15d
  unsigned __int16 *v16; // rdi
  wchar_t *v17; // rbx
  _UNKNOWN **v18; // rcx
  int v19; // r13d
  IndividualConflictTileElement *v20; // rcx
  __int64 *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  int SrcSizeOrDefaultAsString; // r15d
  wchar_t *v25; // rdi
  unsigned __int16 *v26; // rbx
  _UNKNOWN **v27; // rcx
  int CompareSizeOrDefault; // esi
  IndividualConflictTileElement *v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  __int64 v38; // rbx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rdi
  const WCHAR *v42; // rcx
  const unsigned __int16 *v43; // rdx
  int v44; // eax
  const unsigned __int16 *v45; // rdx
  int v46; // eax
  struct IUnknown *v48; // [rsp+30h] [rbp-71h] BYREF
  const struct INDIVIDUAL_CONFLICT_FAST_DATA *v49; // [rsp+38h] [rbp-69h]
  unsigned __int16 *v50; // [rsp+40h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-59h] BYREF
  struct DirectUI::Value *v52; // [rsp+50h] [rbp-51h]
  struct IShellItem *v53; // [rsp+58h] [rbp-49h]
  PROPVARIANT propvar2; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT propvar1; // [rsp+78h] [rbp-29h] BYREF
  LPVOID v56; // [rsp+90h] [rbp-11h] BYREF
  struct IUnknown *v57; // [rsp+98h] [rbp-9h] BYREF
  DirectUI::Element *v58; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v59; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v53 = a4;
  v5 = a3;
  v56 = a3;
  v8 = a5;
  v52 = a5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((_DWORD *)this + 74));
  v48 = 0LL;
  v49 = a2;
  v58 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v59 = 0;
  DirectUI::Element::StartDefer(v58, &v59);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((const wchar_t **)a2 + 2));
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    if ( !v9 )
      v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), v9);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
    if ( !v10 )
      v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), v10);
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  v12 = DirectUI::Element::ContentProp();
  v13 = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v12, v11);
  if ( v13 < 0 )
    goto LABEL_101;
  v14 = *((_QWORD *)this + 25);
  v57 = 0LL;
  if ( *(_QWORD *)(v14 + 472)
    || (v13 = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)(v14 + 472)), v13 >= 0) )
  {
    v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v14 + 472))(
            *(_QWORD *)(v14 + 472),
            &GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
            &v57);
  }
  if ( v13 < 0 )
  {
LABEL_89:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v57);
    if ( v13 >= 0 )
    {
      v42 = (const WCHAR *)*((_QWORD *)a2 + 3);
      if ( !v42 )
        v42 = (const WCHAR *)*((_QWORD *)a2 + 2);
      PathFindExtensionW(v42);
      v44 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v43, v8);
      if ( v44 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
          v44);
      }
      v46 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v45, v8);
      v13 = v46;
      if ( v46 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v46);
        v13 = 0;
      }
LABEL_104:
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v58);
      v36 = v13;
      goto LABEL_105;
    }
LABEL_101:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        *((_DWORD *)this + 74));
    goto LABEL_104;
  }
  ATL::AtlComPtrAssign(&v48, v57);
  a2 = v49;
  if ( !(*(unsigned int *)v49 + ((unsigned __int64)*((unsigned int *)v49 + 1) << 32))
    && !(*((unsigned int *)v49 + 10) + ((unsigned __int64)*((unsigned int *)v49 + 11) << 32)) )
  {
    SrcDateModifiedOrDefaultAsString = 1;
LABEL_41:
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_49;
  }
  v50 = 0LL;
  CoTaskMemFree(0LL);
  SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v48,
                                       &v50);
  v16 = v50;
  if ( SrcDateModifiedOrDefaultAsString < 0 )
  {
    a2 = v49;
  }
  else
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v48,
                                         (unsigned __int16 **)&pv);
    a2 = v49;
    v17 = (wchar_t *)pv;
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v16);
          v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v18 != &WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 8) != 0 )
          WPP_SF_S((__int64)v18[2], 0xEu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v17);
      }
      v19 = 0;
      v20 = (IndividualConflictTileElement *)(*(unsigned int *)a2 + ((unsigned __int64)*((unsigned int *)a2 + 1) << 32));
      if ( v20 )
      {
        v20 = (IndividualConflictTileElement *)(*((unsigned int *)a2 + 10)
                                              + ((unsigned __int64)*((unsigned int *)a2 + 11) << 32));
        if ( v20 )
        {
          propvar2.vt = 64;
          propvar2.hVal.QuadPart = *((_QWORD *)a2 + 5);
          propvar1.vt = 64;
          propvar1.hVal.QuadPart = *(_QWORD *)a2;
          v19 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_SECOND, 0);
        }
      }
      SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           v20,
                                           *((struct DirectUI::Element **)this + 31),
                                           *((struct DirectUI::Element **)this + 32),
                                           v19,
                                           v16,
                                           v17);
      v21 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v22 = *((unsigned int *)this + 74);
      if ( (unsigned int)v22 < *((_DWORD *)v21 + 2) )
      {
        v23 = *v21;
        if ( v23 )
          *(_DWORD *)(v23 + 12 * v22 + 4) = v19;
      }
      v5 = (struct IUnknown *)v56;
    }
    CoTaskMemFree(v17);
  }
  CoTaskMemFree(v16);
  if ( SrcDateModifiedOrDefaultAsString )
    goto LABEL_41;
LABEL_49:
  if ( *((_QWORD *)a2 + 1) == -1LL && *((_QWORD *)a2 + 6) == -1LL )
  {
    SrcSizeOrDefaultAsString = 1;
LABEL_65:
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 34), 0);
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      if ( SrcSizeOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        *((_DWORD *)this + 74));
    }
    goto LABEL_73;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                               (CIndividualConflictFastDataHelper *)&v48,
                               (unsigned __int16 **)&pv);
  v25 = (wchar_t *)pv;
  if ( SrcSizeOrDefaultAsString >= 0 )
  {
    v50 = 0LL;
    CoTaskMemFree(0LL);
    SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                 (CIndividualConflictFastDataHelper *)&v48,
                                 &v50);
    v26 = v50;
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      v27 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v25);
          v27 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v27 != &WPP_GLOBAL_Control && (*((_BYTE *)v27 + 28) & 8) != 0 )
          WPP_SF_S((__int64)v27[2], 0x12u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v26);
      }
      CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v48);
      SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                   v29,
                                   *((struct DirectUI::Element **)this + 33),
                                   *((struct DirectUI::Element **)this + 34),
                                   CompareSizeOrDefault,
                                   v25,
                                   v26);
      v30 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v31 = *((unsigned int *)this + 74);
      if ( (unsigned int)v31 < *((_DWORD *)v30 + 2) )
      {
        v32 = *v30;
        if ( v32 )
          *(_DWORD *)(v32 + 12 * v31 + 8) = CompareSizeOrDefault;
      }
    }
    CoTaskMemFree(v26);
  }
  CoTaskMemFree(v25);
  a2 = v49;
  if ( SrcSizeOrDefaultAsString )
    goto LABEL_65;
LABEL_73:
  v33 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( !v33 )
    v33 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), v5, v33);
  v34 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
  if ( !v34 )
    v34 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v53, v34);
  *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
  *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v56 = 0LL;
    v38 = *(_QWORD *)(*((_QWORD *)this + 25) + 496LL);
    v39 = *((_QWORD *)a2 + 2);
    CoTaskMemFree(0LL);
    if ( (int)ResourceStringCoAllocFormatMessage((__int64)g_hinst, 33194LL, (__int64)&v56, v39, v38) >= 0 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), (const unsigned __int16 *)v56);
    v40 = *(_QWORD *)(*((_QWORD *)this + 25) + 504LL);
    v41 = *((_QWORD *)a2 + 7);
    CoTaskMemFree(v56);
    if ( (int)ResourceStringCoAllocFormatMessage((__int64)g_hinst, 33194LL, (__int64)&v56, v41, v40) >= 0 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), (const unsigned __int16 *)v56);
    CoTaskMemFree(v56);
LABEL_88:
    v8 = v52;
    goto LABEL_89;
  }
  v35 = IndividualConflictTileElement::SetSourceCheckboxAccessibleName(
          (DirectUI::Element **)this,
          (const struct CIndividualConflictFastDataHelper *)&v48);
  v36 = v35;
  if ( v35 >= 0 )
  {
    v37 = IndividualConflictTileElement::SetDestinationCheckboxAccessibleName(
            (DirectUI::Element **)this,
            (const struct CIndividualConflictFastDataHelper *)&v48);
    v36 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x462,
        (int)"shell\\shell32\\individualconflictsdialog.cpp",
        (const char *)(unsigned int)v37);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v57);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v58);
      goto LABEL_105;
    }
    a2 = v49;
    goto LABEL_88;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x461,
    (int)"shell\\shell32\\individualconflictsdialog.cpp",
    (const char *)(unsigned int)v35);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v57);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v58);
LABEL_105:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
  return v36;
}
