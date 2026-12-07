/*
 * XREFs of ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z
 */

__int64 __fastcall CProgressDialog::UpdateText(CProgressDialog *this, int a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 35) )
  {
    if ( !*((_DWORD *)this + 34) )
    {
      return CProgressDialog::SetLine((CProgressDialog *)((char *)this - 32), a2, a3, a4);
    }
  }
  return result;
}
