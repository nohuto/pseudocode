/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800AD3D8
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800ADFC0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18005FCB8 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_GetPolicyState@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AEAA?AW4POLICYSTATE@@XZ @ 0x18021B2E8 (-_GetPolicyState@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@AE.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  int PolicyState; // eax
  int v8; // r8d
  unsigned int v9; // ecx
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  PolicyState = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_GetPolicyState();
  if ( PolicyState == 1 )
  {
    v8 = 131074;
LABEL_5:
    *(_DWORD *)(a1 + 20) = v8;
    goto LABEL_11;
  }
  if ( PolicyState == 2 )
  {
    v8 = 131073;
    goto LABEL_5;
  }
  v12 = 0;
  v11 = EP_PreviewPane;
  IUnknown_GetExplorerPaneState(a2, &v11, &v12);
  v9 = v12;
  if ( !(_WORD)v12 )
    v9 = v12 | 2;
  *(_DWORD *)(a1 + 20) = v9;
  if ( (v9 & 0x30000) != 0 || (v8 = *(_DWORD *)(a1 + 16), !(_WORD)v8) )
    v8 = v9;
LABEL_11:
  *(_DWORD *)(a1 + 24) = v8;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v8 & 1);
}
