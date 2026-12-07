/*
 * XREFs of ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ
 *     ?ResetCancel@CProgressDialog@@UEAAJXZ
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::_ChangeDlg(
        CProgressDialog *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        unsigned __int16 a4)
{
  HWND v4; // rcx
  unsigned int v5; // ebx

  v4 = (HWND)*((_QWORD *)this + 13);
  v5 = 0;
  if ( v4 && !(unsigned int)SendMessageW(v4, 0x8009u, a4 | (a2 << 16), (LPARAM)a3) )
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
