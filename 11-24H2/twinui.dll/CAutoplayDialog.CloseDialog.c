/*
 * XREFs of ?CloseDialog@CAutoplayDialog@@QEAAXXZ
 * Callers:
 *     ?CloseDialog@CAutoPlayUI@@UEAAXXZ
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayDialog::CloseDialog(CAutoplayDialog *this)
{
  HWND v2; // rcx

  if ( !WaitForSingleObject(*((HANDLE *)this + 45), 0x1388u) )
  {
    v2 = (HWND)*((_QWORD *)this + 28);
    if ( v2 )
    {
      *((_DWORD *)this + 116) = 1;
      PostMessageW(v2, 0x111u, 2uLL, 0LL);
    }
  }
  *((_DWORD *)this + 100) = 1;
}
