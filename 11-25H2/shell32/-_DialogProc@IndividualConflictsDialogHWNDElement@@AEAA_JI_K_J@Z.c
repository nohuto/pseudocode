/*
 * XREFs of ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x1804AC024
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804AFF70 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD61C (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD9C0 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     wcscmp_0 @ 0x1805FD9B0 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_DialogProc(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rdi
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rdx
  int v11; // edx
  bool v13; // zf
  __int64 v14; // rax
  void (__fastcall *v15)(IndividualConflictsDialogHWNDElement *, _QWORD *); // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h]
  __int128 v19; // [rsp+40h] [rbp-20h]

  v4 = 0LL;
  v6 = a3;
  v8 = a2 - 2;
  if ( !v8 )
    return v4;
  v9 = v8 - 24;
  if ( !v9 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      if ( v6 == 34 )
        goto LABEL_17;
      if ( !a4 )
        return v4;
      if ( !wcscmp_0(a4, L"ImmersiveColorSet") )
      {
LABEL_17:
        v17[1] = 0LL;
        v17[0] = 0LL;
        v14 = *(_QWORD *)this;
        v19 = 0xFFFFFFFFFFFFFFFFuLL;
        v18 = 0LL;
        v15 = *(void (__fastcall **)(IndividualConflictsDialogHWNDElement *, _QWORD *))(v14 + 368);
        *((_QWORD *)&v19 + 1) = 3LL;
        v15(this, v17);
        return v4;
      }
      v13 = v6 == 67;
    }
    else
    {
      v13 = v6 == 34;
    }
    if ( !v13 )
      return v4;
    goto LABEL_17;
  }
  v10 = (unsigned int)(v9 - 246);
  if ( !(_DWORD)v10 )
    return IndividualConflictsDialogHWNDElement::_OnInitDialog(this, v10, a3);
  v11 = v10 - 1;
  if ( !v11 )
    return IndividualConflictsDialogHWNDElement::_OnCommand(this, v6, a3);
  if ( v11 == 1 )
  {
    v6 = (unsigned __int16)a3 & 0xFFF0;
    return IndividualConflictsDialogHWNDElement::_OnCommand(this, v6, a3);
  }
  return v4;
}
