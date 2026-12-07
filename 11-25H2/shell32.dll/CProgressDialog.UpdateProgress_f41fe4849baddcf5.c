/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 */

__int64 __fastcall CProgressDialog::UpdateProgress(CProgressDialog *this, unsigned __int64 a2, ULONGLONG a3)
{
  return CProgressDialog::SetProgress64((CProgressDialog *)((char *)this - 32), a2, a3);
}
