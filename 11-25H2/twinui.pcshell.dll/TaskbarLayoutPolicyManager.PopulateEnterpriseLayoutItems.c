/*
 * XREFs of ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?GetTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAPEAUIObjectArray@@@Z
 * Callees:
 *     ??$As@UIXMLDOMElement@@@?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetPolicyLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateAndSetPinned@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@AEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@W4TaskbarPinningSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMDMPolicyLayoutTimestampToCurrent@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TaskbarLayoutPolicyManager::PopulateEnterpriseLayoutItems(
        TaskbarLayoutPolicyManager *this,
        _QWORD *a2)
{
  TaskbarLayoutPolicyManager *v4; // rcx
  int MDMLayoutXML; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  TaskbarLayoutPolicyManager *v8; // rcx
  __int64 v9; // rdx
  TaskbarLayoutPolicyManager *v10; // rcx
  __int64 v11; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v12; // r9
  TaskbarLayoutPolicyManager *v13; // rcx
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  int v15; // eax
  __int64 v16; // rdx
  struct IXMLDOMDocument2 *v17; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  struct IXMLDOMDocument2 *v23[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v28; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(v27) = 0;
  LODWORD(v28) = 0;
  v23[0] = 0LL;
  if ( (int)TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(this, (int *)&v27, (int *)&v28) < 0 || !(_DWORD)v27 )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout(v4) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v8, v23);
      v6 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v7 = 467LL;
        goto LABEL_8;
      }
      MDMLayoutXML = TaskbarLayoutPolicyManager::SetMDMPolicyLayoutTimestampToCurrent(v10, v9, v11, v12);
      v6 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v7 = 468LL;
        goto LABEL_8;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v13, v23);
      v6 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v7 = 472LL;
        goto LABEL_8;
      }
    }
LABEL_13:
    if ( v23[0] )
    {
      v27 = 0LL;
      lpVtbl = v23[0]->lpVtbl;
      v24 = *(_OWORD *)((char *)this + 104);
      v25 = *((_QWORD *)this + 15);
      v15 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))lpVtbl->setProperty)(
              v23[0],
              *((_QWORD *)this + 16),
              &v24);
      v6 = v15;
      if ( v15 < 0 )
      {
        v16 = 478LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v15);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_27;
      }
      v17 = v23[0];
      selectSingleNode = v23[0]->lpVtbl->selectSingleNode;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v15 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, _QWORD))selectSingleNode)(
              v17,
              *((_QWORD *)this + 18),
              &v27);
      v6 = v15;
      if ( v15 < 0 )
      {
        v16 = 479LL;
        goto LABEL_16;
      }
      v28 = 0LL;
      v19 = Microsoft::WRL::ComPtr<IXMLDOMNode>::As<IXMLDOMElement>(&v27, &v28);
      v6 = v19;
      if ( v19 < 0 )
      {
        v21 = 482LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_17;
      }
      v19 = TaskbarLayoutPolicyManager::PopulateAndSetPinned(v20, a2, (__int64)&v27, 3u);
      v6 = v19;
      if ( v19 < 0 )
      {
        v21 = 483LL;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    v6 = 0;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  MDMLayoutXML = TaskbarLayoutPolicyManager::GetPolicyLayoutXML(this, v23);
  v6 = MDMLayoutXML;
  if ( MDMLayoutXML >= 0 )
  {
    goto LABEL_13;
  }
  v7 = 463LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
    (const char *)(unsigned int)MDMLayoutXML);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  return v6;
}
