/*
 * XREFs of ?Show@CScopeDialog@@UEAAJPEAUHWND__@@@Z @ 0x1804318A0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CScopeDialog::Show(CScopeDialog *this, HWND a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 42) = 0;
  SHFusionDialogBoxParam(
    g_hinst,
    (LPCWSTR)((*((_DWORD *)this + 22) & 0x20 | 0xA0000uLL) >> 5),
    a2,
    (DLGPROC)CScopeDialog::s_DlgProc,
    (LPARAM)this);
  result = *((unsigned int *)this + 42);
  if ( (int)result >= 0 && !*((_DWORD *)this + 28) )
  {
    result = 2147500036LL;
    *((_DWORD *)this + 42) = -2147467260;
  }
  return result;
}
