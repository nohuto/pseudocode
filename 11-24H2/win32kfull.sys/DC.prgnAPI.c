/*
 * XREFs of ?prgnAPI@DC@@QEAAPEAVREGION@@PEAV2@@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

struct REGION *__fastcall DC::prgnAPI(DC *this, struct REGION *a2)
{
  if ( !a2 )
  {
    *((_DWORD *)this + 9) |= 0x10u;
  }
  *((_QWORD *)this + 141) = a2;
  return a2;
}
