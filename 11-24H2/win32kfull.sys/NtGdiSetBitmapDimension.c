/*
 * XREFs of NtGdiSetBitmapDimension
 * Callers:
 *     <none>
 * Callees:
 *     GreSetBitmapDimension
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiSetBitmapDimension(Gre::Base *a1, unsigned int a2, unsigned int a3, volatile void *a4)
{
  unsigned int v5; // ebx
  __int64 Source; // [rsp+30h] [rbp+8h] BYREF

  Source = 0LL;
  if ( a1 )
  {
    v5 = GreSetBitmapDimension(a1, a2, a3, &Source);
    if ( v5 && a4 )
    {
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a4, &Source, 8uLL);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
