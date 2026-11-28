/*
 * XREFs of ??$?0AEAU_LUID@@@?$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z @ 0x180210C70
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DEED0 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E2758 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x180210D10 (--0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj2<CompositionDevice>::_Ref_count_obj2<CompositionDevice>(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<CompositionDevice>::`vftable';
  v3 = a1 + 16;
  v7 = a1 + 16;
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_QWORD *)(v3 + 72) = 0LL;
  v4 = (__int64 *)winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice((winrt::Windows::UI::Composition::Internal::SharedD3DDevice *)&v6);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v3 + 24), v4);
  if ( v6 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v6);
  return a1;
}
