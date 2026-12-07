/*
 * XREFs of ?bPrinter@XDCOBJ@@QEBAHXZ
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::bPrinter(XDCOBJ *this)
{
  return *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 48LL) + 40LL) & 0x80;
}
