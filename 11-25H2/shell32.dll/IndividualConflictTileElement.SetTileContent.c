/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const wchar_t **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  HRESULT PropertySystem; // r15d
  const wchar_t **v10; // rbx
  int SrcDateModifiedOrDefaultAsString; // r14d
  unsigned __int16 *v12; // rdi
  wchar_t *v13; // rbx
  _UNKNOWN **v14; // rcx
  int CompareDateModifiedOrDefault; // r12d
  IndividualConflictTileElement *v16; // rcx
  __int64 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  int SrcSizeOrDefaultAsString; // r14d
  wchar_t *v21; // rdi
  unsigned __int16 *v22; // rbx
  _UNKNOWN **v23; // rcx
  int CompareSizeOrDefault; // r12d
  IndividualConflictTileElement *v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  const WCHAR *v34; // rcx
  const unsigned __int16 *v35; // rdx
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  int v38; // eax
  unsigned __int16 *v40; // [rsp+20h] [rbp-60h]
  struct IUnknown *v41; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t **v42; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v43; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v45; // [rsp+50h] [rbp-30h]
  struct IShellItem *v46; // [rsp+58h] [rbp-28h]
  struct IUnknown *v47; // [rsp+60h] [rbp-20h] BYREF
  __int64 v48; // [rsp+68h] [rbp-18h] BYREF
  int v49; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v46 = a4;
  v45 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      *((_DWORD *)this + 74));
  }
  v41 = 0LL;
  v42 = a2;
  v48 = *((_QWORD *)this + 25);
  v49 = 0;
  DirectUI::Element::StartDefer(v48, (__int64)&v49);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      a2[2]);
  }
  v7 = a2[2];
  v8 = DirectUI::Element::ContentProp();
  PropertySystem = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v8, v7);
  if ( PropertySystem < 0 )
  {
    goto LABEL_78;
  }
  v47 = 0LL;
  PropertySystem = IndividualConflictsDialogHWNDElement::GetPropertySystem(
                     *((IndividualConflictsDialogHWNDElement **)this + 25),
                     (struct IPropertySystem **)&v47);
  if ( PropertySystem < 0 )
  {
LABEL_66:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
    if ( PropertySystem >= 0 )
    {
      v34 = a2[3];
      if ( !v34 )
      {
        v34 = a2[2];
      }
      PathFindExtensionW(v34);
      v36 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v35, a5);
      if ( v36 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
          v36);
      }
      v38 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v37, a5);
      PropertySystem = v38;
      if ( v38 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
            v38);
        }
        PropertySystem = 0;
      }
LABEL_81:
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v48);
      v32 = PropertySystem;
      goto LABEL_82;
    }
LABEL_78:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(v40) = PropertySystem;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        *((_DWORD *)this + 74),
        v40);
    }
    goto LABEL_81;
  }
  ATL::AtlComPtrAssign(&v41, v47);
  v10 = v42;
  if ( !(*(unsigned int *)v42 + ((unsigned __int64)*((unsigned int *)v42 + 1) << 32))
    && !(*((unsigned int *)v42 + 10) + ((unsigned __int64)*((unsigned int *)v42 + 11) << 32)) )
  {
    SrcDateModifiedOrDefaultAsString = 1;
LABEL_25:
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 31), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 31), 0LL);
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 32), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 32), 0LL);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_33;
  }
  v43 = 0LL;
  CoTaskMemFree(0LL);
  SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v41,
                                       &v43);
  v12 = v43;
  if ( SrcDateModifiedOrDefaultAsString >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v41,
                                         (unsigned __int16 **)&pv);
    v13 = (wchar_t *)pv;
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
            v12);
          v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 8) != 0 )
        {
          WPP_SF_S((__int64)v14[2], 0xEu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v13);
        }
      }
      CompareDateModifiedOrDefault = CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v41);
      SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           v16,
                                           *((struct DirectUI::Element **)this + 31),
                                           *((struct DirectUI::Element **)this + 32),
                                           CompareDateModifiedOrDefault,
                                           v12,
                                           v13);
      v17 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v18 = *((unsigned int *)this + 74);
      if ( (unsigned int)v18 < *((_DWORD *)v17 + 2) )
      {
        v19 = *v17;
        if ( v19 )
        {
          *(_DWORD *)(v19 + 12 * v18 + 4) = CompareDateModifiedOrDefault;
        }
      }
    }
    CoTaskMemFree(v13);
  }
  CoTaskMemFree(v12);
  v10 = v42;
  if ( SrcDateModifiedOrDefaultAsString )
  {
    goto LABEL_25;
  }
LABEL_33:
  if ( v10[1] == (const wchar_t *)-1LL && v10[6] == (const wchar_t *)-1LL )
  {
    SrcSizeOrDefaultAsString = 1;
LABEL_49:
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 33), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 33), 0LL);
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 34), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 34), 0LL);
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      if ( SrcSizeOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(v40) = SrcSizeOrDefaultAsString;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        *((_DWORD *)this + 74),
        v40);
    }
    goto LABEL_57;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                               (CIndividualConflictFastDataHelper *)&v41,
                               (unsigned __int16 **)&pv);
  v21 = (wchar_t *)pv;
  if ( SrcSizeOrDefaultAsString >= 0 )
  {
    v43 = 0LL;
    CoTaskMemFree(0LL);
    SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                 (CIndividualConflictFastDataHelper *)&v41,
                                 &v43);
    v22 = v43;
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
            v21);
          v23 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v23 != &WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 8) != 0 )
        {
          WPP_SF_S((__int64)v23[2], 0x12u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v22);
        }
      }
      CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v41);
      SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                   v25,
                                   *((struct DirectUI::Element **)this + 33),
                                   *((struct DirectUI::Element **)this + 34),
                                   CompareSizeOrDefault,
                                   v21,
                                   v22);
      v26 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v27 = *((unsigned int *)this + 74);
      if ( (unsigned int)v27 < *((_DWORD *)v26 + 2) )
      {
        v28 = *v26;
        if ( v28 )
        {
          *(_DWORD *)(v28 + 12 * v27 + 8) = CompareSizeOrDefault;
        }
      }
    }
    CoTaskMemFree(v22);
  }
  CoTaskMemFree(v21);
  v10 = v42;
  if ( SrcSizeOrDefaultAsString )
  {
    goto LABEL_49;
  }
LABEL_57:
  v29 = v10[3];
  if ( !v29 )
  {
    v29 = v10[2];
  }
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), (struct IUnknown *)v45, v29);
  v30 = v10[8];
  if ( !v30 )
  {
    v30 = v10[7];
  }
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v46, v30);
  *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
  *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
  v31 = IndividualConflictTileElement::SetSourceCheckboxAccessibleName(
          this,
          (const struct CIndividualConflictFastDataHelper *)&v41);
  v32 = v31;
  if ( v31 >= 0 )
  {
    v33 = IndividualConflictTileElement::SetDestinationCheckboxAccessibleName(
            this,
            (const struct CIndividualConflictFastDataHelper *)&v41);
    v32 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1102LL,
        (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
        (const char *)(unsigned int)v33);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v48);
      goto LABEL_82;
    }
    a2 = v42;
    goto LABEL_66;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1101LL,
    (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
    (const char *)(unsigned int)v31);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v48);
LABEL_82:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
  return v32;
}
