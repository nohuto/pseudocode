/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180488B84
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180488E30 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18024FD9C (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x18024FF44 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x180264D8C (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x1804887A0 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x180488D58 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  CFormatEngine *v8; // rdi
  HWND v9; // rbx
  BOOL IsUdfSelected; // eax
  const unsigned __int16 *v11; // r8
  BOOL v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  const EVENT_DESCRIPTOR *v15; // rcx
  unsigned int v16; // ebx
  int v17; // edx
  int v18; // r8d
  DWORD FileSystemFlags; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-40h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v5 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v8 = (CFormatEngine *)*((_QWORD *)this + 1);
  v9 = (HWND)v7;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v11 = L"UDF";
  if ( !IsUdfSelected )
    v11 = L"JOLIET";
  if ( !(unsigned int)CFormatEngine::ValidateVolumeName(v8, (const unsigned __int16 *)this + 18, v11, 0LL, v9, 1) )
    return 1;
  v12 = CPrepareDiscDialog::_IsUdfSelected(this);
  CDBurn_SetUserSelectedBurnMode(!v12, v13, v14);
  v15 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
  if ( !v12 )
    v15 = &CDBurn_SQM_PrepareDisc_Mastered;
  SHTraceSQMCount(v15, v12 + 4321);
  v16 = 0;
  if ( v12
    && (v17 = *((_DWORD *)this + 4),
        FileSystemFlags = 0,
        pszRoot = 0,
        PathBuildRootW(&pszRoot, v17),
        GetVolumeInformationW(&pszRoot, 0LL, 0, 0LL, 0LL, &FileSystemFlags, 0LL, 0))
    && ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) == 2 )
  {
    return 1;
  }
  else
  {
    *((_DWORD *)this + 8) = 3 - v12;
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    if ( !v12 )
      CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (BYTE *)this + 36, v18);
  }
  return v16;
}
