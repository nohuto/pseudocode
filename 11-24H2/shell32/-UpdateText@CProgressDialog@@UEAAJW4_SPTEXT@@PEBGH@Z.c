/*
 * XREFs of ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z @ 0x18037EC40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x1801D0750 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 */

int __fastcall CProgressDialog::UpdateText(CProgressDialog *this, int a2, const unsigned __int16 *a3, int a4)
{
  int result; // eax

  result = -2147418113;
  if ( *((_DWORD *)this + 35) )
  {
    if ( !*((_DWORD *)this + 34) )
      return CProgressDialog::SetLine((CProgressDialog *)((char *)this - 32), a2, a3, a4);
  }
  return result;
}
