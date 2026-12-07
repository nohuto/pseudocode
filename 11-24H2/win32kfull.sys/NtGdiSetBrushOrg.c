/*
 * XREFs of NtGdiSetBrushOrg
 * Callers:
 *     <none>
 * Callees:
 *     GreSetBrushOrg
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiSetBrushOrg(Gre::Base *a1, int a2, int a3, volatile void *a4)
{
  unsigned int v5; // edi
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  Source[0] = 0LL;
  v5 = GreSetBrushOrg(a1, a2, a3, Source);
  if ( v5 && a4 )
  {
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a4, Source, 8uLL);
  }
  return v5;
}
