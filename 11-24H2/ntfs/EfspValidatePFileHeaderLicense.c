/*
 * XREFs of EfspValidatePFileHeaderLicense @ 0x14014DDD4
 * Callers:
 *     EfspValidatePFileHeaderLayout @ 0x14012DE24 (EfspValidatePFileHeaderLayout.c)
 *     EfspGetSetPFileInfo @ 0x14014DFF8 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLicense(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v2 = *(_DWORD *)(a1 + 12);
  v3 = v2 + *(_DWORD *)(a1 + 16);
  if ( (unsigned int)v3 < v2 )
  {
    EfspTraceLogAssert(v3, 6, 5542, -1073741675);
    return (unsigned int)-1073739509;
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)v3 > a2 )
    {
      v4 = -1073739509;
      EfspTraceLogAssert(v3, 6, 5548, -1073739509);
    }
  }
  return v4;
}
