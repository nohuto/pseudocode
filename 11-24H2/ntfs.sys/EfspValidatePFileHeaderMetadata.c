/*
 * XREFs of EfspValidatePFileHeaderMetadata
 * Callers:
 *     EfspGetSetPFileInfo
 *     EfspValidatePFileHeaderLayout
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspValidatePFileHeaderMetadata(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 36);
  v4 = v3 + v2;
  if ( (unsigned int)v4 < v2 )
  {
    EfspTraceLogAssert(v4, 6, 0x15D5u, 0xC0000095);
    return (unsigned int)-1073739509;
  }
  else
  {
    v5 = 0;
    if ( (unsigned int)v4 > a2 || v3 < 0x20 )
    {
      v5 = -1073739509;
      EfspTraceLogAssert(v4, 6, 0x15DCu, 0xC000090B);
    }
  }
  return v5;
}
