/*
 * XREFs of ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z
 * Callers:
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 */

void __fastcall CFormatEngine::OnFormatCompleted(CFormatEngine *this, const unsigned __int16 *a2)
{
  __int64 v3; // r8
  void *v4; // rcx

  if ( *((_DWORD *)this + 29) )
  {
    if ( *((_DWORD *)this + 30) )
    {
      goto LABEL_8;
    }
    v3 = 28693LL;
  }
  else
  {
    if ( *((_DWORD *)this + 31) || *((_DWORD *)this + 32) )
    {
      goto LABEL_8;
    }
    v3 = 28682LL;
  }
  MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *((HWND *)this + 13), (LPCWSTR)v3, a2, 0x40u);
LABEL_8:
  v4 = (void *)*((_QWORD *)this + 85);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 85) = 0LL;
  }
}
