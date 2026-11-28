/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3798
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D306C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800D33F8 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800D343C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800D3470 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180025A90 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800635BC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180063CE8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180064740 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800D2C38 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ @ 0x1801ED5B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z @ 0x1801ED618 (-SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v4; // r14
  unsigned int v5; // ebx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  struct IShellItemArray *v9; // rcx
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // esi
  PVOID ItemPtr; // rax
  struct IShellItemArray *v14; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (CRegistryVerbsContextMenu *)((char *)this + 144);
  v5 = 0;
  if ( *((_QWORD *)this + 18) || !*((_QWORD *)this + 17) )
  {
LABEL_2:
    if ( *(_QWORD *)v4 )
      v5 = **(_DWORD **)v4;
    return a2 >= v5 ? 0x80004005 : 0;
  }
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D0,
      (int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (int)CRegistryVerbsContextMenu::_GetShellItemArray(this, &v14, 0) >= 0 )
      CRegistryVerbArray::SetShellItemArray(v4, v14);
    v9 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
    }
  }
  v10 = *((_DWORD *)this + 55) & 4;
  if ( !v10 )
  {
    v10 = IsExplorerModeBrowser(*((_QWORD *)this + 11));
    if ( v10 )
      *((_DWORD *)this + 55) |= 4u;
  }
  v11 = L"Explore open";
  if ( !v10 )
    v11 = L"open";
  result = CRegistryVerbArray::GetRegistryVerbs(
             v4,
             a2,
             (struct IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
             *((struct IAssociationElement **)this + 16),
             *((HKEY *)this + 17),
             v11);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)v4 )
    {
      v12 = **(_DWORD **)v4;
      while ( (--v12 & 0x80000000) == 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v12) )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)v4, v12);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem(*(HDSA *)v4, v12);
          }
        }
      }
    }
    goto LABEL_2;
  }
  return result;
}
