/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x18008583C (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2CDC (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800F2D54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800F2DC0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800F2E7C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ @ 0x180216370 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802262CC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHDoDragDrop @ 0x180291AB0 (SHDoDragDrop.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x1802D6B34 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802EDB50 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F2348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_1802F2348.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180474918 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180475CD8 (-NotifyDragAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180475ECC (-NotifyDropAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     SHInvokeCommandOnDataObject @ 0x18053D988 (SHInvokeCommandOnDataObject.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  CDefView *v3; // rsi
  CDefView *v4; // r14
  CDefView *v5; // r13
  HWND *v6; // rbx
  unsigned int v7; // eax
  bool v8; // zf
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rdi
  IUnknown **v11; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  char IsEnabled; // al
  __int64 v14; // rdx
  int (__fastcall *v15)(void *, __int64, unsigned __int8 *, IDataObject *); // rax
  unsigned int v16; // eax
  IUnknown **v17; // rcx
  __int64 (__fastcall *v18)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v19; // eax
  unsigned int Data1; // eax
  IUnknown **v21; // rcx
  __int64 (__fastcall *v22)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v23; // eax
  const char *v25; // r9
  struct _IDA *pdwEffect; // [rsp+20h] [rbp-B8h]
  struct _IDA *pdwEffecta; // [rsp+20h] [rbp-B8h]
  _BYTE v28[8]; // [rsp+30h] [rbp-A8h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-90h] BYREF
  CDefView *v31; // [rsp+58h] [rbp-80h]
  HWND *v32; // [rsp+68h] [rbp-70h]
  _DWORD *v33; // [rsp+78h] [rbp-60h]
  IDataObject *pdata; // [rsp+80h] [rbp-58h] BYREF
  void *v35; // [rsp+88h] [rbp-50h] BYREF
  struct _GUID dwEffect; // [rsp+90h] [rbp-48h] BYREF
  BOOL v37; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = this;
  v31 = this;
  v4 = this;
  v5 = this;
  *(struct tagPOINT *)dwEffect.Data4 = *a2;
  v6 = (HWND *)((char *)this - 344);
  v32 = (HWND *)((char *)this - 344);
  if ( !CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 344), 1u, 0) )
  {
    CDefView::_OnDelayedSelectionChange(v6);
    if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) >= 0 )
    {
      v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
      dwEffect.Data1 = v7;
      if ( (v7 & 0x20) != 0
        || (v8 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v6) == 0, LOBYTE(v7) = dwEffect.Data1, !v8) )
      {
        LOBYTE(v7) = v7 | 2;
      }
      dwEffect.Data1 = v7 & 7;
      v33 = (_DWORD *)((char *)v3 + 544);
      *((_DWORD *)v3 + 136) |= 1u;
      *((struct tagPOINT *)v3 + 54) = *a2;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**((_QWORD **)v3 + 119) + 112LL))(
        *((_QWORD *)v3 + 119),
        1LL,
        (__int64)v3 + 432,
        2LL,
        (__int64)v3 + 432);
      (*(void (__fastcall **)(_QWORD, __int64, unsigned __int8 *, _QWORD, unsigned __int8 *))(**((_QWORD **)v3 + 119)
                                                                                            + 112LL))(
        *((_QWORD *)v3 + 119),
        1LL,
        dwEffect.Data4,
        0LL,
        dwEffect.Data4);
      pdata = 0LL;
      if ( (int)CDefView::_GetItems((CDefView *)v6, 1LL, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) < 0 )
        goto LABEL_49;
      *(_OWORD *)v29 = 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl)
        && (unsigned int)IsProcessAnExplorer() )
      {
        try
        {
          v37 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
          v9 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v30, &v37);
          std::shared_ptr<Composition>::operator=(v29, v9);
          if ( *((_QWORD *)&v30 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v30 + 1));
          v10 = v29[0];
          DragTrayShellHostHandler::Initialize(v29[0], pdata);
        }
        catch ( ... )
        {
          v30 = 0LL;
          std::shared_ptr<Composition>::operator=(v29, &v30);
          if ( *((_QWORD *)&v30 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v30 + 1));
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xD23,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            v25);
          v3 = v31;
          v5 = v31;
          v6 = v32;
          v4 = v31;
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        v10 = v29[0];
      }
      CDefView::_AddZoneToDataObject((CDefView *)v6, pdata);
      v11 = (IUnknown **)*((_QWORD *)v4 + 73);
      if ( v11 )
      {
        lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v11)[3].lpVtbl;
        if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v11, 0x49u, &dwEffect, (unsigned __int16 **)pdata);
        else
          lpVtbl(v11, 73u, &dwEffect, (unsigned __int16 **)pdata);
      }
      v35 = 0LL;
      if ( (int)CDefView::_GetDragHelper((CDefView *)v6, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v35) < 0 )
      {
LABEL_47:
        ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
LABEL_49:
        *v33 &= ~1u;
        CDefView::_ReportDevirtualizationSQMData((__int64)v6);
        return 0LL;
      }
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v35 + 40LL))(v35, 1LL);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
      v14 = *((_QWORD *)v5 + 48);
      v8 = IsEnabled == 0;
      v15 = *(int (__fastcall **)(void *, __int64, unsigned __int8 *, IDataObject *))(*(_QWORD *)v35 + 32LL);
      if ( v8 )
      {
        if ( v15(v35, v14, dwEffect.Data4, pdata) >= 0
          && SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect.Data1, &dwEffect.Data1) == 262400 )
        {
          Data1 = dwEffect.Data1;
          v21 = (IUnknown **)*((_QWORD *)v4 + 73);
          if ( v21 )
          {
            v22 = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v21)[3].lpVtbl;
            if ( v22 == CBaseShellFolderViewCB::MessageSFVCB )
              v23 = CBaseShellFolderViewCB::MessageSFVCB(
                      v21,
                      0x24u,
                      (struct _GUID *)dwEffect.Data1,
                      (unsigned __int16 **)pdata);
            else
              v23 = v22(v21, 36u, (struct _GUID *)dwEffect.Data1, (unsigned __int16 **)pdata);
            if ( !v23 )
              goto LABEL_46;
            Data1 = dwEffect.Data1;
          }
          if ( Data1 == 2 && (unsigned int)DataObj_GetDWORD(pdata, word_18074261E, 0) == 2 )
          {
            _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((HWND *)v3 + 46), pdwEffecta);
          }
        }
      }
      else if ( v15(v35, v14, dwEffect.Data4, pdata) >= 0 )
      {
        if ( v10 )
          DragTrayShellHostHandler::NotifyDragAsync(v10, v28);
        if ( SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect.Data1, &dwEffect.Data1) != 262400 )
          goto LABEL_33;
        v16 = dwEffect.Data1;
        v17 = (IUnknown **)*((_QWORD *)v4 + 73);
        if ( v17 )
        {
          v18 = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v17)[3].lpVtbl;
          if ( v18 == CBaseShellFolderViewCB::MessageSFVCB )
            v19 = CBaseShellFolderViewCB::MessageSFVCB(
                    v17,
                    0x24u,
                    (struct _GUID *)dwEffect.Data1,
                    (unsigned __int16 **)pdata);
          else
            v19 = v18(v17, 36u, (struct _GUID *)dwEffect.Data1, (unsigned __int16 **)pdata);
          if ( !v19 )
          {
LABEL_33:
            if ( v10 )
              DragTrayShellHostHandler::NotifyDropAsync(v10, v28);
            goto LABEL_46;
          }
          v16 = dwEffect.Data1;
        }
        if ( v16 == 2 && (unsigned int)DataObj_GetDWORD(pdata, word_18074261E, 0) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((HWND *)v3 + 46), pdwEffect);
        }
        goto LABEL_33;
      }
LABEL_46:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
      goto LABEL_47;
    }
  }
  return 2147500037LL;
}
