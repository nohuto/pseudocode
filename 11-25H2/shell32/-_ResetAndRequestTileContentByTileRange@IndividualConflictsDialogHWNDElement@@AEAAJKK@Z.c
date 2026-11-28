/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804AE98C
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804AEC5C (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804AF4DC (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x18018E47C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18022BE9C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x1804A773C (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804A8D50 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x1804AE698 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x1804AEBBC (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  __int64 v4; // rsi
  _DWORD *Children; // rdx
  int IsExclusiveSelection; // edi
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  int *v12; // rax
  int *v13; // r13
  int v14; // r15d
  unsigned int v15; // r12d
  bool v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-3Ch]
  struct IndividualConflictTileElement *v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v22; // [rsp+50h] [rbp-20h]
  DirectUI::Value *v23; // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v21,
    (__int64 *)this + 2 * *((int *)this + 128) + *((int *)this + 128) + 67);
  v23 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 44), &v23);
  v22 = Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v18 = v4 + a3;
    if ( (unsigned int)v4 < (int)v4 + a3 )
    {
      v8 = Children + 2;
      v9 = 8 * v4;
      v20 = 8 * v4;
      v10 = v21;
      while ( 1 )
      {
        v11 = (*Children & 0x10000000) != 0 ? (_QWORD *)*v8 : v8;
        v12 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v11 + v9));
        v13 = v12;
        v14 = 0;
        v15 = v4 + *((_DWORD *)this + 105) - 1;
        if ( v12[74] == *((_DWORD *)this + 107) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v12,
                  v15,
                  &v19);
          if ( v14 >= 0 )
            v13 = (int *)v19;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        }
        if ( v15 != *((_DWORD *)this + 107) )
          break;
        v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                this,
                (struct IndividualConflictTileElement *)v13,
                &v19);
        if ( v14 < 0 )
          goto LABEL_17;
LABEL_22:
        LODWORD(v4) = v4 + 1;
        v9 = v20 + 8;
        v20 += 8LL;
        Children = v22;
        v8 = v22 + 2;
        if ( (unsigned int)v4 >= v18 )
          goto LABEL_25;
      }
      v17 = 0;
      IsExclusiveSelection = GetIsExclusiveSelection(
                               v15,
                               (IndividualConflictsDialogHWNDElement *)((char *)this + 56 * *((int *)this + 128) + 584),
                               &v17);
      if ( IsExclusiveSelection >= 0 )
      {
        IndividualConflictTileElement::ResetTileContentToDiscovering(
          (IndividualConflictTileElement *)v13,
          v15,
          *((_DWORD *)this + 102),
          v17);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v15);
      }
      if ( v14 >= 0 )
        goto LABEL_22;
LABEL_17:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
          v13[74]);
      if ( IsExclusiveSelection >= 0 )
        IsExclusiveSelection = v14;
      goto LABEL_22;
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
LABEL_25:
  CValuePtr::Release(&v23);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return (unsigned int)IsExclusiveSelection;
}
