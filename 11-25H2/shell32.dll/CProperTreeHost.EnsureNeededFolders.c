/*
 * XREFs of ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??0CAutoDestItemsList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::EnsureNeededFolders(CProperTreeHost *this)
{
  void **v2; // rbx
  HRESULT v3; // ebx
  __int64 v4; // rdx
  CAutoDestItemsList *v6; // rax
  CAutoDestItemsList *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 520);
  if ( !*((_QWORD *)this + 65) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
    v3 = SHCreateItemFromParsingName(
           L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}",
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v2);
    if ( v3 < 0 )
    {
      v4 = 873LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  if ( !*((_QWORD *)this + 67) )
  {
    v6 = (CAutoDestItemsList *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6 ? CAutoDestItemsList::CAutoDestItemsList(v6) : 0LL;
    CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CAutoDestItemsList **)this + 67);
    *((_QWORD *)this + 67) = v7;
    if ( !v7 )
    {
      v3 = -2147024882;
      v4 = 880LL;
      goto LABEL_4;
    }
  }
  if ( !*((_QWORD *)this + 66) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
    v3 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 66);
    if ( v3 < 0 )
    {
      v4 = 885LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
