/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
