/*
 * XREFs of ?LongLongToLong@@YAJ_JPEAJ@Z
 * Callers:
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 *     ?vCharPos_H2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 *     GreAlphaBlend
 * Callees:
 *     <none>
 */

__int64 __fastcall LongLongToLong(__int64 a1, int *a2)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a1 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    result = 0LL;
  }
  else
  {
    result = 2147942934LL;
    LODWORD(a1) = -1;
  }
  *a2 = a1;
  return result;
}
