/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x18022D640
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801D68E0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803849A0 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x180385870 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180385880 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180385890 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x1803858A0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x1803858B0 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x1803858C0 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x1803858D0 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x180389AA0 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180384AB0 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1u);
  return v1;
}
