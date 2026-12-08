/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Dd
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
  __int64 v17; // [rsp+20h] [rbp-50h]
  bool v18; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-3Ch]
  struct IndividualConflictTileElement *v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v22,
    (__int64 *)this + 2 * *((int *)this + 128) + *((int *)this + 128) + 67);
  v24 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 44), (__int64)&v24);
  v23 = Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v19 = v4 + a3;
    if ( (unsigned int)v4 < (int)v4 + a3 )
    {
      v8 = Children + 2;
      v9 = 8 * v4;
      v21 = 8 * v4;
      v10 = v22;
      while ( 1 )
      {
        v11 = (*Children & 0x10000000) != 0 ? (_QWORD *)*v8 : v8;
        v12 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v11 + v9));
        v13 = v12;
        v14 = 0;
        v15 = v4 + *((_DWORD *)this + 105) - 1;
        if ( v12[74] == *((_DWORD *)this + 107) )
        {
          v20 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v12,
                  v15,
                  &v20);
          if ( v14 >= 0 )
          {
            v13 = (int *)v20;
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        }
        if ( v15 != *((_DWORD *)this + 107) )
        {
          break;
        }
        v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                (struct DirectUI::Element **)this,
                (struct IndividualConflictTileElement *)v13,
                &v20);
        if ( v14 < 0 )
        {
          goto LABEL_17;
        }
LABEL_22:
        LODWORD(v4) = v4 + 1;
        v9 = v21 + 8;
        v21 += 8LL;
        Children = v23;
        v8 = v23 + 2;
        if ( (unsigned int)v4 >= v19 )
        {
          goto LABEL_25;
        }
      }
      v18 = 0;
      IsExclusiveSelection = GetIsExclusiveSelection(
                               v15,
                               (IndividualConflictsDialogHWNDElement *)((char *)this + 56 * *((int *)this + 128) + 584),
                               &v18);
      if ( IsExclusiveSelection >= 0 )
      {
        IndividualConflictTileElement::ResetTileContentToDiscovering(
          (IndividualConflictTileElement *)v13,
          v15,
          *((_DWORD *)this + 102),
          v18);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v15);
      }
      if ( v14 >= 0 )
      {
        goto LABEL_22;
      }
LABEL_17:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        LODWORD(v17) = v14;
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0x35u,
          (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
          v13[74],
          v17);
      }
      if ( IsExclusiveSelection >= 0 )
      {
        IsExclusiveSelection = v14;
      }
      goto LABEL_22;
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
LABEL_25:
  CValuePtr::Release((CValuePtr *)&v24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
  return (unsigned int)IsExclusiveSelection;
}
