/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 * Callees:
 *     ??1CInsertDiscDialog@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     WPP_SF_
 */

__int64 __fastcall IsValidMediaPresent(HWND a1, int a2, int a3, int a4)
{
  unsigned int v5; // esi
  char *v9; // rax
  LPITEMIDLIST *v10; // rdi
  int v11; // edx
  const WCHAR *v12; // rbx

  v5 = 2;
  v9 = (char *)operator new(0x58uLL);
  v10 = (LPITEMIDLIST *)v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = a2;
    *((_DWORD *)v9 + 7) = 1;
    *((_DWORD *)v9 + 6) = a3;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
    v11 = *(_DWORD *)v9;
    v12 = (const WCHAR *)(v9 + 4);
    *((_WORD *)v9 + 2) = 0;
    PathBuildRootW((LPWSTR)v9 + 2, v11);
    if ( SHILCreateFromPath(v12, v10 + 2, 0LL) >= 0 )
    {
      if ( CInsertDiscDialog::_IsValidMediaPresent((CInsertDiscDialog *)v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_23f6f9ce31a83e34616fa4acb5336746_Traceguids);
        }
        v5 = CInsertDiscDialog::_Show((CInsertDiscDialog *)v10, a1);
      }
    }
    CInsertDiscDialog::~CInsertDiscDialog((CInsertDiscDialog *)v10);
    operator delete(v10, (const struct std::nothrow_t *)0x58);
  }
  return v5;
}
