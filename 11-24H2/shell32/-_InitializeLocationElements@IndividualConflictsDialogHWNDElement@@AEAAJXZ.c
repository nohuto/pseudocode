/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804A19DC
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804A2584 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804A1688 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ @ 0x1804A44A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v1; // rdi
  const unsigned __int16 **v2; // r14
  __int64 (__fastcall *v4)(__int64, __int64, const unsigned __int16 **); // rbx
  int StringW; // edi
  __int64 v6; // rdi
  const unsigned __int16 **v7; // r15
  __int64 (__fastcall *v8)(__int64, __int64, char *); // rbx
  char v9; // bl
  char IsEnabled; // al
  struct DirectUI::Element *v11; // rcx
  const unsigned __int16 *v12; // rdx
  struct IShellItem *v13; // r10
  int v14; // eax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  WCHAR Buffer[264]; // [rsp+60h] [rbp-238h] BYREF

  v1 = *((_QWORD *)this + 56);
  v2 = (const unsigned __int16 **)((char *)this + 496);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 **))(*(_QWORD *)v1 + 40LL);
  CoTaskMemFree(*((LPVOID *)this + 62));
  StringW = v4(v1, 2148007937LL, v2);
  if ( StringW >= 0 )
  {
    v6 = *((_QWORD *)this + 57);
    v7 = (const unsigned __int16 **)((char *)this + 504);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 40LL);
    CoTaskMemFree(*((LPVOID *)this + 63));
    StringW = v8(v6, 2148007937LL, (char *)this + 504);
    if ( StringW >= 0 )
    {
      memset_0(Buffer, 0, 0x208uLL);
      StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
      if ( StringW >= 0 )
      {
        v9 = StrCmpW(Buffer, L"%1%2") == 0;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889836>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889836>::GetImpl'::`2'::impl);
        v11 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
        v12 = *v2;
        v13 = (struct IShellItem *)*((_QWORD *)this + 56);
        if ( IsEnabled )
        {
          StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                      this,
                      v13,
                      v9,
                      L"eltSourceLabel",
                      L"eltSourceLink",
                      L"idSourcePathLabel",
                      v12,
                      L"eltGlobalSourceLabel",
                      L"eltGlobalSourceCheckbox",
                      v11,
                      0xCBF0u);
          if ( StringW < 0 )
            return (unsigned int)StringW;
          v14 = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                  this,
                  *((struct IShellItem **)this + 57),
                  v9,
                  L"eltDestinationLabel",
                  L"eltDestinationLink",
                  L"idDestinationPathLabel",
                  *v7,
                  L"eltGlobalDestinationLabel",
                  L"eltGlobalDestinationCheckbox",
                  *((struct DirectUI::Element **)this + 39),
                  0xCBF1u);
        }
        else
        {
          StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                      this,
                      v13,
                      v9,
                      L"eltSourceLabel",
                      L"eltSourceLink",
                      L"idSourcePathLabel",
                      v12,
                      L"eltGlobalSourceLabel",
                      L"eltGlobalSourceCheckbox",
                      v11,
                      0x81A8u);
          if ( StringW < 0 )
            return (unsigned int)StringW;
          v14 = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                  this,
                  *((struct IShellItem **)this + 57),
                  v9,
                  L"eltDestinationLabel",
                  L"eltDestinationLink",
                  L"idDestinationPathLabel",
                  *v7,
                  L"eltGlobalDestinationLabel",
                  L"eltGlobalDestinationCheckbox",
                  *((struct DirectUI::Element **)this + 39),
                  0x81A8u);
        }
        StringW = v14;
        if ( v14 >= 0 )
        {
          v15 = (DirectUI::Element *)*((_QWORD *)this + 39);
          v16 = StrToID(L"eltDestinationLink");
          *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(v15, v16);
        }
      }
    }
  }
  return (unsigned int)StringW;
}
