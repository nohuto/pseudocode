/*
 * XREFs of ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 * Callers:
 *     ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CProgressDialog::SetTitle(LPWSTR *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 42) )
  {
    Str_SetPtrW(this + 29, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 4u, a2, 0);
  }
  return result;
}
