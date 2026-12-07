/*
 * XREFs of ??_ECAutoplayDialog@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDialog@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoplayDialog *__fastcall CAutoplayDialog::`vector deleting destructor'(CAutoplayDialog *this, char a2)
{
  CAutoplayDialog::~CAutoplayDialog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1F8);
  }
  return this;
}
