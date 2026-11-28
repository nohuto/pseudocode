/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180230AA0
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800F1218 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18037D2F0 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x18037E1C0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x18037E1D0 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x18037E1E0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x18037E1F0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x18037E200 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x18037E210 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x18037E220 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x1803823F0 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18037D400 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1u);
  return v1;
}
