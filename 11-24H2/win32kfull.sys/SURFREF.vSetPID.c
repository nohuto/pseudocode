/*
 * XREFs of ?vSetPID@SURFREF@@QEAAXK@Z
 * Callers:
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFREF::vSetPID(SURFREF *this, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 5;
  HmgSetOwner(*(_QWORD *)(*((_QWORD *)this + 4) + 32LL), a2, a3);
}
