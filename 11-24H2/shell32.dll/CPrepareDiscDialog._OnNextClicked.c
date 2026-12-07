/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rax
  CFormatEngine *v8; // rdi
  HWND v9; // rbx
  int IsUdfSelected; // eax
  const unsigned __int16 *v11; // r8
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  const EVENT_DESCRIPTOR *v15; // rcx
  unsigned int v16; // ebx
  int v17; // edx
  __int64 v18; // r8
  DWORD FileSystemFlags; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 3);
  v5 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v8 = (CFormatEngine *)*((_QWORD *)this + 1);
  v9 = (HWND)v7;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v11 = L"UDF";
  if ( !IsUdfSelected )
  {
    v11 = L"JOLIET";
  }
  if ( !(unsigned int)CFormatEngine::ValidateVolumeName(v8, (const unsigned __int16 *)this + 18, v11, 0LL, v9, 1) )
  {
    return 1;
  }
  v12 = CPrepareDiscDialog::_IsUdfSelected(this);
  CDBurn_SetUserSelectedBurnMode(v12 == 0, v13, v14);
  v15 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
  if ( !v12 )
  {
    v15 = &CDBurn_SQM_PrepareDisc_Mastered;
  }
  SHTraceSQMCount(v15, (v12 != 0) + 4321);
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
    *((_DWORD *)this + 8) = 3 - (v12 != 0);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    if ( !v12 )
    {
      CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (const wchar_t *)this + 18, v18);
    }
  }
  return v16;
}
