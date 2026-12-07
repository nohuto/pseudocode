/*
 * XREFs of ?CanApplyPenWorkspaceLayout@PWSLayoutPolicyManager@@UEAAJW4PenWorkspaceLayoutType@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetOEMLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PWSLayoutPolicyManager::CanApplyPenWorkspaceLayout(__int64 a1, int a2, _DWORD *a3)
{
  int OEMLayoutXML; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  PWSLayoutPolicyManager *v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  PWSLayoutPolicyManager *v12; // rcx
  int DefaultLayoutXML; // eax
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  int v15; // eax
  __int64 v16; // rsi
  struct IXMLDOMDocument2 *v17; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  __int128 v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IXMLDOMDocument2 *v23; // [rsp+70h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0;
  v23 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    DefaultLayoutXML = PWSLayoutPolicyManager::GetDefaultLayoutXML(v12, &v23);
    OEMLayoutXML = DefaultLayoutXML;
    if ( DefaultLayoutXML < 0 )
    {
      v7 = (unsigned int)DefaultLayoutXML;
      v8 = 103LL;
      goto LABEL_4;
    }
LABEL_6:
    if ( v23 )
    {
      v11 = a2
          ? PWSLayoutPolicyManager::ValidateLayoutModificationXML(v9, v23, v10)
          : PWSLayoutPolicyManager::ValidateDefaultLayoutXML(v9, v23, v10);
      if ( v11 >= 0 )
      {
        lpVtbl = v23->lpVtbl;
        v20 = *(_OWORD *)(a1 + 80);
        v21 = *(_QWORD *)(a1 + 96);
        v15 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))lpVtbl->setProperty)(
                v23,
                *(_QWORD *)(a1 + 104),
                &v20);
        OEMLayoutXML = v15;
        if ( v15 < 0 )
        {
          v7 = (unsigned int)v15;
          v8 = 117LL;
          goto LABEL_4;
        }
        if ( a2 )
        {
          v16 = *(_QWORD *)(a1 + 120);
        }
        else
        {
          v16 = *(_QWORD *)(a1 + 112);
        }
        v24 = 0LL;
        v17 = v23;
        selectSingleNode = v23->lpVtbl->selectSingleNode;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        if ( ((int (__fastcall *)(struct IXMLDOMDocument2 *, __int64, __int64 *))selectSingleNode)(v17, v16, &v24) >= 0
          && v24 )
        {
          *a3 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
    }
    OEMLayoutXML = 0;
    goto LABEL_23;
  }
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    OEMLayoutXML = PWSLayoutPolicyManager::GetOEMLayoutXML((PWSLayoutPolicyManager *)a1, &v23);
    if ( OEMLayoutXML < 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_6;
  }
  OEMLayoutXML = -2147467259;
  v7 = 2147500037LL;
  v8 = 110LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwspolicymanager.cpp",
    (const char *)v7);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)OEMLayoutXML;
}
