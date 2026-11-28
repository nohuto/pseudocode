/*
 * XREFs of ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x180385EB0
 * Callers:
 *     ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z @ 0x180384BD0 (-Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z.c)
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x180385470 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x180386484 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

int __fastcall CProgressDialog::SetTitle(LPWSTR *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_DWORD *)this + 42) )
  {
    Str_SetPtrW(this + 29, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 4u, a2, 0);
  }
  return result;
}
