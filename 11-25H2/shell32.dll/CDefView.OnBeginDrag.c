/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHDoDragDrop
 *     SHInvokeCommandOnDataObject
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
  __int64 *v9; // rax
  std::_Ref_count_base *v10; // rdi
  struct IUnknown *v11; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  char IsEnabled; // al
  __int64 v14; // rdx
  int (__fastcall *v15)(void *, __int64, unsigned __int8 *, IDataObject *); // rax
  unsigned int v16; // eax
  struct IUnknown *v17; // rcx
  HRESULT (__stdcall *v18)(IUnknown *, const IID *const, void **); // rax
  int v19; // eax
  int v20; // eax
  struct IShellFolder *v21; // rdx
  unsigned int Data1; // eax
  struct IUnknown *v23; // rcx
  HRESULT (__stdcall *v24)(IUnknown *, const IID *const, void **); // rax
  int v25; // eax
  int v26; // eax
  struct IShellFolder *v27; // rdx
  const char *v29; // r9
  struct _IDA *pdwEffect; // [rsp+20h] [rbp-B8h]
  struct _IDA *pdwEffecta; // [rsp+20h] [rbp-B8h]
  _BYTE v32[8]; // [rsp+30h] [rbp-A8h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+48h] [rbp-90h] BYREF
  CDefView *v35; // [rsp+58h] [rbp-80h]
  HWND *v36; // [rsp+68h] [rbp-70h]
  _DWORD *v37; // [rsp+78h] [rbp-60h]
  IDataObject *pdata; // [rsp+80h] [rbp-58h] BYREF
  void *v39; // [rsp+88h] [rbp-50h] BYREF
  struct _GUID dwEffect; // [rsp+90h] [rbp-48h] BYREF
  BOOL v41; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = this;
  v35 = this;
  v4 = this;
  v5 = this;
  *(struct tagPOINT *)dwEffect.Data4 = *a2;
  v6 = (HWND *)((char *)this - 344);
  v36 = (HWND *)((char *)this - 344);
  if ( !(unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 344), 1, 0) )
  {
    CDefView::_OnDelayedSelectionChange(v6);
    if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) >= 0 )
    {
      v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
      dwEffect.Data1 = v7;
      if ( (v7 & 0x20) != 0
        || (v8 = (unsigned int)CDefView::_IsPositionedView((struct IViewSettings **)v6) == 0,
            LOBYTE(v7) = dwEffect.Data1,
            !v8) )
      {
        LOBYTE(v7) = v7 | 2;
      }
      dwEffect.Data1 = v7 & 7;
      v37 = (_DWORD *)((char *)v3 + 544);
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
      {
        goto LABEL_49;
      }
      *(_OWORD *)v33 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl)
        && (unsigned int)IsProcessAnExplorer() )
      {
        try
        {
          v41 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
          v9 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v34, &v41);
          std::shared_ptr<Composition>::operator=(v33, v9);
          if ( *((_QWORD *)&v34 + 1) )
          {
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
          }
          v10 = v33[0];
          DragTrayShellHostHandler::Initialize(v33[0], pdata);
        }
        catch ( ... )
        {
          v34 = 0LL;
          std::shared_ptr<Composition>::operator=(v33, (__int64 *)&v34);
          if ( *((_QWORD *)&v34 + 1) )
          {
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
          }
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xD3A,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            v29);
          v3 = v35;
          v5 = v35;
          v6 = v36;
          v4 = v35;
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        v10 = v33[0];
      }
      CDefView::_AddZoneToDataObject((CDefView *)v6, pdata);
      v11 = (struct IUnknown *)*((_QWORD *)v4 + 73);
      if ( v11 )
      {
        QueryInterface = v11->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v11, 73LL, &dwEffect, (unsigned __int16 **)pdata);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, IDataObject *))QueryInterface)(
            v11,
            73LL,
            &dwEffect,
            pdata);
        }
      }
      v39 = 0LL;
      if ( CDefView::_GetDragHelper((CDefView *)v6, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v39) < 0 )
      {
LABEL_47:
        ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
        if ( v33[1] )
        {
          std::_Ref_count_base::_Decref(v33[1]);
        }
LABEL_49:
        *v37 &= ~1u;
        CDefView::_ReportDevirtualizationSQMData((__int64)v6);
        return 0LL;
      }
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v39 + 40LL))(v39, 1LL);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
      v14 = *((_QWORD *)v5 + 48);
      v8 = IsEnabled == 0;
      v15 = *(int (__fastcall **)(void *, __int64, unsigned __int8 *, IDataObject *))(*(_QWORD *)v39 + 32LL);
      if ( v8 )
      {
        if ( v15(v39, v14, dwEffect.Data4, pdata) >= 0
          && SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect.Data1, &dwEffect.Data1) == 262400 )
        {
          Data1 = dwEffect.Data1;
          v23 = (struct IUnknown *)*((_QWORD *)v4 + 73);
          if ( v23 )
          {
            v24 = v23->lpVtbl[1].QueryInterface;
            if ( (char *)v24 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
            {
              v25 = CBaseShellFolderViewCB::MessageSFVCB(
                      v23,
                      36LL,
                      (struct _GUID *)dwEffect.Data1,
                      (unsigned __int16 **)pdata);
            }
            else
            {
              v25 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, IDataObject *))v24)(
                      v23,
                      36LL,
                      dwEffect.Data1,
                      pdata);
            }
            if ( !v25 )
            {
              goto LABEL_46;
            }
            Data1 = dwEffect.Data1;
          }
          if ( Data1 == 2 && (unsigned int)DataObj_GetDWORD(pdata, word_18075D71E, 0) == 2 )
          {
            v26 = _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((const WCHAR **)v3 + 46), v27, pdata, v26 == 0 ? 0x400 : 0, pdwEffecta);
          }
        }
      }
      else if ( v15(v39, v14, dwEffect.Data4, pdata) >= 0 )
      {
        if ( v10 )
        {
          DragTrayShellHostHandler::NotifyDragAsync((__int64)v10, v32);
        }
        if ( SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect.Data1, &dwEffect.Data1) != 262400 )
        {
          goto LABEL_33;
        }
        v16 = dwEffect.Data1;
        v17 = (struct IUnknown *)*((_QWORD *)v4 + 73);
        if ( v17 )
        {
          v18 = v17->lpVtbl[1].QueryInterface;
          if ( (char *)v18 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
          {
            v19 = CBaseShellFolderViewCB::MessageSFVCB(
                    v17,
                    36LL,
                    (struct _GUID *)dwEffect.Data1,
                    (unsigned __int16 **)pdata);
          }
          else
          {
            v19 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, IDataObject *))v18)(
                    v17,
                    36LL,
                    dwEffect.Data1,
                    pdata);
          }
          if ( !v19 )
          {
LABEL_33:
            if ( v10 )
            {
              DragTrayShellHostHandler::NotifyDropAsync((__int64)v10, v32);
            }
            goto LABEL_46;
          }
          v16 = dwEffect.Data1;
        }
        if ( v16 == 2 && (unsigned int)DataObj_GetDWORD(pdata, word_18075D71E, 0) == 2 )
        {
          v20 = _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((const WCHAR **)v3 + 46), v21, pdata, v20 == 0 ? 0x400 : 0, pdwEffect);
        }
        goto LABEL_33;
      }
LABEL_46:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
      goto LABEL_47;
    }
  }
  return 2147500037LL;
}
