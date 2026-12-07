/*
 * XREFs of ?bUMPD@UDCOBJ@@QEBA@XZ
 * Callers:
 *     ?DoFontManagement@@YAKAEAVUDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UDCOBJ::bUMPD(UDCOBJ *this)
{
  return *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 48LL) + 40LL) & 0x8000;
}
