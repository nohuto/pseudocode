/*
 * XREFs of ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     <none>
 */

struct SURFACE *__fastcall BLTRECORD::pSurfMskOut(BLTRECORD *this)
{
  if ( (*((_DWORD *)this + 49) & 0x10000) != 0 )
  {
    return (struct SURFACE *)*((_QWORD *)this + 8);
  }
  else
  {
    return 0LL;
  }
}
