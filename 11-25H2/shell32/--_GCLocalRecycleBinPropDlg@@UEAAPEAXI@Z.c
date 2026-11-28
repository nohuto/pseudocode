/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x1804B1380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x1804B1310 (--1CLocalRecycleBinPropDlg@@UEAA@XZ.c)
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
