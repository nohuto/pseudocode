/*
 * XREFs of EfspValidatePFileHeaderLicense
 * Callers:
 *     EfspGetSetPFileInfo
 *     EfspValidatePFileHeaderLayout
 * Callees:
 *     EfspTraceLogAssert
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
    EfspTraceLogAssert(v3, 6, 0x15A6u, 0xC0000095);
    return (unsigned int)-1073739509;
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)v3 > a2 )
    {
      v4 = -1073739509;
      EfspTraceLogAssert(v3, 6, 0x15ACu, 0xC000090B);
    }
  }
  return v4;
}
