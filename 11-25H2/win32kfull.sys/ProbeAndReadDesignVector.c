/*
 * XREFs of ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 * Callers:
 *     NtGdiAddFontResourceW
 *     NtGdiRemoveFontResourceW
 * Callees:
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ProbeAndReadDesignVector(struct tagDESIGNVECTOR *a1, struct tagDESIGNVECTOR *a2)
{
  struct tagDESIGNVECTOR *v2; // rsi
  DWORD dvNumAxes; // eax
  unsigned int v6; // ebx
  const volatile void *dvValues; // rdx

  v2 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (struct tagDESIGNVECTOR *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a1, a2, 8uLL);
  dvNumAxes = a1->dvNumAxes;
  if ( dvNumAxes > 0x10 )
  {
    return 0LL;
  }
  v6 = 4 * dvNumAxes + 8;
  if ( dvNumAxes )
  {
    dvValues = v2->dvValues;
    if ( (unsigned __int64)v2->dvValues >= MmUserProbeAddress )
    {
      dvValues = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a1->dvValues, dvValues, 4 * dvNumAxes);
  }
  return v6;
}
